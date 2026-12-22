/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c87c0
 * RVA: 0x4C87C0
 * Ghidra symbol: FUN_1e5dd0c87c0
 * Signature: undefined FUN_1e5dd0c87c0(void)
 */

undefined8 FUN_1e5dd0c87c0(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return *param_1;
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson(L"!_is_double",L"__crt_strtox::floating_point_value::as_float",
                 L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",0x1e1,0);
}

