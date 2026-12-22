/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c290
 * RVA: 0x49C290
 * Ghidra symbol: thunk_FUN_1e5dcd2e250
 * Signature: undefined thunk_FUN_1e5dcd2e250(void)
 */

void thunk_FUN_1e5dcd2e250(LPVOID param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar2 = HeapFree(DAT_1e5dd3e6310,0,param_1), BVar2 == 0)) {
    DVar3 = GetLastError();
    uVar4 = FUN_1e5dd0c5b30(DVar3);
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = uVar4;
  }
  return;
}

