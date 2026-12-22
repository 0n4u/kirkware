"""Compare isolated source-built exit selectors against pinned instruction-oracle vectors."""
import ctypes
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ORACLE_PATH = ROOT / 'tests/hook-dispatch/extract_oracle.py'
BRIDGE = ROOT / 'tests/hook-dispatch/model_bridge.cpp'
COMPILER = Path('C:/tools/llvm-mingw/bin/clang++.exe')
PRODUCT = ROOT.parent / 'build/offline-probes/hook_dispatch_model.dll'


def test_source_built_selectors_match_instruction_oracle():
    # Unicorn is kept in a child process: its Windows native memory-manager
    # teardown can emit fatal faulthandler reports inside the pytest process.
    checked = subprocess.run([sys.executable, str(ORACLE_PATH), '--check'],
                             capture_output=True, text=True, check=True)
    assert not checked.stderr, checked.stderr
    observed = json.loads(ORACLE_PATH.with_name('hook_dispatch_oracle.json').read_text(encoding='utf-8'))
    inputs = observed['inputs']
    assert COMPILER.is_file()
    PRODUCT.parent.mkdir(parents=True, exist_ok=True)
    subprocess.run([str(COMPILER), '-std=c++17', '-O2', '-Wall', '-Wextra', '-Werror',
                    '-shared', '-static', str(BRIDGE), '-o', str(PRODUCT)], check=True,
                   capture_output=True, text=True)
    library = ctypes.CDLL(str(PRODUCT))
    byte = ctypes.c_uint8
    qword = ctypes.c_uint64
    out_type = qword * 4
    library.guarded_probe.argtypes = [byte, byte, qword, qword, ctypes.POINTER(qword)]
    library.guarded_probe.restype = None
    library.virtual_probe.argtypes = [byte, qword, qword, qword, qword, qword,
                                      ctypes.POINTER(qword)]
    library.virtual_probe.restype = None
    names = {'return-zero': 0, 'fallback': 1, 'virtual': 2}
    total = 0
    for vector in observed['blocks']['0x32c750']['vectors']:
        result = out_type()
        library.guarded_probe(vector['first'], vector['second'], inputs['fallback'],
                              inputs['initial_rdx'], result)
        assert list(result) == [names[vector['destination']], vector['target'],
                                vector['rax'], vector['rdx']], vector
        total += 1
    for vector in observed['blocks']['0x3359b0']['vectors']:
        result = out_type()
        library.virtual_probe(vector['first'], inputs['vtable'], inputs['virtual'],
                              inputs['fallback'], inputs['initial_rax'],
                              inputs['initial_rdx'], result)
        assert list(result) == [names[vector['destination']], vector['target'],
                                vector['rax'], vector['rdx']], vector
        total += 1
    assert total == 12
