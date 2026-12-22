/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010ae0
 * RVA: 0x410AE0
 * Ghidra symbol: FUN_1e5dd010ae0
 * Signature: undefined FUN_1e5dd010ae0(void)
 */

ulonglong * FUN_1e5dd010ae0(ulonglong *param_1)

{
  DWORD DVar1;
  ulonglong uVar2;
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_1e5dd781524 != '\0') {
    QueryPerformanceCounter(local_res8);
    uVar2 = local_res8[0].QuadPart / DAT_1e5dd781528;
    *(int *)(param_1 + 1) =
         (int)(((local_res8[0].QuadPart % DAT_1e5dd781528) * 1000000) / DAT_1e5dd781528);
    *param_1 = uVar2;
    return param_1;
  }
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 1) = (DVar1 + (int)((ulonglong)DVar1 / 1000) * -1000) * 1000;
  *param_1 = (ulonglong)DVar1 / 1000;
  return param_1;
}

