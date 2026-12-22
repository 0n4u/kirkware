/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c1c50
 * RVA: 0x4C1C50
 * Ghidra symbol: FUN_1e5dd0c1c50
 * Signature: undefined FUN_1e5dd0c1c50(void)
 */

longlong FUN_1e5dd0c1c50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  DWORD local_res8 [2];
  
  lVar1 = *param_1;
  lVar2 = 0;
  if (lVar1 == 0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    lVar1 = FUN_1e5dd0de9a8(local_res8,lVar2);
    *param_1 = lVar1;
    SetLastError(local_res8[0]);
  }
  return lVar1;
}

