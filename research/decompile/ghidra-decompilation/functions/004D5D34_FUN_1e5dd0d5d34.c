/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d5d34
 * RVA: 0x4D5D34
 * Ghidra symbol: FUN_1e5dd0d5d34
 * Signature: undefined FUN_1e5dd0d5d34(void)
 */

longlong FUN_1e5dd0d5d34(longlong *param_1)

{
  longlong lVar1;
  _FILETIME local_res8 [4];
  
  local_res8[0].dwLowDateTime = 0;
  local_res8[0].dwHighDateTime = 0;
  GetSystemTimeAsFileTime(local_res8);
  lVar1 = SUB168(SEXT816(-0x29406b2a1a85bd43) *
                 SEXT816((longlong)local_res8[0] + -0x19db1ded53e8000),8) +
          (longlong)local_res8[0] + -0x19db1ded53e8000;
  lVar1 = (lVar1 >> 0x17) - (lVar1 >> 0x3f);
  if (0x793582aff < lVar1) {
    lVar1 = -1;
  }
  if (param_1 != (longlong *)0x0) {
    *param_1 = lVar1;
  }
  return lVar1;
}

