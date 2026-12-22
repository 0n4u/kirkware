/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf96850
 * RVA: 0x396850
 * Ghidra symbol: FUN_1e5dcf96850
 * Signature: undefined FUN_1e5dcf96850(void)
 */

undefined8 FUN_1e5dcf96850(longlong *param_1)

{
  ushort *puVar1;
  longlong lVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  
  lVar2 = *param_1;
  puVar1 = (ushort *)(param_1 + 9);
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(int *)puVar1 = (int)param_1[3];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x1c);
  *(int *)(param_1 + 10) = (int)param_1[4];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x24);
  param_1[0xb] = param_1[5];
  *(int *)(param_1 + 0xc) = (int)param_1[6];
  uVar4 = *puVar1;
  if ((uVar4 == 0) || (*(short *)((longlong)param_1 + 0x4a) == 0)) {
    return 0x97;
  }
  if ((*(byte *)(lVar2 + 0x110) & 8) != 0) {
    iVar5 = FUN_1e5dcf77760((int)*(short *)(lVar2 + 0x6a),(int)param_1[10]);
    *(uint *)((longlong)param_1 + 0x54) = iVar5 + 0x20U & 0xffffffc0;
    iVar5 = FUN_1e5dcf77760((int)*(short *)(lVar2 + 0x6c),(int)param_1[10]);
    *(uint *)(param_1 + 0xb) = iVar5 + 0x20U & 0xffffffc0;
    iVar5 = FUN_1e5dcf77760((int)*(short *)(lVar2 + 0x6e),(int)param_1[10]);
    *(uint *)((longlong)param_1 + 0x5c) = iVar5 + 0x20U & 0xffffffc0;
    uVar4 = *puVar1;
  }
  *(undefined1 *)(param_1 + 0x11) = 1;
  if ((*(byte *)(lVar2 + 0x110) & 8) != 0) {
    uVar6 = FUN_1e5dcf753e0((ulonglong)uVar4 << 6,*(undefined2 *)(lVar2 + 0x68));
    *(undefined4 *)((longlong)param_1 + 0x4c) = uVar6;
    uVar6 = FUN_1e5dcf753e0((ulonglong)*(ushort *)((longlong)param_1 + 0x4a) << 6,
                            *(undefined2 *)(lVar2 + 0x68));
    *(undefined4 *)(param_1 + 10) = uVar6;
    iVar5 = FUN_1e5dcf77760((int)*(short *)(lVar2 + 0x70),*(undefined4 *)((longlong)param_1 + 0x4c))
    ;
    *(uint *)(param_1 + 0xc) = iVar5 + 0x20U & 0xffffffc0;
  }
  uVar4 = *puVar1;
  if (uVar4 < *(ushort *)((longlong)param_1 + 0x4a)) {
    *(int *)((longlong)param_1 + 0x74) = (int)param_1[10];
    *(undefined2 *)((longlong)param_1 + 0x6c) = *(undefined2 *)((longlong)param_1 + 0x4a);
    uVar6 = FUN_1e5dcf753e0(uVar4);
    *(undefined4 *)((longlong)param_1 + 100) = uVar6;
    uVar6 = 0x10000;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_1 + 0x4c);
    *(ushort *)((longlong)param_1 + 0x6c) = uVar4;
    *(undefined4 *)((longlong)param_1 + 100) = 0x10000;
    uVar6 = FUN_1e5dcf753e0(*(undefined2 *)((longlong)param_1 + 0x4a));
  }
  *(undefined4 *)(param_1 + 0xd) = uVar6;
  uVar8 = 0;
  uVar10 = *(uint *)(lVar2 + 0x45c);
  pbVar9 = (byte *)0x0;
  if (uVar10 != 0) {
    do {
      uVar7 = uVar10 + uVar8 >> 1;
      pbVar3 = *(byte **)(*(longlong *)(lVar2 + 0x468) + (ulonglong)uVar7 * 8);
      uVar4 = (ushort)*pbVar3;
      if (uVar4 <= *puVar1) {
        if (*puVar1 <= uVar4) {
          pbVar9 = pbVar3 + 2;
          break;
        }
        uVar8 = uVar7 + 1;
        uVar7 = uVar10;
      }
      uVar10 = uVar7;
    } while (uVar8 < uVar10);
  }
  param_1[0x12] = (longlong)pbVar9;
  param_1[8] = (longlong)puVar1;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = 0xffffffff;
  return 0;
}

