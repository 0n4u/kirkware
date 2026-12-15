/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf97b70
 * RVA: 0x397B70
 * Ghidra symbol: FUN_1e5dcf97b70
 * Signature: undefined FUN_1e5dcf97b70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf97b70(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 auStack_838 [32];
  undefined8 local_818;
  undefined8 local_810;
  undefined1 local_808;
  uint local_800;
  code *local_7f8;
  char local_7e8;
  char local_7e7;
  uint local_7e4;
  uint local_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined4 local_7c8;
  undefined1 local_7b8 [32];
  longlong local_798;
  undefined4 local_780;
  undefined4 local_778;
  undefined4 local_774;
  undefined1 local_75b;
  longlong local_758;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  ulonglong local_118;
  undefined8 local_98;
  undefined4 local_90;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_838;
  lVar2 = *(longlong *)(param_1 + 8);
  local_7e8 = '\0';
  puVar3 = *(undefined8 **)(*(longlong *)(lVar2 + 0x2a0) + 0x18);
  if ((param_3 < *(uint *)(lVar2 + 0x10)) ||
     (*(longlong *)(*(longlong *)(lVar2 + 0xd0) + 0x50) != 0)) {
    if ((param_4 >> 10 & 1) != 0) {
      param_4 = param_4 | 3;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xfc) = 0x10000;
      uVar7 = 0x10000;
    }
    else {
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x1c);
      uVar7 = *(undefined4 *)(param_2 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar7;
    local_808 = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    if (((param_4 & 1) == 0) && ((param_4 & 2) == 0)) {
      local_808 = 1;
    }
    *(undefined1 *)(param_1 + 0xf8) = local_808;
    *(byte *)(param_1 + 0xf9) = (byte)(param_4 & 1) ^ 1;
    local_7f8 = FUN_1e5dcf9bcf0;
    local_800 = (int)param_4 >> 0x10 & 0xf;
    *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
    local_810 = *(undefined8 *)(lVar2 + 0x2e0);
    local_818 = *(undefined8 *)(lVar2 + 0x248);
    uVar9 = (*(code *)*puVar3)(local_7b8,lVar2,param_2,param_1);
    if ((int)uVar9 == 0) {
      local_7e4 = param_4 & 0x400;
      local_75b = (param_4 & 0x400) != 0;
      local_144 = *(undefined4 *)(lVar2 + 0x220);
      local_140 = *(undefined8 *)(lVar2 + 0x228);
      local_138 = *(undefined8 *)(lVar2 + 0x230);
      local_130 = *(undefined8 *)(lVar2 + 0x238);
      local_98 = *(undefined8 *)(lVar2 + 0x2f8);
      local_90 = *(undefined4 *)(lVar2 + 0x2f0);
      local_7e0 = FUN_1e5dcf9bd50(local_7b8,param_3,&local_7d0,&local_7e8);
      uVar9 = (ulonglong)local_7e0;
      if (local_7e0 == 0) {
        local_7e7 = *(char *)(param_1 + 0xf8);
        local_78 = local_128;
        iStack_74 = iStack_124;
        iStack_70 = iStack_120;
        iStack_6c = iStack_11c;
        local_7d8 = local_118;
        (*(code *)puVar3[1])();
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 4;
        if (local_7e4 == 0) {
          iVar6 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x40) = iVar6 >> 0x10;
          iVar6 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x50) = iVar6 >> 0x10;
          *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
          if ((param_4 & 0x10) == 0) {
            iVar6 = FUN_1e5dcf79a50(local_774);
            *(int *)(param_1 + 0x4c) = iVar6 >> 0x10;
            iVar6 = FUN_1e5dcf79a50(local_774);
            iVar6 = iVar6 >> 0x10;
          }
          else {
            iVar6 = *(int *)(lVar2 + 0x288) - *(int *)(lVar2 + 0x280) >> 0x10;
            *(int *)(param_1 + 0x4c) = iVar6;
          }
          *(int *)(param_1 + 0x54) = iVar6;
          *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
          if ((param_2 != 0) && (*(ushort *)(param_2 + 0x1a) < 0x18)) {
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x100;
          }
          if ((((local_78 != 0x10000) || (iStack_6c != 0x10000)) || (iStack_74 != 0)) ||
             (iStack_70 != 0)) {
            FUN_1e5dcf78810(param_1 + 0x98,&local_78);
            uVar7 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),local_78);
            *(undefined4 *)(param_1 + 0x40) = uVar7;
            uVar7 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),iStack_6c);
            *(undefined4 *)(param_1 + 0x4c) = uVar7;
          }
          iVar6 = local_7d8._4_4_;
          if (((int)local_118 != 0) || (local_7d8._4_4_ != 0)) {
            FUN_1e5dcf78900(param_1 + 0x98,local_118 & 0xffffffff,local_7d8._4_4_);
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)local_118;
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar6;
          }
          if (((param_4 & 1) == 0) || (local_7e8 != '\0')) {
            uVar1 = *(uint *)(param_1 + 0x100);
            uVar7 = *(undefined4 *)(param_1 + 0xfc);
            puVar10 = *(undefined4 **)(local_798 + 8);
            local_7e4 = uVar1;
            if (((local_7e7 == '\0') || (local_758 == 0)) &&
               (uVar11 = (uint)*(ushort *)(local_798 + 2), *(ushort *)(local_798 + 2) != 0)) {
              do {
                uVar8 = FUN_1e5dcf77760(*puVar10,uVar7);
                *puVar10 = uVar8;
                uVar8 = FUN_1e5dcf77760(puVar10[1],uVar1);
                uVar11 = uVar11 - 1;
                puVar10[1] = uVar8;
                puVar10 = puVar10 + 2;
              } while (0 < (int)uVar11);
            }
            uVar7 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),uVar7);
            *(undefined4 *)(param_1 + 0x40) = uVar7;
            uVar7 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),local_7e4);
            uVar9 = (ulonglong)local_7e0;
            *(undefined4 *)(param_1 + 0x4c) = uVar7;
          }
          FUN_1e5dcf78580(param_1 + 0x98,&local_68);
          *(int *)(param_1 + 0x38) = local_68;
          *(int *)(param_1 + 0x30) = local_60 - local_68;
          *(int *)(param_1 + 0x34) = local_5c - local_64;
          *(int *)(param_1 + 0x3c) = local_5c;
          if ((param_4 & 0x10) != 0) {
            FUN_1e5dcf7db80((int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x4c));
          }
        }
        else {
          lVar4 = *(longlong *)(param_1 + 0xf0);
          iVar6 = FUN_1e5dcf79a50(local_780);
          *(int *)(param_1 + 0x38) = iVar6 >> 0x10;
          iVar6 = FUN_1e5dcf79a50(local_778);
          *(int *)(param_1 + 0x40) = iVar6 >> 0x10;
          *(int *)(lVar4 + 0x10) = local_78;
          *(int *)(lVar4 + 0x14) = iStack_74;
          *(int *)(lVar4 + 0x18) = iStack_70;
          *(int *)(lVar4 + 0x1c) = iStack_6c;
          *(ulonglong *)(lVar4 + 0x20) = local_118;
          *(undefined1 *)(lVar4 + 0xc) = 1;
        }
        *(undefined8 *)(param_1 + 0xd0) = local_7d0;
        *(undefined4 *)(param_1 + 0xd8) = local_7c8;
        plVar5 = *(longlong **)(*(longlong *)(lVar2 + 0xd0) + 0x50);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 8))(plVar5[1],&local_7d0);
          *(undefined8 *)(param_1 + 0xd0) = 0;
          *(undefined4 *)(param_1 + 0xd8) = 0;
        }
      }
      else {
        (*(code *)puVar3[1])(local_7b8);
      }
    }
  }
  else {
    uVar9 = 6;
  }
  return uVar9;
}

