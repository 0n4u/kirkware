/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfdaf0
 * RVA: 0x1FDAF0
 * Ghidra symbol: FUN_1e5dcdfdaf0
 * Signature: undefined FUN_1e5dcdfdaf0(void)
 */

void FUN_1e5dcdfdaf0(undefined8 param_1,byte *param_2,undefined8 param_3,float param_4,
                    longlong param_5,longlong param_6)

{
  uint uVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulonglong uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  undefined8 local_68;
  
  iVar6 = (uint)param_2[10] * 0x100 + (uint)param_2[9] * 0x10000 + (uint)param_2[8] * 0x1000000 +
          (uint)param_2[0xb];
  uVar2 = _malloc_base(iVar6);
  if (DAT_1e5dd3ea8c8 != 0) {
    FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
  }
  if (((((uint)*param_2 * 0x100 + (uint)param_2[1]) * 0x100 + (uint)param_2[2]) * 0x100 +
       (uint)param_2[3] == 0x57bc0000) &&
     ((((uint)param_2[4] * 0x100 + (uint)param_2[5]) * 0x100 + (uint)param_2[6]) * 0x100 +
      (uint)param_2[7] == 0)) {
    uVar5 = (ulonglong)param_2[0xb] +
            ((ulonglong)param_2[10] + (ulonglong)CONCAT11(param_2[8],param_2[9]) * 0x100) * 0x100 +
            uVar2;
    DAT_1e5dd76b790 = param_2;
    DAT_1e5dd76b798 = uVar5;
    DAT_1e5dd76b7a0 = uVar2;
    DAT_1e5dd76b7a8 = uVar2;
    pbVar3 = (byte *)FUN_1e5dce00700(param_2 + 0x10);
    if (pbVar3 != param_2 + 0x10) {
      do {
        if (uVar5 < DAT_1e5dd76b7a8) break;
        pbVar4 = (byte *)FUN_1e5dce00700(pbVar3);
        bVar7 = pbVar4 != pbVar3;
        pbVar3 = pbVar4;
      } while (bVar7);
    }
  }
  if (param_5 == 0) {
    local_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    local_68 = 0;
    local_b8 = 0;
    uStack_b4 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uStack_e0._4_4_ = 0;
    local_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    local_d8 = 0;
    fStack_d4 = 0.0;
    uStack_d0 = 2;
    uStack_cc = 1;
    uStack_94 = 0xffff;
    local_98 = 0x3f800000;
    uStack_90 = 0;
    uStack_8c = 0;
    local_a8 = 0;
    uStack_a4 = 0x7f7fffff;
    uStack_a0 = 0;
    uStack_9c = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
  }
  else {
    uStack_e0._4_4_ = *(undefined4 *)(param_5 + 0xc);
    local_d8 = *(undefined4 *)(param_5 + 0x10);
    fStack_d4 = *(float *)(param_5 + 0x14);
    uStack_d0 = *(undefined4 *)(param_5 + 0x18);
    uStack_cc = *(undefined4 *)(param_5 + 0x1c);
    local_c8 = *(undefined4 *)(param_5 + 0x20);
    uStack_c4 = *(undefined4 *)(param_5 + 0x24);
    uStack_c0 = *(undefined4 *)(param_5 + 0x28);
    uStack_bc = *(undefined4 *)(param_5 + 0x2c);
    local_b8 = *(undefined4 *)(param_5 + 0x30);
    uStack_b4 = *(undefined4 *)(param_5 + 0x34);
    uVar8 = *(undefined4 *)(param_5 + 0x38);
    uVar9 = *(undefined4 *)(param_5 + 0x3c);
    local_a8 = *(undefined4 *)(param_5 + 0x40);
    uStack_a4 = *(undefined4 *)(param_5 + 0x44);
    uStack_a0 = *(undefined4 *)(param_5 + 0x48);
    uStack_9c = *(undefined4 *)(param_5 + 0x4c);
    local_98 = *(undefined4 *)(param_5 + 0x50);
    uStack_94 = *(undefined4 *)(param_5 + 0x54);
    uStack_90 = *(undefined4 *)(param_5 + 0x58);
    uStack_8c = *(undefined4 *)(param_5 + 0x5c);
    local_88 = *(undefined4 *)(param_5 + 0x60);
    uStack_84 = *(undefined4 *)(param_5 + 100);
    uStack_80 = *(undefined4 *)(param_5 + 0x68);
    uStack_7c = *(undefined4 *)(param_5 + 0x6c);
    local_78 = *(undefined4 *)(param_5 + 0x70);
    uStack_74 = *(undefined4 *)(param_5 + 0x74);
    uStack_70 = *(undefined4 *)(param_5 + 0x78);
    uStack_6c = *(undefined4 *)(param_5 + 0x7c);
    local_68 = *(undefined8 *)(param_5 + 0x80);
  }
  uVar1 = (uint)uStack_e0._4_4_ >> 8;
  uStack_e0 = CONCAT35((int3)uVar1,0x100000000);
  uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar6);
  uStack_b0 = CONCAT44(uVar9,uVar8);
  if (0.0 < param_4) {
    fStack_d4 = param_4;
  }
  if (param_6 != 0) {
    uStack_b0 = param_6;
  }
  local_e8 = uVar2;
  FUN_1e5dcdfd380(param_1,&local_e8);
  return;
}

