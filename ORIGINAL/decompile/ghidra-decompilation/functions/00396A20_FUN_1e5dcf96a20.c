/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf96a20
 * RVA: 0x396A20
 * Ghidra symbol: FUN_1e5dcf96a20
 * Signature: undefined FUN_1e5dcf96a20(void)
 */

ulonglong FUN_1e5dcf96a20(longlong *param_1,undefined1 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  lVar3 = *param_1;
  uVar7 = 0;
  uVar6 = 0;
  if (*(int *)((longlong)param_1 + 0x13c) != 0) {
    do {
      lVar1 = uVar7 * 4;
      iVar2 = *(int *)(*(longlong *)(lVar3 + 0x3d8) + lVar1);
      uVar5 = FUN_1e5dcf77760((int)((iVar2 >> 0x1f & 0x3fU) + iVar2) >> 6,
                              *(undefined4 *)((longlong)param_1 + 0x74));
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      *(undefined4 *)(lVar1 + param_1[0x28]) = uVar5;
    } while (uVar8 < *(uint *)((longlong)param_1 + 0x13c));
  }
  lVar1 = param_1[0x33];
  uVar7 = FUN_1e5dcf8cfb0(lVar1,lVar3,param_1);
  if ((int)uVar7 == 0) {
    *(undefined4 *)(lVar1 + 0x280) = 0;
    *(undefined4 *)(lVar1 + 0x1c) = 0;
    *(undefined1 *)(lVar1 + 0x2f4) = 0;
    *(undefined1 *)(lVar1 + 0x33d) = param_2;
    uVar4 = *(undefined8 *)(lVar3 + 0x3c8);
    uVar5 = *(undefined4 *)(lVar3 + 0x3c0);
    *(undefined8 *)(lVar1 + 0x2a8) = uVar4;
    *(undefined4 *)(lVar1 + 0x2b0) = uVar5;
    *(undefined8 *)(lVar1 + 0x2b8) = 0;
    *(undefined4 *)(lVar1 + 0x2c0) = 0;
    if (*(int *)(lVar3 + 0x3c0) != 0) {
      *(undefined8 *)(lVar1 + 0x210) = uVar4;
      *(undefined4 *)(lVar1 + 0x21c) = uVar5;
      *(undefined4 *)(lVar1 + 0x218) = 0;
      *(undefined4 *)(lVar1 + 0x208) = 2;
      uVar6 = (**(code **)(lVar3 + 0x3e0))(lVar1);
    }
    *(uint *)((longlong)param_1 + 0x1a4) = uVar6;
    *(undefined2 *)(lVar1 + 0x200) = 1;
    *(undefined4 *)(lVar1 + 0x1d4) = 1;
    *(undefined4 *)(lVar1 + 0x1c6) = 0x4000;
    *(undefined4 *)(lVar1 + 0x1ca) = 0x4000;
    *(undefined4 *)(lVar1 + 0x1ce) = 0x4000;
    *(undefined4 *)(lVar1 + 0x1c0) = 0;
    *(undefined2 *)(lVar1 + 0x1c4) = 0;
    *(undefined4 *)(lVar1 + 0x1fc) = 0x10001;
    lVar3 = *(longlong *)(lVar1 + 0x1c8);
    param_1[0x1f] = *(longlong *)(lVar1 + 0x1c0);
    param_1[0x20] = lVar3;
    lVar3 = *(longlong *)(lVar1 + 0x1d8);
    param_1[0x21] = *(longlong *)(lVar1 + 0x1d0);
    param_1[0x22] = lVar3;
    lVar3 = *(longlong *)(lVar1 + 0x1e8);
    param_1[0x23] = *(longlong *)(lVar1 + 0x1e0);
    param_1[0x24] = lVar3;
    lVar3 = *(longlong *)(lVar1 + 0x1f8);
    param_1[0x25] = *(longlong *)(lVar1 + 0x1f0);
    param_1[0x26] = lVar3;
    *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(lVar1 + 0x200);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar1 + 600);
    *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(lVar1 + 0x268);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar1 + 0x278);
    *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(lVar1 + 0x27c);
    uVar7 = (ulonglong)uVar6;
    lVar3 = *(longlong *)(lVar1 + 0x2a0);
    param_1[0x19] = *(longlong *)(lVar1 + 0x298);
    param_1[0x1a] = lVar3;
    lVar3 = *(longlong *)(lVar1 + 0x2b0);
    param_1[0x1b] = *(longlong *)(lVar1 + 0x2a8);
    param_1[0x1c] = lVar3;
    lVar3 = *(longlong *)(lVar1 + 0x2c0);
    param_1[0x1d] = *(longlong *)(lVar1 + 0x2b8);
    param_1[0x1e] = lVar3;
  }
  return uVar7;
}

