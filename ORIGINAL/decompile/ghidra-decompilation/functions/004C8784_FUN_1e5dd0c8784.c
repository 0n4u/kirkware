/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c8784
 * RVA: 0x4C8784
 * Ghidra symbol: FUN_1e5dd0c8784
 * Signature: undefined FUN_1e5dd0c8784(void)
 */

undefined8 FUN_1e5dd0c8784(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    return *param_1;
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson(L"_is_double",L"__crt_strtox::floating_point_value::as_double",
                 L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",0x1db,0);
}

