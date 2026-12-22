/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd117460
 * RVA: 0x517460
 * Ghidra symbol: FUN_1e5dd117460
 * Signature: undefined FUN_1e5dd117460(void)
 */

int FUN_1e5dd117460(undefined2 *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint local_res10 [2];
  undefined1 local_res20 [8];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return -0x87;
  }
  if (0x1fff < param_3) {
    return -0x8e;
  }
  uVar1 = param_3 + 0x24;
  puVar4 = (undefined8 *)_calloc_base(1,uVar1);
  if (puVar4 == (undefined8 *)0x0) {
    return -0x8d;
  }
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0x59454b00415350;
  *(undefined4 *)((longlong)puVar4 + 0xc) = *(undefined4 *)(param_1 + 2);
  *(undefined2 *)(puVar4 + 2) = *param_1;
  *(undefined2 *)((longlong)puVar4 + 0x12) = param_1[1];
  *(undefined4 *)((longlong)puVar4 + 0x14) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)(param_1 + 8);
  *(int *)(puVar4 + 4) = (int)param_3;
  FUN_1e5dd16b4d0((longlong)puVar4 + 0x24,param_2,param_3);
  uVar2 = *(undefined4 *)(param_1 + 10);
  iVar3 = FUN_1e5dd12fbf0(uVar2,local_res20);
  if (iVar3 != -0x8c) {
    FUN_1e5dd1016d0(puVar4,uVar1);
    return -0x8b;
  }
  iVar3 = FUN_1e5dd12fdd0(uVar2,uVar1 & 0xffffffff,puVar4,0);
  if (iVar3 != 0) {
    FUN_1e5dd1016d0(puVar4,uVar1);
    return -0x99;
  }
  iVar3 = FUN_1e5dd12fbf0(uVar2,local_res10);
  if (iVar3 == 0) {
    if (local_res10[0] == uVar1) goto LAB_1e5dd1175ab;
    iVar3 = -0x99;
  }
  FUN_1e5dd12fd20(uVar2);
LAB_1e5dd1175ab:
  FUN_1e5dd1016d0(puVar4,uVar1);
  return iVar3;
}

