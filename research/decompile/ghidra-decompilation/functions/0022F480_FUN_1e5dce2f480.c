/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f480
 * RVA: 0x22F480
 * Ghidra symbol: FUN_1e5dce2f480
 * Signature: undefined FUN_1e5dce2f480(void)
 */

void FUN_1e5dce2f480(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_3) {
    puVar5 = (undefined4 *)((longlong)param_2 * 0x20 + *(longlong *)(param_1 + 0xb8));
    puVar4 = (undefined4 *)((longlong)param_3 * 0x20 + *(longlong *)(param_1 + 0xb8));
    iVar1 = *(int *)(param_1 + 0xa8);
    uVar2 = *puVar4;
    *puVar4 = *puVar5;
    *puVar5 = uVar2;
    uVar2 = puVar4[1];
    puVar4[1] = puVar5[1];
    puVar5[1] = uVar2;
    uVar3 = *(undefined8 *)(puVar4 + 2);
    *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar5 + 2);
    *(undefined8 *)(puVar5 + 2) = uVar3;
    uVar2 = puVar4[4];
    puVar4[4] = puVar5[4];
    puVar5[4] = uVar2;
    uVar2 = puVar4[5];
    puVar4[5] = puVar5[5];
    puVar5[5] = uVar2;
    uVar3 = *(undefined8 *)(puVar4 + 6);
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar5 + 6);
    *(undefined8 *)(puVar5 + 6) = uVar3;
    if (iVar1 == param_2) {
      *(int *)(param_1 + 0xa8) = param_3;
      return;
    }
    if (iVar1 == param_3) {
      *(int *)(param_1 + 0xa8) = param_2;
    }
  }
  return;
}

