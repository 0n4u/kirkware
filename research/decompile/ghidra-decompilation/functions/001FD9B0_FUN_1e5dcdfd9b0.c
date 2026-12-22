/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfd9b0
 * RVA: 0x1FD9B0
 * Ghidra symbol: FUN_1e5dcdfd9b0
 * Signature: undefined FUN_1e5dcdfd9b0(void)
 */

void FUN_1e5dcdfd9b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,float param_4,
                    longlong param_5,longlong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  if (param_5 == 0) {
    local_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uVar3 = 0;
    uVar4 = 0;
    local_a8 = 0;
    uStack_a4 = 0;
    uVar1 = 0;
    uVar2 = 0;
    uStack_cc = 1;
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    local_c8 = 0;
    fStack_c4 = 0.0;
    uStack_c0 = 2;
    uStack_bc = 1;
    uStack_84 = 0xffff;
    local_88 = 0x3f800000;
    uStack_80 = 0;
    uStack_7c = 0;
    local_98 = 0;
    uStack_94 = 0x7f7fffff;
    uStack_90 = 0;
    uStack_8c = 0;
    local_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
  }
  else {
    uStack_cc = *(undefined4 *)(param_5 + 0xc);
    local_c8 = *(undefined4 *)(param_5 + 0x10);
    fStack_c4 = *(float *)(param_5 + 0x14);
    uStack_c0 = *(undefined4 *)(param_5 + 0x18);
    uStack_bc = *(undefined4 *)(param_5 + 0x1c);
    local_b8 = *(undefined4 *)(param_5 + 0x20);
    uStack_b4 = *(undefined4 *)(param_5 + 0x24);
    uStack_b0 = *(undefined4 *)(param_5 + 0x28);
    uStack_ac = *(undefined4 *)(param_5 + 0x2c);
    local_a8 = *(undefined4 *)(param_5 + 0x30);
    uStack_a4 = *(undefined4 *)(param_5 + 0x34);
    uVar1 = *(undefined4 *)(param_5 + 0x38);
    uVar2 = *(undefined4 *)(param_5 + 0x3c);
    local_98 = *(undefined4 *)(param_5 + 0x40);
    uStack_94 = *(undefined4 *)(param_5 + 0x44);
    uStack_90 = *(undefined4 *)(param_5 + 0x48);
    uStack_8c = *(undefined4 *)(param_5 + 0x4c);
    local_88 = *(undefined4 *)(param_5 + 0x50);
    uStack_84 = *(undefined4 *)(param_5 + 0x54);
    uStack_80 = *(undefined4 *)(param_5 + 0x58);
    uStack_7c = *(undefined4 *)(param_5 + 0x5c);
    local_78 = *(undefined4 *)(param_5 + 0x60);
    uStack_74 = *(undefined4 *)(param_5 + 100);
    uStack_70 = *(undefined4 *)(param_5 + 0x68);
    uStack_6c = *(undefined4 *)(param_5 + 0x6c);
    local_68 = *(undefined4 *)(param_5 + 0x70);
    uStack_64 = *(undefined4 *)(param_5 + 0x74);
    uStack_60 = *(undefined4 *)(param_5 + 0x78);
    uStack_5c = *(undefined4 *)(param_5 + 0x7c);
    uVar3 = (undefined4)*(undefined8 *)(param_5 + 0x80);
    uVar4 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 0x80) >> 0x20);
  }
  _uStack_d0 = CONCAT44(uStack_cc,param_3);
  uStack_a0 = CONCAT44(uVar2,uVar1);
  local_58 = CONCAT44(uVar4,uVar3);
  if (0.0 < param_4) {
    fStack_c4 = param_4;
  }
  if (param_6 != 0) {
    uStack_a0 = param_6;
  }
  local_d8 = param_2;
  FUN_1e5dcdfd380(param_1,&local_d8);
  return;
}

