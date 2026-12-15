/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aab70
 * RVA: 0x4AAB70
 * Ghidra symbol: FUN_1e5dd0aab70
 * Signature: undefined FUN_1e5dd0aab70(void)
 */

void FUN_1e5dd0aab70(LPVOID param_1)

{
  HANDLE pvVar1;
  DWORD local_res8 [8];
  
  if (*(longlong *)((longlong)param_1 + 0x5d0) == 0) {
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dd0a70c0,param_1,0,local_res8);
    *(HANDLE *)((longlong)param_1 + 0x5d0) = pvVar1;
  }
  return;
}

