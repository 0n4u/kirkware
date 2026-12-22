/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce820b0
 * RVA: 0x2820B0
 * Ghidra symbol: FUN_1e5dce820b0
 * Signature: undefined FUN_1e5dce820b0(void)
 */

void FUN_1e5dce820b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                    float param_5,float param_6,longlong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_c8;
  undefined8 local_c0;
  
  fVar8 = *(float *)(param_4 + 0xc);
  if (0.0019 <= fVar8) {
    local_c8._4_4_ = (float)((ulonglong)param_3 >> 0x20);
    local_c8._0_4_ = (float)param_3;
    local_c0._4_4_ = (float)((ulonglong)param_2 >> 0x20);
    local_c0._0_4_ = (float)param_2;
    fVar9 = local_c8._4_4_;
    fVar10 = (float)local_c8;
    fVar11 = local_c0._4_4_;
    fVar12 = (float)local_c0;
    local_c8 = param_3;
    local_c0 = param_2;
    while( true ) {
      uVar6 = local_c0;
      uVar5 = local_c8;
      uVar7 = FUN_1e5dcdc7170(param_4);
      if ((uVar7 & 0xff000000) != 0) {
        if (param_5 < 0.5) {
          FUN_1e5dcdf7890(param_7,6,4);
          sVar3 = *(short *)(param_7 + 0x34);
          uVar1 = **(undefined4 **)(param_7 + 0x38);
          uVar2 = (*(undefined4 **)(param_7 + 0x38))[1];
          **(short **)(param_7 + 0x50) = sVar3;
          *(short *)(*(longlong *)(param_7 + 0x50) + 2) = sVar3 + 1;
          *(short *)(*(longlong *)(param_7 + 0x50) + 4) = sVar3 + 2;
          *(short *)(*(longlong *)(param_7 + 0x50) + 6) = sVar3;
          *(short *)(*(longlong *)(param_7 + 0x50) + 8) = sVar3 + 2;
          *(short *)(*(longlong *)(param_7 + 0x50) + 10) = sVar3 + 3;
          **(undefined8 **)(param_7 + 0x48) = uVar6;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(undefined4 *)(lVar4 + 8) = uVar1;
          *(undefined4 *)(lVar4 + 0xc) = uVar2;
          *(uint *)(*(longlong *)(param_7 + 0x48) + 0x10) = uVar7;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(float *)(lVar4 + 0x14) = fVar10;
          *(float *)(lVar4 + 0x18) = fVar11;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(undefined4 *)(lVar4 + 0x1c) = uVar1;
          *(undefined4 *)(lVar4 + 0x20) = uVar2;
          *(uint *)(*(longlong *)(param_7 + 0x48) + 0x24) = uVar7;
          *(undefined8 *)(*(longlong *)(param_7 + 0x48) + 0x28) = uVar5;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(undefined4 *)(lVar4 + 0x30) = uVar1;
          *(undefined4 *)(lVar4 + 0x34) = uVar2;
          *(uint *)(*(longlong *)(param_7 + 0x48) + 0x38) = uVar7;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(float *)(lVar4 + 0x3c) = fVar12;
          *(float *)(lVar4 + 0x40) = fVar9;
          lVar4 = *(longlong *)(param_7 + 0x48);
          *(undefined4 *)(lVar4 + 0x44) = uVar1;
          *(undefined4 *)(lVar4 + 0x48) = uVar2;
          *(uint *)(*(longlong *)(param_7 + 0x48) + 0x4c) = uVar7;
          *(int *)(param_7 + 0x34) = *(int *)(param_7 + 0x34) + 4;
          *(longlong *)(param_7 + 0x48) = *(longlong *)(param_7 + 0x48) + 0x50;
          *(longlong *)(param_7 + 0x50) = *(longlong *)(param_7 + 0x50) + 0xc;
        }
        else {
          FUN_1e5dcdf9a50(param_7,&local_c0,&local_c8,param_5,0);
          FUN_1e5dcdf8a20(param_7,*(undefined8 *)(param_7 + 0x80),*(undefined4 *)(param_7 + 0x78),
                          uVar7);
          *(undefined4 *)(param_7 + 0x78) = 0;
        }
      }
      fVar12 = fVar12 - 1.0;
      fVar11 = fVar11 - 1.0;
      fVar8 = fVar8 - fVar8 / param_6;
      fVar10 = fVar10 + 1.0;
      fVar9 = fVar9 + 1.0;
      *(float *)(param_4 + 0xc) = fVar8;
      if (fVar8 < 0.0019) break;
      local_c8 = CONCAT44(fVar9,fVar10);
      local_c0 = CONCAT44(fVar11,fVar12);
    }
  }
  return;
}

