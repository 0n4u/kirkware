/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8d310
 * RVA: 0x38D310
 * Ghidra symbol: FUN_1e5dcf8d310
 * Signature: undefined FUN_1e5dcf8d310(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcf8d310(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_218 [32];
  uint *local_1f8;
  longlong local_1f0;
  ushort *local_1e8;
  short local_1d8 [2];
  short local_1d4 [2];
  ushort local_1d0 [2];
  uint local_1cc;
  ulonglong local_1c8;
  longlong local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  uint local_198;
  undefined4 local_194;
  undefined8 local_190;
  undefined1 local_188 [4];
  short local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_170;
  undefined4 local_168;
  int local_160;
  longlong local_d0;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  ushort local_68;
  ushort local_66;
  short local_64;
  short local_62;
  ushort local_60;
  short local_5e;
  short local_5c;
  ushort local_5a;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_218;
  lVar4 = *(longlong *)(param_2 + 8);
  uVar13 = (ulonglong)param_3;
  if ((((*(int *)(param_1 + 0x98) != -1) && ((param_4 & 8) == 0)) &&
      ((*(uint *)(lVar4 + 4) & 0x7fff0000) == 0)) && ((*(uint *)(lVar4 + 8) & 0x8000) == 0)) {
    uVar12 = *(uint *)(param_1 + 0x20);
    local_1f0 = param_2 + 0x68;
    local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_1 + 0x1c));
    local_1e8 = &local_68;
    local_1f8 = *(uint **)(lVar4 + 0xa0);
    local_1cc = uVar12;
    iVar9 = (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x98))
                      (lVar4,*(int *)(param_1 + 0x98),uVar13);
    if (iVar9 == 0) {
      lVar5 = *(longlong *)(param_2 + 8);
      *(uint *)(param_2 + 0x30) = (uint)local_66 << 6;
      *(uint *)(param_2 + 0x34) = (uint)local_68 << 6;
      *(int *)(param_2 + 0x38) = (int)local_64 << 6;
      *(int *)(param_2 + 0x3c) = (int)local_62 << 6;
      *(uint *)(param_2 + 0x40) = (uint)local_60 << 6;
      *(int *)(param_2 + 0x44) = (int)local_5e << 6;
      *(int *)(param_2 + 0x48) = (int)local_5c << 6;
      *(undefined4 *)(param_2 + 0x98) = 0;
      *(uint *)(param_2 + 0x4c) = (uint)local_5a << 6;
      *(undefined4 *)(param_2 + 0x60) = 0x62697473;
      iVar9 = (int)local_5e;
      iVar11 = (int)local_5c;
      if ((param_4 & 0x10) == 0) {
        iVar9 = (int)local_64;
        iVar11 = (int)local_62;
      }
      *(int *)(param_2 + 0x90) = iVar9;
      *(int *)(param_2 + 0x94) = iVar11;
      if ((*(uint *)(lVar5 + 8) & 0x20001) != 0) {
        uVar6 = *(undefined8 *)(lVar5 + 0xa0);
        local_1a0 = 0;
        local_194 = 0;
        FUN_1e5dd16b110(local_188,0,0x100);
        local_78 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_1b8 = lVar5;
        local_1b0 = param_1;
        local_1a8 = param_2;
        local_198 = param_4;
        local_190 = uVar6;
        FUN_1e5dcf93560(&local_1b8,uVar13,0,1);
        FUN_1e5dcf76670(&local_88,0,*(undefined8 *)(local_1b8 + 0x98),0);
        uVar13 = local_1c8;
        *(undefined4 *)(param_2 + 0x50) = local_168;
        *(undefined4 *)(param_2 + 0x54) = local_ac;
        uVar12 = local_1cc;
        if ((*(int *)(lVar4 + 0x47c) == 3) && (0 < local_184)) {
          uVar10 = local_17c;
          if ((param_4 & 0x10) != 0) {
            uVar10 = local_b0;
            local_170 = local_180;
          }
          iVar9 = FUN_1e5dcf77760(local_170,local_1c8 & 0xffffffff);
          uVar12 = local_1cc;
          *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + (iVar9 >> 6);
          iVar9 = FUN_1e5dcf77760(uVar10,local_1cc);
          *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + (iVar9 >> 6);
        }
        if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(param_2 + 0x50) != 0)) {
          uVar10 = FUN_1e5dcf77760(*(int *)(param_2 + 0x50),uVar13 & 0xffffffff);
          *(undefined4 *)(param_2 + 0x40) = uVar10;
        }
        if ((*(int *)(param_2 + 0x4c) == 0) && (*(int *)(param_2 + 0x54) != 0)) {
          uVar10 = FUN_1e5dcf77760(*(int *)(param_2 + 0x54),uVar12);
          *(undefined4 *)(param_2 + 0x4c) = uVar10;
        }
      }
      return 0;
    }
    uVar2 = *(uint *)(*(longlong *)(param_2 + 8) + 8);
    if ((char)iVar9 == -99) {
      if ((uVar2 & 1) == 0) {
        local_1d0[0] = 0;
        local_1d8[0] = 0;
        local_1cc = local_1cc & 0xffff0000;
        local_1d4[0] = 0;
        if (*(int *)(lVar4 + 0x438) != 0) {
          local_1f8 = &local_1cc;
          (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x150))(lVar4,0,param_3,local_1d0);
          if (*(char *)(lVar4 + 400) == '\0') {
            if (*(short *)(lVar4 + 0x208) == -1) {
              local_1d8[0] = *(short *)(lVar4 + 0x13c);
              sVar1 = *(short *)(lVar4 + 0x13e);
            }
            else {
              local_1d8[0] = *(short *)(lVar4 + 0x24e);
              sVar1 = *(short *)(lVar4 + 0x250);
            }
            local_1d4[0] = sVar1 - local_1d8[0];
            if (-1 < (int)local_1d8[0] - (int)sVar1) {
              local_1d4[0] = local_1d8[0] - sVar1;
            }
          }
          else {
            local_1f8 = (uint *)local_1d4;
            (**(code **)(*(longlong *)(lVar4 + 0x2d0) + 0x150))(lVar4,1,uVar13,local_1d8);
          }
          *(undefined4 *)(param_2 + 0x98) = 0;
          *(undefined8 *)(param_2 + 0x30) = 0;
          uVar10 = FUN_1e5dcf77760((int)(short)local_1d0[0],local_1c8 & 0xffffffff);
          *(undefined4 *)(param_2 + 0x38) = uVar10;
          *(undefined4 *)(param_2 + 0x3c) = 0;
          uVar10 = FUN_1e5dcf77760((undefined2)local_1cc,local_1c8 & 0xffffffff);
          *(undefined4 *)(param_2 + 0x40) = uVar10;
          *(undefined4 *)(param_2 + 0x44) = 0;
          uVar10 = FUN_1e5dcf77760((int)local_1d8[0],uVar12);
          *(undefined4 *)(param_2 + 0x48) = uVar10;
          uVar10 = FUN_1e5dcf77760(local_1d4[0],uVar12);
          *(undefined4 *)(param_2 + 0x4c) = uVar10;
          *(undefined4 *)(param_2 + 0x60) = 0x62697473;
          *(undefined1 *)(param_2 + 0x82) = 1;
          *(undefined8 *)(param_2 + 0x90) = 0;
          return 0;
        }
        return iVar9;
      }
    }
    else if ((uVar2 & 1) == 0) {
      return iVar9;
    }
  }
  if ((param_4 >> 0xe & 1) != 0) {
    return 6;
  }
  if (((param_4 & 1) == 0) && (*(byte *)(param_1 + 0x88) == ((byte)param_4 & 1))) {
    return 0x24;
  }
  if (((param_4 & 0x1100000) == 0x100000) && (*(longlong *)(lVar4 + 0x4f0) != 0)) {
    local_1c8 = *(ulonglong *)(lVar4 + 0x2d0);
    iVar9 = (**(code **)(local_1c8 + 0x178))(param_2,uVar13);
    uVar8 = local_1c8;
    if (iVar9 == 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x1c);
      local_1f8 = (uint *)local_1d0;
      uVar3 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_2 + 0x60) = 0x53564720;
      (**(code **)(local_1c8 + 0x150))(lVar4,0,uVar13,local_1d4);
      local_1f8 = &local_1cc;
      (**(code **)(uVar8 + 0x150))(lVar4,1,uVar13,local_1d8);
      *(uint *)(param_2 + 0x50) = (uint)local_1d0[0];
      *(uint *)(param_2 + 0x54) = local_1cc & 0xffff;
      uVar10 = FUN_1e5dcf77760(local_1d0[0],uVar10);
      *(undefined4 *)(param_2 + 0x40) = uVar10;
      uVar10 = FUN_1e5dcf77760((undefined2)local_1cc,uVar3);
      *(undefined4 *)(param_2 + 0x4c) = uVar10;
      return 0;
    }
  }
  if ((param_4 >> 0x17 & 1) != 0) {
    return 6;
  }
  local_1f8 = (uint *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  iVar9 = FUN_1e5dcf954d0(&local_1b8,param_1,param_2,param_4);
  if (iVar9 != 0) {
    return iVar9;
  }
  if (((param_4 & 0x110) == 0x100) && (local_78 != 0)) {
    *(uint *)(param_2 + 0x40) = (uint)*(byte *)(uVar13 + local_78) << 6;
    iVar9 = 0;
    goto LAB_1e5dcf8d976;
  }
  *(undefined4 *)(param_2 + 0x60) = 0x6f75746c;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  iVar9 = FUN_1e5dcf93560(&local_1b8,uVar13,0,0);
  if (iVar9 == 0) {
    if (*(int *)(param_2 + 0x60) == 0x636f6d70) {
      *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(local_1a0 + 0x50);
      *(undefined8 *)(param_2 + 200) = *(undefined8 *)(local_1a0 + 0x58);
    }
    else {
      uVar6 = *(undefined8 *)(local_1a0 + 0x20);
      *(undefined8 *)(param_2 + 0x98) = *(undefined8 *)(local_1a0 + 0x18);
      *(undefined8 *)(param_2 + 0xa0) = uVar6;
      uVar10 = *(undefined4 *)(local_1a0 + 0x2c);
      uVar3 = *(undefined4 *)(local_1a0 + 0x30);
      uVar7 = *(undefined4 *)(local_1a0 + 0x34);
      *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(local_1a0 + 0x28);
      *(undefined4 *)(param_2 + 0xac) = uVar10;
      *(undefined4 *)(param_2 + 0xb0) = uVar3;
      *(undefined4 *)(param_2 + 0xb4) = uVar7;
      *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(local_1a0 + 0x38);
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & 0xfffffdff;
      if (local_160 != 0) {
        FUN_1e5dcf78900((undefined8 *)(param_2 + 0x98),-local_160,0);
      }
    }
    if ((param_4 & 2) == 0) {
      *(undefined8 *)(param_2 + 0xd0) = *(undefined8 *)(local_d0 + 0x250);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(local_d0 + 0x248);
      if (*(char *)(local_d0 + 0x1f5) == '\0') {
LAB_1e5dcf8d946:
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
      }
      else {
        iVar9 = *(int *)(local_d0 + 0x1f8);
        if (iVar9 == 0) {
          *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
        }
        else if (iVar9 != 1) {
          if (iVar9 == 4) {
            *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x30;
          }
          else {
            if (iVar9 != 5) goto LAB_1e5dcf8d946;
            *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
          }
        }
      }
    }
    iVar9 = FUN_1e5dcf91ac0(&local_1b8,uVar13);
  }
  if (((param_4 & 1) == 0) && (*(ushort *)(*(longlong *)(param_1 + 0x40) + 2) < 0x18)) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x100;
  }
LAB_1e5dcf8d976:
  FUN_1e5dcf76670(&local_88,0,*(undefined8 *)(local_1b8 + 0x98),0);
  return iVar9;
}

