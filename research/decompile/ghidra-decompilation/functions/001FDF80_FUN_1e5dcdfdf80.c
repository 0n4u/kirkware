/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfdf80
 * RVA: 0x1FDF80
 * Ghidra symbol: FUN_1e5dcdfdf80
 * Signature: undefined FUN_1e5dcdfdf80(void)
 */

void FUN_1e5dcdfdf80(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong uVar9;
  
  uVar5 = 0;
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar10 = (ulonglong)uVar1;
  uVar2 = uVar5;
  if (0 < (int)uVar1) {
    uVar8 = uVar1;
    if ((int)uVar1 < 8) {
      uVar8 = 8;
    }
    uVar2 = 0;
    if (0 < (int)uVar8) {
      uVar2 = _malloc_base((longlong)(int)uVar8 * 0x18);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
    }
  }
  FUN_1e5dd16b110(uVar2,0,(longlong)(int)(uVar1 * 0x18));
  if (0 < *(int *)(param_1 + 0x68)) {
    puVar6 = (uint *)(uVar2 + 8);
    uVar4 = uVar5;
    uVar9 = uVar5;
    do {
      puVar6[-1] = (uint)*(ushort *)(*(longlong *)(param_1 + 0x70) + uVar4);
      *puVar6 = (uint)*(ushort *)(*(longlong *)(param_1 + 0x70) + 2 + uVar4);
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar4 = uVar4 + 0x20;
      puVar6 = puVar6 + 6;
    } while ((int)uVar8 < *(int *)(param_1 + 0x68));
  }
  FUN_1e5dcdf65b0(param_2,uVar2,uVar1);
  if (0 < (int)uVar1) {
    piVar7 = (int *)(uVar2 + 0x10);
    do {
      if (piVar7[1] != 0) {
        *(short *)(*(longlong *)(param_1 + 0x70) + 4 + uVar5) = (short)piVar7[-1];
        *(short *)(*(longlong *)(param_1 + 0x70) + 6 + uVar5) = (short)*piVar7;
        iVar3 = piVar7[-2] + *piVar7;
        if (piVar7[-2] + *piVar7 <= *(int *)(param_1 + 0x44)) {
          iVar3 = *(int *)(param_1 + 0x44);
        }
        *(int *)(param_1 + 0x44) = iVar3;
      }
      uVar5 = uVar5 + 0x20;
      piVar7 = piVar7 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (uVar2 != 0) {
    FUN_1e5dcdca910(uVar2);
  }
  return;
}

