/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015420
 * RVA: 0x415420
 * Ghidra symbol: FUN_1e5dd015420
 * Signature: undefined FUN_1e5dd015420(void)
 */

undefined8 FUN_1e5dd015420(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  LPCWSTR lpExistingFileName;
  LPCWSTR lpNewFileName;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [32];
  
  puVar4 = (undefined8 *)FUN_1e5dd010ae0(&local_38);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  lpExistingFileName = (LPCWSTR)FUN_1e5dcfe7d20(param_1);
  lpNewFileName = (LPCWSTR)FUN_1e5dcfe7d20(param_2);
  iVar3 = MoveFileExW(lpExistingFileName,lpNewFileName,1);
  while( true ) {
    if (iVar3 != 0) {
      if (lpExistingFileName != (LPCWSTR)0x0) {
        thunk_FUN_1e5dd0e06e0(lpExistingFileName);
      }
      if (lpNewFileName != (LPCWSTR)0x0) {
        thunk_FUN_1e5dd0e06e0(lpNewFileName);
      }
      return 0;
    }
    local_48 = uVar1;
    uStack_40 = uVar2;
    puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    local_38 = *puVar5;
    uStack_34 = puVar5[1];
    uStack_30 = puVar5[2];
    uStack_2c = puVar5[3];
    uVar6 = FUN_1e5dd010b70(&local_38,&local_48);
    if (1000 < uVar6) break;
    Sleep(1);
    iVar3 = MoveFileExW(lpExistingFileName,lpNewFileName,1);
  }
  if (lpExistingFileName != (LPCWSTR)0x0) {
    thunk_FUN_1e5dd0e06e0(lpExistingFileName);
  }
  if (lpNewFileName != (LPCWSTR)0x0) {
    thunk_FUN_1e5dd0e06e0(lpNewFileName);
  }
  return 1;
}

