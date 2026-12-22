/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39ee0
 * RVA: 0x239EE0
 * Ghidra symbol: FUN_1e5dce39ee0
 * Signature: undefined FUN_1e5dce39ee0(void)
 */

void FUN_1e5dce39ee0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_res8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined1 local_68 [8];
  undefined1 local_60 [72];
  
  if ((((*(int *)(param_1 + 0x10) == 0) && (*(longlong *)(param_1 + 0x28) != 0)) &&
      (*(char *)(*(longlong *)(param_1 + 0x28) + 0x10) != '\0')) &&
     (cVar4 = FUN_1e5dce2eb40(), cVar4 != '\0')) {
    cVar4 = FUN_1e5dce3a2b0(param_1);
    if (cVar4 == '\0') {
      lVar1 = *(longlong *)(param_1 + 0x28);
      if ((lVar1 == 0) || (*(char *)(lVar1 + 0x10) == '\0')) {
        FUN_1e5dce3a320(param_1);
      }
      else {
        FUN_1e5dce30e20(lVar1,&local_78);
        *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x3c);
        *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x44);
        uVar7 = FUN_1e5dce3ff70(&local_78,&local_70,local_68,local_60);
        *(undefined4 *)(param_1 + 0x4c) = uVar7;
        lVar1 = *(longlong *)(param_1 + 0x50);
        fVar9 = *(float *)(param_1 + 0x34) * 0.5;
        if (fVar9 <= 15.0) {
          fVar9 = 15.0;
        }
        if ((*(longlong *)(param_1 + 0x58) - lVar1 >> 2) * -0x5555555555555555 != 0) {
          *(longlong *)(param_1 + 0x58) = lVar1;
        }
        local_res8 = param_1;
        FUN_1e5dce2e410(lVar1,&local_res8,&local_78,&local_70,local_68,local_60,fVar9);
      }
    }
    fVar9 = *(float *)(param_1 + 0x34);
    fVar8 = (float)FUN_1e5dd167440(*(undefined4 *)(param_1 + 0x38));
    *(float *)(param_1 + 0x38) = fVar8;
    if (fVar8 < 0.0) {
      *(float *)(param_1 + 0x38) = fVar9 + fVar8;
    }
    fVar9 = *(float *)(param_1 + 0x14) / *(float *)(param_1 + 0x18);
    lVar1 = *(longlong *)(param_1 + 8);
    local_78 = *(undefined4 *)(lVar1 + 0x1fc);
    local_74 = *(undefined4 *)(lVar1 + 0x200);
    local_70 = *(undefined4 *)(lVar1 + 0x204);
    local_6c = (1.0 - fVar9 * fVar9) * *(float *)(lVar1 + 0x208);
    uVar7 = FUN_1e5dcdc7170(&local_78);
    FUN_1e5dce30a20(*(undefined8 *)(param_1 + 0x28),param_2,uVar7,0x40000000);
    cVar4 = FUN_1e5dce3a2b0(param_1);
    if (cVar4 != '\0') {
      lVar1 = *(longlong *)(param_1 + 8);
      local_78 = *(undefined4 *)(lVar1 + 0x20c);
      local_74 = *(undefined4 *)(lVar1 + 0x210);
      local_70 = *(undefined4 *)(lVar1 + 0x214);
      fVar8 = *(float *)(lVar1 + 0x218);
      fVar10 = (1.0 - fVar9) * 4.0 + 2.0;
      local_6c = (float)FUN_1e5dd168060(1.0 - fVar9,0x3eb33333);
      local_6c = local_6c * fVar8;
      uVar5 = FUN_1e5dcdc7170(&local_78);
      fVar9 = *(float *)(param_1 + 0x38);
      if (fVar9 < *(float *)(param_1 + 0x4c)) {
        do {
          pfVar3 = *(float **)(param_1 + 0x58);
          pfVar2 = *(float **)(param_1 + 0x50);
          for (pfVar6 = pfVar2; (pfVar6 != pfVar3 && (*pfVar6 <= fVar9)); pfVar6 = pfVar6 + 3) {
          }
          if (pfVar6 == pfVar3) {
            pfVar6 = pfVar3 + -3;
          }
          else if (pfVar6 == pfVar2) {
            pfVar6 = pfVar2 + 3;
          }
          fVar8 = (fVar9 - pfVar6[-3]) / (*pfVar6 - pfVar6[-3]);
          local_res8 = CONCAT44((pfVar6[2] - pfVar6[-1]) * fVar8 + pfVar6[-1],
                                (pfVar6[1] - pfVar6[-2]) * fVar8 + pfVar6[-2]);
          if (((uVar5 & 0xff000000) != 0) && (0.5 <= fVar10)) {
            FUN_1e5dcdf8fb0(param_2,&local_res8,fVar10,0,0x30);
            *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + -1;
            FUN_1e5dcdf8a20(param_2,*(undefined8 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x78))
            ;
            *(undefined4 *)(param_2 + 0x78) = 0;
          }
          fVar9 = fVar9 + *(float *)(param_1 + 0x34);
        } while (fVar9 < *(float *)(param_1 + 0x4c));
      }
    }
  }
  return;
}

