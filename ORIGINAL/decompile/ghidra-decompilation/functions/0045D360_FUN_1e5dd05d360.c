/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d360
 * RVA: 0x45D360
 * Ghidra symbol: FUN_1e5dd05d360
 * Signature: undefined FUN_1e5dd05d360(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd05d360(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                   longlong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
                   undefined8 param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  ulonglong local_f8;
  longlong local_f0;
  undefined1 local_e8 [96];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  local_118 = param_6;
  local_128 = param_2;
  local_110 = param_4;
  local_f8 = param_3;
  local_f0 = param_1;
  FUN_1e5dd05d990(param_9,param_8,local_e8);
  lVar9 = 0;
  local_120 = 8 - param_6;
  lVar6 = local_120;
  lVar8 = lVar9;
  lVar7 = local_120;
  if (0x1f < param_7) {
    puVar4 = (undefined8 *)(param_6 + 0x18);
    do {
      local_108 = *(undefined4 *)(puVar4 + -3);
      uVar1 = puVar4[-1];
      uVar2 = *puVar4;
      local_104 = *(undefined4 *)((longlong)puVar4 + -0x14);
      local_100 = *(undefined4 *)(puVar4 + -2);
      local_fc = *(undefined4 *)((longlong)puVar4 + -0xc);
      FUN_1e5dd05e3f0(local_e8,&local_108);
      local_88 = uVar1;
      uStack_80 = uVar2;
      FUN_1e5dd05e3f0(local_e8,&local_88);
      puVar4 = puVar4 + 4;
      lVar8 = lVar8 + 0x20;
      param_6 = local_118;
      lVar6 = local_120;
      param_3 = local_f8;
      param_1 = local_f0;
      lVar7 = lVar8;
    } while ((ulonglong)(local_120 + (longlong)puVar4) <= param_7);
  }
  local_120 = lVar7;
  if (lVar8 + 0x10U <= param_7) {
    puVar4 = (undefined8 *)(param_6 + 8 + lVar8);
    do {
      local_88 = puVar4[-1];
      uStack_80 = *puVar4;
      FUN_1e5dd05e3f0(local_e8,&local_88);
      puVar4 = puVar4 + 2;
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)((longlong)puVar4 + lVar6) <= param_7);
  }
  if ((param_7 & 0xf) != 0) {
    local_88 = 0;
    uStack_80 = 0;
    FUN_1e5dd16b4d0(&local_88,local_118 + lVar8);
    FUN_1e5dd05e3f0(local_e8,&local_88);
  }
  lVar6 = local_128;
  if (param_1 == 0) {
    if (0xf < param_3) {
      uVar5 = 0x10;
      do {
        FUN_1e5dd05d650(&local_88,lVar6 + -0x10 + uVar5,local_e8);
        lVar9 = lVar9 + 0x10;
        uVar5 = uVar5 + 0x10;
      } while (uVar5 <= param_3);
    }
  }
  else if (0xf < param_3) {
    lVar7 = local_128 - param_1;
    lVar8 = param_1;
    do {
      FUN_1e5dd05d650(lVar8,lVar7 + lVar8,local_e8);
      lVar8 = lVar8 + 0x10;
      lVar9 = lVar9 + 0x10;
      lVar6 = local_128;
    } while ((ulonglong)((0x10 - param_1) + lVar8) <= param_3);
  }
  if ((param_3 & 0xf) != 0) {
    puVar4 = (undefined8 *)(param_1 + lVar9);
    if (param_1 == 0) {
      puVar4 = &local_88;
    }
    FUN_1e5dd05d750(puVar4,lVar6 + lVar9,(uint)param_3 & 0xf,local_e8);
  }
  local_138 = local_e8;
  FUN_1e5dd05e060(local_78,param_5,param_7,param_3);
  iVar3 = -1;
  if (param_5 == 0x10) {
    iVar3 = FUN_1e5dd05cf50(local_78,local_110);
  }
  else {
    if (param_5 != 0x20) goto LAB_1e5dd05d611;
    iVar3 = FUN_1e5dd05cfa0(local_78,local_110);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_1e5dd05d611:
  if (param_1 != 0) {
    FUN_1e5dd16b110(param_1,0,param_3);
  }
  return iVar3;
}

