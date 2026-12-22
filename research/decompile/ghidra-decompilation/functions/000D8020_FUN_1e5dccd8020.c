/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8020
 * RVA: 0xD8020
 * Ghidra symbol: FUN_1e5dccd8020
 * Signature: undefined FUN_1e5dccd8020(void)
 */

void FUN_1e5dccd8020(undefined8 *param_1,char param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (param_2 == '\0') {
    *(undefined4 *)param_1 = 0;
    return;
  }
  uVar1 = FUN_1e5dccd6340();
  iVar2 = WSAGetLastError();
  *param_1 = CONCAT44(uStack_14,iVar2);
  param_1[1] = uVar1;
  return;
}

