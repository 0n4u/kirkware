/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf954d0
 * RVA: 0x3954D0
 * Ghidra symbol: FUN_1e5dcf954d0
 * Signature: undefined FUN_1e5dcf954d0(void)
 */

ulonglong FUN_1e5dcf954d0(longlong *param_1,longlong param_2,longlong param_3,uint param_4,
                         char param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  char cVar14;
  bool bVar15;
  bool bVar16;
  byte local_res20;
  
  lVar2 = *(longlong *)(param_3 + 8);
  uVar12 = param_4 >> 7;
  local_res20 = (byte)uVar12 & 1;
  lVar3 = *(longlong *)(lVar2 + 0xa0);
  lVar4 = *(longlong *)(lVar2 + 0x90);
  FUN_1e5dd16b110(param_1,0);
  if (param_5 != '\0') goto LAB_1e5dcf958e5;
  if ((param_4 & 2) == 0) {
    uVar7 = *(uint *)(param_2 + 0x1a0);
    uVar8 = (ulonglong)uVar7;
    bVar16 = false;
    if ((int)uVar7 < 0) {
      uVar8 = FUN_1e5dcf962a0(param_2,uVar12 & 1);
LAB_1e5dcf9558b:
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar7 = *(uint *)(param_2 + 0x1a4);
      uVar8 = (ulonglong)uVar7;
      if ((int)uVar7 < 0) {
        uVar11 = 0;
        uVar10 = uVar11;
        if (*(short *)(param_2 + 0x164) != 0) {
          do {
            uVar8 = (ulonglong)uVar10;
            uVar10 = uVar10 + 1;
            lVar5 = uVar8 * 8;
            *(undefined4 *)(lVar5 + *(longlong *)(param_2 + 0x168)) = 0;
            *(undefined4 *)(lVar5 + 4 + *(longlong *)(param_2 + 0x168)) = 0;
            *(undefined4 *)(lVar5 + *(longlong *)(param_2 + 0x170)) = 0;
            *(undefined4 *)(lVar5 + 4 + *(longlong *)(param_2 + 0x170)) = 0;
          } while (uVar10 < *(ushort *)(param_2 + 0x164));
        }
        if (*(short *)(param_2 + 0x148) != 0) {
          do {
            uVar8 = (ulonglong)uVar11;
            uVar11 = uVar11 + 1;
            *(undefined4 *)(*(longlong *)(param_2 + 0x150) + uVar8 * 4) = 0;
          } while (uVar11 < *(ushort *)(param_2 + 0x148));
        }
        *(undefined8 *)(param_2 + 0xf8) = 0x4000000000000000;
        *(undefined8 *)(param_2 + 0x100) = 0x4000000040000000;
        *(undefined8 *)(param_2 + 0x108) = 0x100000000;
        *(undefined8 *)(param_2 + 0x110) = 0x100000040;
        *(undefined4 *)(param_2 + 0x118) = 1;
        *(undefined4 *)(param_2 + 0x11c) = 0x44;
        *(undefined4 *)(param_2 + 0x120) = 0;
        *(undefined4 *)(param_2 + 0x124) = 0;
        *(undefined4 *)(param_2 + 0x128) = 0x30009;
        *(undefined4 *)(param_2 + 300) = 0;
        *(undefined4 *)(param_2 + 0x130) = 0;
        *(undefined4 *)(param_2 + 0x134) = 0x10001;
        *(undefined4 *)(param_2 + 0x138) = 1;
        uVar8 = FUN_1e5dcf96a20(param_2,uVar12 & 1);
        uVar7 = (uint)uVar8;
      }
      if (uVar7 != 0) {
        return uVar8;
      }
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x1a4);
      if ((int)uVar1 < 0) goto LAB_1e5dcf9558b;
      if (uVar7 != 0) {
        return uVar8;
      }
      if (uVar1 != 0) {
        return (ulonglong)uVar1;
      }
    }
    lVar5 = *(longlong *)(param_2 + 0x198);
    if (lVar5 == 0) {
      return 0x99;
    }
    uVar12 = param_4 & 0xf0000;
    bVar15 = uVar12 != 0x20000;
    if (*(int *)(lVar4 + 0x78) == 0x28) {
      bVar13 = bVar15;
      if ((uVar12 == 0x20000) || ((param_4 & 0x70000) != 0)) {
        cVar14 = '\0';
        if (uVar12 != 0x20000) goto LAB_1e5dcf956d9;
      }
      else {
        cVar14 = '\x01';
LAB_1e5dcf956d9:
        if ((param_4 & 0x40000) != 0) {
          uVar9 = 1;
          bVar15 = false;
          goto LAB_1e5dcf956f3;
        }
      }
      uVar9 = 0;
      bVar15 = false;
    }
    else {
      bVar13 = false;
      cVar14 = '\0';
      uVar9 = 0;
    }
LAB_1e5dcf956f3:
    *(undefined1 *)(lVar5 + 0x39a) = uVar9;
    uVar8 = FUN_1e5dcf8cfb0(lVar5,lVar2,param_2);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if (*(int *)(lVar4 + 0x78) == 0x28) {
      bVar16 = bVar13 != (bool)*(char *)(lVar5 + 0x399);
      if (bVar16) {
        *(bool *)(lVar5 + 0x399) = bVar13;
      }
      if (cVar14 != *(char *)(lVar5 + 0x39e)) {
        *(char *)(lVar5 + 0x39e) = cVar14;
        bVar16 = true;
      }
    }
    if (bVar15 == (bool)*(char *)(lVar5 + 0x398)) {
      if (bVar16) goto LAB_1e5dcf95763;
    }
    else {
      *(bool *)(lVar5 + 0x398) = bVar15;
LAB_1e5dcf95763:
      uVar8 = FUN_1e5dcf96a20(param_2,local_res20);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar8 = FUN_1e5dcf8cfb0(lVar5,lVar2,param_2);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    uVar12 = param_4 | 2;
    if ((*(byte *)(lVar5 + 500) & 1) == 0) {
      uVar12 = param_4;
    }
    param_4 = uVar12;
    if ((*(byte *)(lVar5 + 500) & 2) != 0) {
      *(undefined8 *)(lVar5 + 0x1c0) = 0x4000000000000000;
      *(undefined8 *)(lVar5 + 0x1c8) = 0x4000000040000000;
      *(undefined8 *)(lVar5 + 0x1d0) = 0x100000000;
      *(undefined8 *)(lVar5 + 0x1d8) = 0x100000040;
      *(undefined4 *)(lVar5 + 0x1e0) = 1;
      *(undefined4 *)(lVar5 + 0x1e4) = 0x44;
      *(undefined4 *)(lVar5 + 0x1e8) = 0;
      *(undefined4 *)(lVar5 + 0x1ec) = 0;
      *(undefined8 *)(lVar5 + 0x1f0) = 0x30009;
      *(undefined8 *)(lVar5 + 0x1f8) = 0x1000100000000;
      *(undefined4 *)(lVar5 + 0x200) = 1;
    }
    if (((*(int *)(lVar4 + 0x78) == 0x28) && (bVar13 != false)) &&
       ((*(uint *)(*(longlong *)(param_3 + 8) + 8) & 0x2000) == 0)) {
      bVar6 = ~(*(byte *)(lVar5 + 500) >> 2) & 1;
    }
    else {
      bVar6 = 0;
    }
    *(byte *)(lVar5 + 0x39b) = bVar6;
    *(byte *)(lVar5 + 0x33d) = (byte)(param_4 >> 7) & 1;
    param_1[0x1d] = lVar5;
    param_1[0x1e] = *(longlong *)(lVar5 + 0x250);
    if ((((*(uint *)(param_1 + 4) & 0x200002) == 0) &&
        ((*(int *)(lVar4 + 0x78) != 0x28 || (*(char *)(lVar5 + 0x39b) == '\0')))) &&
       (*(int *)(lVar2 + 0x27c) == 0)) {
      param_1[0x28] = *(longlong *)(param_2 + 0x90);
    }
    else {
      param_1[0x28] = 0;
    }
  }
  lVar4 = **(longlong **)(param_3 + 0xf0);
  FUN_1e5dcf76510(lVar4);
  param_1[3] = lVar4;
LAB_1e5dcf958e5:
  *(uint *)(param_1 + 4) = param_4;
  param_1[5] = lVar3;
  *param_1 = lVar2;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return 0;
}

