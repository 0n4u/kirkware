/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c9a0
 * RVA: 0x38C9A0
 * Ghidra symbol: FUN_1e5dcf8c9a0
 * Signature: undefined FUN_1e5dcf8c9a0(void)
 */

undefined8 FUN_1e5dcf8c9a0(longlong *param_1,char param_2)

{
  ushort *puVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  plVar4 = (longlong *)param_1[0x1d];
  puVar1 = (ushort *)((longlong)param_1 + 0xb4);
  plVar2 = param_1 + 0x18;
  iVar3 = (int)plVar4[0x49];
  lVar5 = *(longlong *)(*param_1 + 0x90);
  if (0 < iVar3) {
    FUN_1e5dd16b4d0(param_1[0x17],*plVar2,(ulonglong)*puVar1 << 3);
  }
  lVar6 = param_1[1];
  lVar10 = *(longlong *)(lVar6 + 0x100);
  plVar4[0x38] = *(longlong *)(lVar6 + 0xf8);
  plVar4[0x39] = lVar10;
  lVar10 = *(longlong *)(lVar6 + 0x110);
  plVar4[0x3a] = *(longlong *)(lVar6 + 0x108);
  plVar4[0x3b] = lVar10;
  uVar7 = *(undefined4 *)(lVar6 + 0x11c);
  uVar8 = *(undefined4 *)(lVar6 + 0x120);
  uVar9 = *(undefined4 *)(lVar6 + 0x124);
  *(undefined4 *)(plVar4 + 0x3c) = *(undefined4 *)(lVar6 + 0x118);
  *(undefined4 *)((longlong)plVar4 + 0x1e4) = uVar7;
  *(undefined4 *)(plVar4 + 0x3d) = uVar8;
  *(undefined4 *)((longlong)plVar4 + 0x1ec) = uVar9;
  uVar7 = *(undefined4 *)(lVar6 + 300);
  uVar8 = *(undefined4 *)(lVar6 + 0x130);
  uVar9 = *(undefined4 *)(lVar6 + 0x134);
  *(undefined4 *)(plVar4 + 0x3e) = *(undefined4 *)(lVar6 + 0x128);
  *(undefined4 *)((longlong)plVar4 + 500) = uVar7;
  *(undefined4 *)(plVar4 + 0x3f) = uVar8;
  *(undefined4 *)((longlong)plVar4 + 0x1fc) = uVar9;
  *(undefined4 *)(plVar4 + 0x40) = *(undefined4 *)(lVar6 + 0x138);
  if (param_2 == '\0') {
    *(undefined4 *)(plVar4 + 0x30) = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 4);
    *(undefined4 *)((longlong)plVar4 + 0x184) =
         *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
  }
  else {
    *(undefined4 *)(plVar4 + 0x30) = 0x10000;
    *(undefined4 *)((longlong)plVar4 + 0x184) = 0x10000;
    FUN_1e5dd16b4d0(param_1[0x19],*plVar2,(ulonglong)*puVar1 << 3);
  }
  *(uint *)(*plVar2 + (ulonglong)*puVar1 * 8 + -0x20) =
       *(int *)(*plVar2 + -0x20 + (ulonglong)*puVar1 * 8) + 0x20U & 0xffffffc0;
  *(uint *)(*plVar2 + (ulonglong)*puVar1 * 8 + -0x18) =
       *(int *)(*plVar2 + -0x18 + (ulonglong)*puVar1 * 8) + 0x20U & 0xffffffc0;
  *(uint *)(*plVar2 + (ulonglong)*puVar1 * 8 + -0xc) =
       *(int *)(*plVar2 + -0xc + (ulonglong)*puVar1 * 8) + 0x20U & 0xffffffc0;
  *(uint *)(*plVar2 + (ulonglong)*puVar1 * 8 + -4) =
       *(int *)(*plVar2 + -4 + (ulonglong)*puVar1 * 8) + 0x20U & 0xffffffc0;
  if (0 < iVar3) {
    plVar4[0x57] = plVar4[0x4a];
    *(int *)(plVar4 + 0x58) = iVar3;
    *(char *)((longlong)plVar4 + 0x33c) = param_2;
    lVar6 = param_1[0x16];
    plVar4[0x1f] = param_1[0x15];
    plVar4[0x20] = lVar6;
    lVar6 = param_1[0x18];
    plVar4[0x21] = param_1[0x17];
    plVar4[0x22] = lVar6;
    lVar6 = param_1[0x1a];
    plVar4[0x23] = param_1[0x19];
    plVar4[0x24] = lVar6;
    lVar6 = param_1[0x1b];
    lVar10 = param_1[0x1c];
    plVar4[0x42] = plVar4[0x4a];
    plVar4[0x25] = lVar6;
    plVar4[0x26] = lVar10;
    *(int *)((longlong)plVar4 + 0x21c) = (int)plVar4[0x58];
    *(undefined4 *)((longlong)plVar4 + 0x1ca) = 0x4000;
    plVar4[7] = plVar4[0x1f];
    plVar4[8] = plVar4[0x20];
    *(undefined4 *)((longlong)plVar4 + 0x1ce) = *(undefined4 *)((longlong)plVar4 + 0x1ca);
    *(undefined4 *)((longlong)plVar4 + 0x1c6) = *(undefined4 *)((longlong)plVar4 + 0x1ca);
    plVar4[9] = plVar4[0x21];
    plVar4[10] = plVar4[0x22];
    *(undefined2 *)(plVar4 + 0x40) = 1;
    *(undefined4 *)((longlong)plVar4 + 0x1dc) = 1;
    plVar4[0xb] = plVar4[0x23];
    plVar4[0xc] = plVar4[0x24];
    *(undefined4 *)((longlong)plVar4 + 0x1d4) = 1;
    *(undefined4 *)(plVar4 + 0x43) = 0;
    plVar4[0xd] = plVar4[0x25];
    plVar4[0xe] = plVar4[0x26];
    *(undefined4 *)(plVar4 + 0x41) = 3;
    *(undefined4 *)((longlong)plVar4 + 0x1fc) = 0x10001;
    plVar4[0xf] = plVar4[0x1f];
    plVar4[0x10] = plVar4[0x20];
    *(undefined4 *)((longlong)plVar4 + 0x1c) = 0;
    *(undefined4 *)(plVar4 + 0x50) = 0;
    plVar4[0x11] = plVar4[0x21];
    plVar4[0x12] = plVar4[0x22];
    plVar4[0x13] = plVar4[0x23];
    plVar4[0x14] = plVar4[0x24];
    plVar4[0x15] = plVar4[0x25];
    plVar4[0x16] = plVar4[0x26];
    plVar4[0x17] = plVar4[0x1f];
    plVar4[0x18] = plVar4[0x20];
    plVar4[0x19] = plVar4[0x21];
    plVar4[0x1a] = plVar4[0x22];
    *(int *)(plVar4 + 0x1b) = (int)plVar4[0x23];
    *(undefined4 *)((longlong)plVar4 + 0xdc) = *(undefined4 *)((longlong)plVar4 + 0x11c);
    *(int *)(plVar4 + 0x1c) = (int)plVar4[0x24];
    *(undefined4 *)((longlong)plVar4 + 0xe4) = *(undefined4 *)((longlong)plVar4 + 0x124);
    *(int *)(plVar4 + 0x1d) = (int)plVar4[0x25];
    *(undefined4 *)((longlong)plVar4 + 0xec) = *(undefined4 *)((longlong)plVar4 + 300);
    *(int *)(plVar4 + 0x1e) = (int)plVar4[0x26];
    *(undefined4 *)((longlong)plVar4 + 0xf4) = *(undefined4 *)((longlong)plVar4 + 0x134);
    uVar11 = (**(code **)(*plVar4 + 0x3e0))(plVar4);
    if (((int)uVar11 != 0) && (*(char *)((longlong)plVar4 + 0x33d) != '\0')) {
      return uVar11;
    }
    **(byte **)(param_1[3] + 0x70) = **(byte **)(param_1[3] + 0x70) | (char)plVar4[0x3f] << 5 | 4U;
  }
  if ((*(int *)(lVar5 + 0x78) != 0x28) || (*(char *)((longlong)plVar4 + 0x39b) == '\0')) {
    param_1[0xb] = *(longlong *)
                    (param_1[0x18] + -0x20 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
    param_1[0xc] = *(longlong *)
                    (param_1[0x18] + -0x18 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
    param_1[0x22] =
         *(longlong *)(param_1[0x18] + -0x10 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8)
    ;
    param_1[0x23] =
         *(longlong *)(param_1[0x18] + -8 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
  }
  return 0;
}

