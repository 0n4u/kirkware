/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e8024
 * RVA: 0x4E8024
 * Ghidra symbol: FUN_1e5dd0e8024
 * Signature: undefined FUN_1e5dd0e8024(void)
 */

undefined8 FUN_1e5dd0e8024(LPCWSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  BVar1 = DeleteFileW(param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_1e5dd0c5c00(DVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

