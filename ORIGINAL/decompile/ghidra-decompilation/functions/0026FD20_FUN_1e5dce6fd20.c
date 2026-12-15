/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fd20
 * RVA: 0x26FD20
 * Ghidra symbol: FUN_1e5dce6fd20
 * Signature: undefined FUN_1e5dce6fd20(void)
 */

void FUN_1e5dce6fd20(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x30);
  if (puVar6 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x30);
  }
  iVar5 = -0x7ffffffd;
  if (*(longlong *)(param_1 + 0xb8) != *(longlong *)(param_1 + 0xc0)) {
    iVar5 = *(int *)(*(longlong *)(param_1 + 0xc0) + -0x70);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  puVar4 = (undefined8 *)(puVar6 + 2);
  *puVar6 = 5;
  *(undefined8 *)(puVar6 + 10) = uVar2;
  puVar6[6] = param_2;
  *puVar4 = param_3;
  *(undefined8 *)(puVar6 + 4) = *param_3;
  *param_3 = puVar4;
  lVar3 = *(longlong *)(puVar6 + 4);
  iVar1 = puVar6[6];
  puVar7 = puVar6;
  if ((*(int *)(lVar3 + 0x10) < iVar1) && (-1 < *(int *)(lVar3 + 0x10))) {
    *(undefined8 *)(puVar6 + 8) = 0;
  }
  else {
    if (lVar3 == 0) {
LAB_1e5dce6fe34:
      puVar4 = (undefined8 *)(puVar7 + 8);
      if (lVar3 != 0) {
        *puVar4 = *(undefined8 *)(lVar3 + 0x18);
        *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(lVar3 + 0x20);
        goto LAB_1e5dce6fe12;
      }
    }
    else {
      do {
        do {
          if (*(int *)(lVar3 + 0x10) == iVar1) goto LAB_1e5dce6fe34;
          if (-2 - iVar5 == *(int *)(lVar3 + 0x10)) {
LAB_1e5dce6fe2e:
            puVar4 = (undefined8 *)(puVar7 + 8);
            goto LAB_1e5dce6fe0b;
          }
          lVar3 = *(longlong *)(lVar3 + 8);
          if (lVar3 == 0) goto LAB_1e5dce6fe07;
        } while (-1 < *(int *)(lVar3 + 0x10));
        lVar3 = FUN_1e5dce7b040(puVar4,*(int *)(lVar3 + 0x10),lVar3,iVar5);
        if (lVar3 == 0) goto LAB_1e5dce6fe2e;
        lVar3 = *(longlong *)(lVar3 + 8);
      } while (lVar3 != 0);
LAB_1e5dce6fe07:
      puVar4 = (undefined8 *)(puVar6 + 8);
    }
LAB_1e5dce6fe0b:
    *puVar4 = 0;
  }
LAB_1e5dce6fe12:
  *(undefined4 **)(param_1 + 0xd8) = puVar7;
  return;
}

