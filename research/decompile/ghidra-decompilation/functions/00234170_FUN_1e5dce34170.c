/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34170
 * RVA: 0x234170
 * Ghidra symbol: FUN_1e5dce34170
 * Signature: undefined FUN_1e5dce34170(void)
 */

void FUN_1e5dce34170(longlong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(char *)(param_2 + 0x10) != '\0') {
    iVar5 = *(int *)(param_2 + 0x38);
    iVar6 = *(int *)param_1[1];
    lVar3 = *(longlong *)(*param_1 + 0x880);
    if (iVar5 != iVar6) {
      iVar1 = *(int *)(lVar3 + 0xa8);
      puVar8 = (undefined4 *)((longlong)iVar6 * 0x20 + *(longlong *)(lVar3 + 0xb8));
      puVar7 = (undefined4 *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar3 + 0xb8));
      uVar2 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar2;
      uVar2 = puVar8[1];
      puVar8[1] = puVar7[1];
      puVar7[1] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar2 = puVar8[4];
      puVar8[4] = puVar7[4];
      puVar7[4] = uVar2;
      uVar2 = puVar8[5];
      puVar8[5] = puVar7[5];
      puVar7[5] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 6);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      if (iVar1 == iVar5) {
        *(int *)(lVar3 + 0xa8) = iVar6;
      }
      else if (iVar1 == iVar6) {
        *(int *)(lVar3 + 0xa8) = iVar5;
      }
    }
    iVar5 = *(int *)(param_2 + 0x38) + 1;
    iVar6 = *(int *)param_1[1] + 1;
    lVar3 = *(longlong *)(*param_1 + 0x880);
    if (iVar5 != iVar6) {
      iVar1 = *(int *)(lVar3 + 0xa8);
      puVar8 = (undefined4 *)
               (((longlong)*(int *)param_1[1] + 1) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      puVar7 = (undefined4 *)
               (((longlong)*(int *)(param_2 + 0x38) + 1) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      uVar2 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar2;
      uVar2 = puVar8[1];
      puVar8[1] = puVar7[1];
      puVar7[1] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar2 = puVar8[4];
      puVar8[4] = puVar7[4];
      puVar7[4] = uVar2;
      uVar2 = puVar8[5];
      puVar8[5] = puVar7[5];
      puVar7[5] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 6);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      if (iVar1 == iVar5) {
        *(int *)(lVar3 + 0xa8) = iVar6;
      }
      else if (iVar1 == iVar6) {
        *(int *)(lVar3 + 0xa8) = iVar5;
      }
    }
    iVar5 = *(int *)(param_2 + 0x38) + 2;
    iVar6 = *(int *)param_1[1] + 2;
    lVar3 = *(longlong *)(*param_1 + 0x880);
    if (iVar5 != iVar6) {
      iVar1 = *(int *)(lVar3 + 0xa8);
      puVar8 = (undefined4 *)
               (((longlong)*(int *)param_1[1] + 2) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      puVar7 = (undefined4 *)
               (((longlong)*(int *)(param_2 + 0x38) + 2) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      uVar2 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar2;
      uVar2 = puVar8[1];
      puVar8[1] = puVar7[1];
      puVar7[1] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar2 = puVar8[4];
      puVar8[4] = puVar7[4];
      puVar7[4] = uVar2;
      uVar2 = puVar8[5];
      puVar8[5] = puVar7[5];
      puVar7[5] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 6);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      if (iVar1 == iVar5) {
        *(int *)(lVar3 + 0xa8) = iVar6;
      }
      else if (iVar1 == iVar6) {
        *(int *)(lVar3 + 0xa8) = iVar5;
      }
    }
    iVar5 = *(int *)(param_2 + 0x38) + 3;
    iVar6 = *(int *)param_1[1] + 3;
    lVar3 = *(longlong *)(*param_1 + 0x880);
    if (iVar5 != iVar6) {
      iVar1 = *(int *)(lVar3 + 0xa8);
      puVar8 = (undefined4 *)
               (((longlong)*(int *)param_1[1] + 3) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      puVar7 = (undefined4 *)
               (((longlong)*(int *)(param_2 + 0x38) + 3) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      uVar2 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar2;
      uVar2 = puVar8[1];
      puVar8[1] = puVar7[1];
      puVar7[1] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar2 = puVar8[4];
      puVar8[4] = puVar7[4];
      puVar7[4] = uVar2;
      uVar2 = puVar8[5];
      puVar8[5] = puVar7[5];
      puVar7[5] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 6);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      if (iVar1 == iVar5) {
        *(int *)(lVar3 + 0xa8) = iVar6;
      }
      else if (iVar1 == iVar6) {
        *(int *)(lVar3 + 0xa8) = iVar5;
      }
    }
    iVar5 = *(int *)(param_2 + 0x38) + 4;
    iVar6 = *(int *)param_1[1] + 4;
    lVar3 = *(longlong *)(*param_1 + 0x880);
    if (iVar5 != iVar6) {
      iVar1 = *(int *)(lVar3 + 0xa8);
      puVar8 = (undefined4 *)
               (((longlong)*(int *)param_1[1] + 4) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      puVar7 = (undefined4 *)
               (((longlong)*(int *)(param_2 + 0x38) + 4) * 0x20 + *(longlong *)(lVar3 + 0xb8));
      uVar2 = *puVar8;
      *puVar8 = *puVar7;
      *puVar7 = uVar2;
      uVar2 = puVar8[1];
      puVar8[1] = puVar7[1];
      puVar7[1] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar2 = puVar8[4];
      puVar8[4] = puVar7[4];
      puVar7[4] = uVar2;
      uVar2 = puVar8[5];
      puVar8[5] = puVar7[5];
      puVar7[5] = uVar2;
      uVar4 = *(undefined8 *)(puVar8 + 6);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      if (iVar1 == iVar5) {
        *(int *)(lVar3 + 0xa8) = iVar6;
      }
      else if (iVar1 == iVar6) {
        *(int *)(lVar3 + 0xa8) = iVar5;
      }
    }
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)param_1[1];
    *(int *)param_1[1] = *(int *)param_1[1] + 5;
  }
  return;
}

