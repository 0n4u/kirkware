/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1375a0
 * RVA: 0x5375A0
 * Ghidra symbol: FUN_1e5dd1375a0
 * Signature: undefined FUN_1e5dd1375a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd1375a0(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulonglong uVar5;
  short *psVar6;
  undefined2 *puVar7;
  ulonglong uVar8;
  undefined2 *puVar9;
  undefined1 auStack_168 [32];
  undefined1 local_148 [4];
  int local_144;
  int local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  iVar2 = 0;
  uVar8 = 0;
  psVar6 = &DAT_1e5dd21817c;
  local_144 = param_3;
  local_140 = param_4;
  do {
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        if (*psVar6 == (&DAT_1e5dd21817c)[uVar5]) {
          FUN_1e5dcdc4410(" entry(%04x,%zu) is duplicated at %zu\n",*psVar6,uVar5,uVar8);
          iVar2 = -1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    uVar8 = uVar8 + 1;
    psVar6 = &DAT_1e5dd21817c + uVar8;
  } while ((&DAT_1e5dd21817c)[uVar8] != 0);
  if (iVar2 != 0) {
    FUN_1e5dcdc4410("ssl_preset_suiteb_sig_algs has duplicated entries\n");
    return -0x6e;
  }
  iVar2 = 0;
  uVar8 = 0;
  psVar6 = &DAT_1e5dd218168;
  do {
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        if (*psVar6 == (&DAT_1e5dd218168)[uVar5]) {
          FUN_1e5dcdc4410(" entry(%04x,%zu) is duplicated at %zu\n",*psVar6,uVar5,uVar8);
          iVar2 = -1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    uVar8 = uVar8 + 1;
    psVar6 = &DAT_1e5dd218168 + uVar8;
  } while ((&DAT_1e5dd218168)[uVar8] != 0);
  if (iVar2 == 0) {
    iVar2 = 0;
    puVar9 = &DAT_1e5dd2f9e3c;
    uVar8 = 0;
    if (DAT_1e5dd2f9e3c != 0) {
      psVar6 = &DAT_1e5dd2f9e3c;
      do {
        uVar5 = 0;
        if (uVar8 != 0) {
          do {
            if (*psVar6 == (&DAT_1e5dd2f9e3c)[uVar5]) {
              FUN_1e5dcdc4410(" entry(%04x,%zu) is duplicated at %zu\n",*psVar6,uVar5,uVar8);
              iVar2 = -1;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar8);
        }
        uVar8 = uVar8 + 1;
        psVar6 = &DAT_1e5dd2f9e3c + uVar8;
      } while ((&DAT_1e5dd2f9e3c)[uVar8] != 0);
      if (iVar2 != 0) {
        FUN_1e5dcdc4410("ssl_tls12_preset_suiteb_sig_algs has duplicated entries\n");
        return -0x6e;
      }
    }
    puVar7 = (undefined2 *)&DAT_1e5dd2f9e28;
    iVar2 = FUN_1e5dd13cba0(&DAT_1e5dd2f9e28);
    if (iVar2 != 0) {
      FUN_1e5dcdc4410("ssl_tls12_preset_default_sig_algs has duplicated entries\n");
      return -0x6e;
    }
    *(char *)(param_1 + 2) = (char)param_2;
    *(char *)((longlong)param_1 + 9) = (char)param_3;
    if (param_2 == 0) {
      *(undefined1 *)((longlong)param_1 + 10) = 2;
      *(byte *)((longlong)param_1 + 0x11) = *(byte *)((longlong)param_1 + 0x11) & 0xfd | 1;
    }
    *(undefined2 *)((longlong)param_1 + 0xd) = 0x101;
    *(undefined1 **)(param_1 + 0x24) = &LAB_1e5dd13cc30;
    bVar1 = true;
    *(undefined1 *)((longlong)param_1 + 0xf) = 1;
    *(undefined1 **)(param_1 + 0x26) = &LAB_1e5dd13cc30;
    *(undefined2 *)(param_1 + 5) = 1;
    param_1[0x55] = 1000;
    param_1[0x56] = 60000;
    param_1[0x57] = 0x10;
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined4 *)((longlong)param_1 + 0x162) = 0xffffffff;
    *(undefined2 *)((longlong)param_1 + 0x166) = 0xffff;
    if (param_2 == 1) {
      local_138 = 0xffffffffffffffff;
      local_130 = 0xa2da0fc9;
      local_12c = 0x34c26821;
      local_128 = 0x8b62c6c4;
      local_124 = 0xd11cdc80;
      local_120 = 0x84e0229;
      local_11c = 0x74cc678a;
      local_118 = 0xa6be0b02;
      local_114 = 0x229b133b;
      local_110 = 0x79084a51;
      local_10c = 0xdd04348e;
      local_108 = 0xb31995ef;
      local_104 = 0x1b433acd;
      local_100 = 0x6d0a2b30;
      local_fc = 0x37145ff2;
      local_f8 = 0x6d35e14f;
      local_f4 = 0x45c2516d;
      local_f0 = 0x76b585e4;
      local_ec = 0xc67e5e62;
      local_e8 = 0xe9424cf4;
      local_e4 = 0x6bed37a6;
      local_e0 = 0xb65cff0b;
      local_dc = 0xedb706f4;
      local_d8 = 0xfb6b38ee;
      local_d4 = 0xa59f895a;
      local_d0 = 0x11249fae;
      local_cc = 0xe61f4b7c;
      local_c8 = 0x51662849;
      local_c4 = 0x3d5be4ec;
      local_c0 = 0xb87c00c2;
      local_bc = 0x5bf63a1;
      local_b8 = 0x3648da98;
      local_b4 = 0x9ad3551c;
      local_b0 = 0xa83f1669;
      local_ac = 0x5fcf24fd;
      local_a8 = 0x235d6583;
      local_a4 = 0x96ada3dc;
      local_a0 = 0x56f3621c;
      local_9c = 0xbb528520;
      local_98 = 0x729d59e;
      local_94 = 0x6d969670;
      local_90 = 0x4e350c67;
      local_8c = 0x498bc4a;
      local_88 = 0x86c74f1;
      local_84 = 0x7c2118ca;
      local_80 = 0x465e9032;
      local_7c = 0x3bce362e;
      local_78 = 0x2c779ee3;
      local_74 = 0x3860e18;
      local_70 = 0xa283279b;
      local_6c = 0x8fa207ec;
      local_68 = 0xf05dc5b5;
      local_64 = 0xc9524c6f;
      local_60 = 0xf6cb2bde;
      local_5c = 0x18175895;
      local_58 = 0x7c499539;
      local_54 = 0xe56a95ea;
      local_50 = 0x1826d215;
      local_4c = 0x1005fa98;
      local_48 = 0x5a8e7215;
      local_44 = 0x68aaac8a;
      local_40 = 0xffffffffffffffff;
      local_148[0] = 2;
      FUN_1e5dd107710(param_1 + 0x42);
      FUN_1e5dd107710(param_1 + 0x46);
      iVar2 = FUN_1e5dd10a950(param_1 + 0x42,&local_138,0x100);
      if ((iVar2 != 0) ||
         (iVar2 = FUN_1e5dd10a950(param_1 + 0x46,local_148,1), param_3 = local_144, iVar2 != 0)) {
        FUN_1e5dd107710(param_1 + 0x42);
        FUN_1e5dd107710(param_1 + 0x46);
        return iVar2;
      }
    }
    *(undefined2 *)((longlong)param_1 + 0x12) = 1;
    param_1[8] = 7;
    param_1[1] = 0x303;
    *param_1 = (param_3 != 1) + 0x303;
    if (local_140 == 2) {
      *(undefined **)(param_1 + 6) = &DAT_1e5dd218158;
      *(undefined **)(param_1 + 0x32) = &DAT_1e5dd223e18;
      if (param_3 != 1) {
        puVar9 = &DAT_1e5dd21817c;
      }
      puVar4 = &DAT_1e5dd218184;
      *(undefined2 **)(param_1 + 0x3c) = puVar9;
    }
    else {
      uVar3 = FUN_1e5dd145f20();
      *(undefined8 *)(param_1 + 6) = uVar3;
      *(undefined **)(param_1 + 0x32) = &DAT_1e5dd223df8;
      if ((param_1[1] != 0x303) || (*param_1 != 0x303)) {
        bVar1 = false;
      }
      if (!bVar1) {
        puVar7 = &DAT_1e5dd218168;
      }
      puVar4 = &DAT_1e5dd218138;
      *(undefined2 **)(param_1 + 0x3c) = puVar7;
      param_1[0x5b] = 0x400;
    }
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
    *(undefined **)(param_1 + 0x40) = puVar4;
    return 0;
  }
  FUN_1e5dcdc4410("ssl_preset_default_sig_algs has duplicated entries\n");
  return -0x6e;
}

