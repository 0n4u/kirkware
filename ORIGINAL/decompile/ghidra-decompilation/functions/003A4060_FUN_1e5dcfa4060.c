/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa4060
 * RVA: 0x3A4060
 * Ghidra symbol: FUN_1e5dcfa4060
 * Signature: undefined FUN_1e5dcfa4060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfa4060(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 auStack_828 [32];
  undefined8 local_808;
  undefined8 local_800;
  undefined1 local_7f8;
  uint local_7f0;
  code *local_7e8;
  char local_7d8;
  char local_7d7;
  uint local_7d4;
  longlong local_7d0;
  undefined8 local_7c8;
  undefined1 local_7b8 [32];
  longlong local_798;
  undefined4 local_780;
  undefined4 local_778;
  undefined1 local_75b;
  longlong local_758;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  ulonglong local_118;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_828;
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *(longlong *)(lVar2 + 0xe0);
  if (param_3 < *(uint *)(lVar2 + 0x10)) {
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x20);
    uVar4 = param_4 | 3;
    if ((param_4 >> 10 & 1) == 0) {
      uVar4 = param_4;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    if (((uVar4 & 1) == 0) && ((uVar4 & 2) == 0)) {
      local_7f8 = 1;
    }
    else {
      local_7f8 = 0;
    }
    *(undefined1 *)(param_1 + 0xf8) = local_7f8;
    *(byte *)(param_1 + 0xf9) = (byte)(uVar4 & 1) ^ 1;
    *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
    local_7f0 = (int)uVar4 >> 0x10 & 0xf;
    local_7e8 = FUN_1e5dcfa4da0;
    local_800 = 0;
    local_808 = 0;
    local_7d0 = param_2;
    uVar8 = (*(code *)**(undefined8 **)(lVar3 + 0x18))(local_7b8,lVar2,param_2,param_1);
    if ((int)uVar8 == 0) {
      local_75b = (uVar4 & 0x400) != 0;
      local_7d4 = FUN_1e5dcfa4da0(local_7b8,param_3);
      uVar8 = (ulonglong)local_7d4;
      if (local_7d4 == 0) {
        local_7d7 = *(char *)(param_1 + 0xf8);
        local_78 = local_128;
        iStack_74 = iStack_124;
        iStack_70 = iStack_120;
        iStack_6c = iStack_11c;
        local_7d8 = *(char *)(param_1 + 0xf9);
        local_7c8 = local_118;
        (**(code **)(*(longlong *)(lVar3 + 0x18) + 8))(local_7b8);
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 4;
        if ((uVar4 & 0x400) == 0) {
          iVar5 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x40) = iVar5 >> 0x10;
          iVar5 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x50) = iVar5 >> 0x10;
          *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
          iVar5 = *(int *)(lVar2 + 0x154) - *(int *)(lVar2 + 0x14c) >> 0x10;
          *(int *)(param_1 + 0x4c) = iVar5;
          *(int *)(param_1 + 0x54) = iVar5;
          *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
          if (*(ushort *)(local_7d0 + 0x1a) < 0x18) {
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x100;
          }
          if ((((local_78 != 0x10000) || (iStack_6c != 0x10000)) || (iStack_74 != 0)) ||
             (iStack_70 != 0)) {
            FUN_1e5dcf78810(param_1 + 0x98,&local_78);
            uVar6 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),local_78);
            *(undefined4 *)(param_1 + 0x40) = uVar6;
            uVar6 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),iStack_6c);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
          }
          iVar5 = local_7c8._4_4_;
          if (((int)local_118 != 0) || (local_7c8._4_4_ != 0)) {
            FUN_1e5dcf78900(param_1 + 0x98,local_118 & 0xffffffff,local_7c8._4_4_);
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)local_118;
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar5;
          }
          if (((uVar4 & 1) == 0) || (local_7d8 != '\0')) {
            uVar6 = *(undefined4 *)(param_1 + 0xfc);
            uVar1 = *(undefined4 *)(param_1 + 0x100);
            puVar9 = *(undefined4 **)(local_798 + 8);
            if ((local_7d7 == '\0') || (local_758 == 0)) {
              uVar10 = (uint)*(ushort *)(local_798 + 2);
              if (*(ushort *)(local_798 + 2) != 0) {
                do {
                  uVar7 = FUN_1e5dcf77760(*puVar9,uVar6);
                  *puVar9 = uVar7;
                  uVar7 = FUN_1e5dcf77760(puVar9[1],uVar1);
                  uVar10 = uVar10 - 1;
                  puVar9[1] = uVar7;
                  puVar9 = puVar9 + 2;
                } while (0 < (int)uVar10);
              }
              uVar8 = (ulonglong)local_7d4;
            }
            uVar6 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),uVar6);
            *(undefined4 *)(param_1 + 0x40) = uVar6;
            uVar6 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),uVar1);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
          }
          FUN_1e5dcf78580(param_1 + 0x98,&local_68);
          *(int *)(param_1 + 0x38) = local_68;
          *(int *)(param_1 + 0x30) = local_60 - local_68;
          *(int *)(param_1 + 0x34) = local_5c - local_64;
          *(int *)(param_1 + 0x3c) = local_5c;
          if ((uVar4 & 0x10) != 0) {
            FUN_1e5dcf7db80(param_1 + 0x30,*(undefined4 *)(param_1 + 0x4c));
          }
        }
        else {
          lVar2 = *(longlong *)(param_1 + 0xf0);
          iVar5 = FUN_1e5dcf79a50(local_780);
          *(int *)(param_1 + 0x38) = iVar5 >> 0x10;
          iVar5 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x40) = iVar5 >> 0x10;
          *(ulonglong *)(lVar2 + 0x10) = CONCAT44(iStack_74,local_78);
          *(ulonglong *)(lVar2 + 0x18) = CONCAT44(iStack_6c,iStack_70);
          *(ulonglong *)(lVar2 + 0x20) = local_118;
          *(undefined1 *)(lVar2 + 0xc) = 1;
        }
      }
      else {
        (**(code **)(*(longlong *)(lVar3 + 0x18) + 8))(local_7b8);
      }
    }
  }
  else {
    uVar8 = 6;
  }
  return uVar8;
}

