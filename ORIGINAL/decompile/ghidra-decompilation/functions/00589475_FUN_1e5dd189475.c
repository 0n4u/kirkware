/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189475
 * RVA: 0x589475
 * Ghidra symbol: FUN_1e5dd189475
 * Signature: undefined FUN_1e5dd189475(void)
 */

void FUN_1e5dd189475(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  FUN_1e5dd0bd734(*(undefined8 *)(param_2 + 0x40));
  if ((((*(int *)(param_2 + 0x20) == 0) &&
       (piVar1 = *(int **)(param_2 + 0xd8), *piVar1 == -0x1f928c9d)) && (piVar1[6] == 4)) &&
     (((piVar1[8] == 0x19930520 || (piVar1[8] == 0x19930521)) || (piVar1[8] == 0x19930522)))) {
    iVar3 = _IsExceptionObjectToBeDestroyed(*(undefined8 *)(piVar1 + 10));
    if (iVar3 != 0) {
      FUN_1e5dd0bda00(piVar1,1);
    }
  }
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(param_2 + 0x30);
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_2 + 0x48);
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined4 *)(lVar2 + 0x78) = *(undefined4 *)(param_2 + 0xc0);
  return;
}

