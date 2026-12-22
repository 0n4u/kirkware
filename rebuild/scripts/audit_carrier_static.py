"""Static audit of the carrier: fail-closed structure, and the fault recorder
must be opt-in, single-shot, and uninstalled on every path.

The host harness (scripts/test_carrier_stub_host.cpp) is the behavioral check;
this file only refuses structurally unsafe shapes, so a green audit is never by
itself evidence that the carrier is safe.
"""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
source = (ROOT / 'source/core/call_kirkware_carrier_thread.cpp').read_text()
header = (ROOT / 'source/core/kirkware_carrier_stub.hpp').read_text()
installer = (ROOT / 'source/core/install_kirkware_game_hooks.cpp').read_text()
issues = []

# Mechanisms that must never return.
for token in ('TlsSetValue', 'PAGE_EXECUTE_READWRITE', 'resume_address',
              'handler_body[]'):
    if token in source:
        issues.append('unsafe carrier mechanism: ' + token)

# The recorder must be ntdll's own export, resolved by RVA, never the forwarded
# kernel32 name and never a blind process-wide install without a handler.
if 'RtlAddVectoredExceptionHandler' in source and 'LocalExportRva("ntdll.dll"' not in source:
    issues.append('recorder export not resolved through ntdll by RVA')
if 'AddVectoredExceptionHandler' in source.replace('RtlAddVectoredExceptionHandler', ''):
    issues.append('recorder resolved through the forwarded kernel32 name')

# Gates the loader must keep.
for token in ('donor_index != payload_index', 'PAGE_EXECUTE_READ',
              'context.status',
              'const bool handler_unregistered = read && context.veh_handle == 0;',
              'if (wait == WAIT_OBJECT_0 && handler_unregistered) cleanup();',
              'ModuleBase(pid, "bootstrap-b2.dll")',
              'context.handler = stub_base + handler_offset',
              'handler.context_immediates',
              # The shared classifier checks that a recovered fault completed
              # and the target is still alive, rather than trusting a flag.
              'kirkware::carrier::ClassifyResult(context, observed)',
              'const bool target_alive = target_wait == WAIT_TIMEOUT'):
    if token not in source:
        issues.append('missing carrier gate: ' + token)

# Stub structure: the original fail-closed checks plus the recorder contract.
for token in ('const auto no_vector = branch(0x84)',
              'const auto no_block = branch(0x84)',
              'const auto no_vector_after = branch(0x84)',
              'const auto no_block_after = branch(0x84)',
              'patch(no_block, block_label)',
              'patch(no_vector, vector_label)',
              'static_assert(offsetof(Context, status) == 0x58)',
              # Offsets the recorder writes through, asserted against the headers.
              'static_assert(offsetof(CONTEXT, Rsp) == 0x98)',
              'static_assert(offsetof(CONTEXT, Rip) == 0xF8)',
              # Opt-in: no recorder unless the loader supplied both helpers.
              'const auto no_veh_add = branch(0x84)',
              'const auto no_veh_handler = branch(0x84)',
              'patch(no_veh_add, veh_ready)',
              'patch(no_veh_handler, veh_ready)',
              # Single shot: a second fault must fall through to the OS chain.
              'const auto already_faulted = branch(0x85)',
              # Uninstalled on every exit path, before the epilogue.
              'patch(no_handle, epilogue)',
              'patch(no_remove, epilogue)',
              # The return code is staged, because the uninstall call clobbers RAX.
              'stage_result(21)'):
    if token not in header:
        issues.append('missing stub check: ' + token)

# The installer must consume the recorder instead of skipping a risky registrar
# silently: the skip must carry the measured reason, be preceded by the policy
# decision, and be followed by the generic registration.
for token in ('carrier_faulted', 'linker_generic_register',
              'linker initializer skipped by policy',
              'deliberate_STATUS_STACK_OVERFLOW',
              'DumpLuaRegistrarState',
              'loader_poststate_failed', 'g_root_failure',
              'failure.advisory = true;',
              'kirkware-hook-diag.log'):
    if token not in installer:
        issues.append('missing installer diagnostic: ' + token)
if installer.index('linker initializer skipped by policy') > installer.index('linker_generic_register'):
    issues.append('generic linker registration must follow the policy skip')

print('AUDIT FAILURES:', len(issues))
for i, issue in enumerate(issues, 1):
    print(f'{i}. {issue}')
sys.exit(1 if issues else 0)