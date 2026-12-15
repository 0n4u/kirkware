/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfc560
 * RVA: 0x1FC560
 * Ghidra symbol: FUN_1e5dcdfc560
 * Signature: undefined FUN_1e5dcdfc560(void)
 */

void FUN_1e5dcdfc560(int *param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if (*param_1 == param_3) {
    return;
  }
  uVar1 = *(undefined8 *)(param_2 + 2);
  puVar3 = (undefined8 *)((longlong)*param_1 * 0x20 + *(longlong *)(param_1 + 4));
  *puVar3 = *(undefined8 *)param_2;
  puVar3[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 6);
  puVar3 = (undefined8 *)((longlong)*param_1 * 0x20 + 0x10 + *(longlong *)(param_1 + 4));
  *puVar3 = *(undefined8 *)(param_2 + 4);
  puVar3[1] = uVar1;
  *param_1 = param_3;
  puVar3 = (undefined8 *)((longlong)param_3 * 0x20 + *(longlong *)(param_1 + 4));
  uVar1 = puVar3[1];
  *(undefined8 *)param_2 = *puVar3;
  *(undefined8 *)(param_2 + 2) = uVar1;
  puVar3 = (undefined8 *)((longlong)param_3 * 0x20 + 0x10 + *(longlong *)(param_1 + 4));
  uVar1 = puVar3[1];
  *(undefined8 *)(param_2 + 4) = *puVar3;
  *(undefined8 *)(param_2 + 6) = uVar1;
  *(longlong *)(param_2 + 0x14) = *(longlong *)(param_2 + 6) + (longlong)param_2[4] * 2;
  if ((*param_2 != 0) &&
     (puVar3 = (undefined8 *)((longlong)*param_2 * 0x38 + *(longlong *)(param_2 + 2) + -0x38),
     puVar3 != (undefined8 *)0x0)) {
    if (*(int *)(puVar3 + 4) == 0) {
      uVar1 = *(undefined8 *)(param_2 + 0x24);
      *puVar3 = *(undefined8 *)(param_2 + 0x22);
      puVar3[1] = uVar1;
      puVar3[2] = *(undefined8 *)(param_2 + 0x26);
      *(int *)(puVar3 + 3) = param_2[0x28];
      return;
    }
    iVar2 = memcmp(puVar3,param_2 + 0x22,0x1c);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_1e5dcdf7390(param_2);
  return;
}

