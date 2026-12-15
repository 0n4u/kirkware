/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c780
 * RVA: 0x40C780
 * Ghidra symbol: FUN_1e5dd00c780
 * Signature: undefined FUN_1e5dd00c780(void)
 */

void FUN_1e5dd00c780(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((*(char *)(param_1 + 0x24) == '\0') &&
     (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0)) {
    uVar3 = FUN_1e5dd002310();
    iVar1 = *piVar2;
    if (((iVar1 == 4) || (((iVar1 == 8 || (iVar1 == 10)) || (iVar1 == 0xf)))) || (iVar1 == 0x10)) {
      uVar5 = 2;
      uVar4 = 1;
    }
    else {
      uVar5 = 1;
      uVar4 = 2;
    }
    FUN_1e5dd003100(param_2,param_3,uVar3,uVar4,uVar5);
  }
  return;
}

