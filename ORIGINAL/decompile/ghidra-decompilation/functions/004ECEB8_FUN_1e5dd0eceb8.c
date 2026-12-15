/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eceb8
 * RVA: 0x4ECEB8
 * Ghidra symbol: FUN_1e5dd0eceb8
 * Signature: undefined FUN_1e5dd0eceb8(void)
 */

UINT FUN_1e5dd0eceb8(short *param_1,longlong param_2)

{
  int iVar1;
  UINT UVar2;
  UINT local_res8 [2];
  
  local_res8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_1e5dd0ef1a0(param_1,&DAT_1e5dd1fb778), iVar1 == 0)) {
    iVar1 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x20001004,(LPWSTR)local_res8,2);
    if (iVar1 != 0) {
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      UVar2 = GetACP();
      return UVar2;
    }
  }
  else {
    iVar1 = FUN_1e5dd0ef1a0(param_1,&DAT_1e5dd1fb790);
    if (iVar1 != 0) {
      UVar2 = FUN_1e5dd0d33e4(param_1);
      return UVar2;
    }
    iVar1 = GetLocaleInfoW(*(LCID *)(param_2 + 8),0x2000000b,(LPWSTR)local_res8,2);
    if (iVar1 != 0) {
      return local_res8[0];
    }
  }
  return 0;
}

