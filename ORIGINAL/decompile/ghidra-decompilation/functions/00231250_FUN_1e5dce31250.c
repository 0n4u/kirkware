/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce31250
 * RVA: 0x231250
 * Ghidra symbol: FUN_1e5dce31250
 * Signature: undefined FUN_1e5dce31250(void)
 */

undefined8 * FUN_1e5dce31250(longlong param_1,undefined8 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 in_XMM3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 local_res8 [8];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  float local_a0;
  float local_9c;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    FUN_1e5dce30e20(param_1,&local_b8);
    FUN_1e5dce2cff0(&local_c8,&local_b8,local_b0,local_a8,&local_a0);
    auVar10 = ZEXT816(0);
    if (fStack_c0 - local_c8 == 0.0) {
      local_c8 = local_c8 - 0.5;
      fStack_c0 = fStack_c0 + 0.5;
    }
    fVar9 = fStack_c0;
    fVar6 = local_c8;
    if (fStack_bc - fStack_c4 == 0.0) {
      fStack_c4 = fStack_c4 - 0.5;
      fStack_bc = fStack_bc + 0.5;
    }
    fVar8 = fStack_bc;
    fVar7 = fStack_c4;
    if (*(float *)(*(longlong *)(param_1 + 0x20) + 0x7c) != 0.0) {
      pfVar1 = (float *)FUN_1e5dce403b0(local_res8,&local_b8,local_b0,local_a8,&local_a0,0);
      fVar5 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar2 = fVar3 * fVar3 + fVar5 * fVar5;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      else {
        auVar4 = rsqrtss(in_XMM3,ZEXT416((uint)fVar2));
        fVar2 = auVar4._0_4_;
      }
      fVar3 = local_b4 - fVar3 * fVar2 * *(float *)(*(longlong *)(param_1 + 0x20) + 0x7c);
      fVar2 = local_b8 - fVar5 * fVar2 * *(float *)(*(longlong *)(param_1 + 0x20) + 0x7c);
      fVar5 = local_b4;
      if (fVar3 <= local_b4) {
        fVar5 = fVar3;
      }
      if (local_b4 <= fVar3) {
        local_b4 = fVar3;
      }
      fVar3 = local_b8;
      if (fVar2 <= local_b8) {
        fVar3 = fVar2;
      }
      if (local_b8 <= fVar2) {
        local_b8 = fVar2;
      }
      if (local_b4 <= fVar5 + 1.0) {
        local_b4 = fVar5 + 1.0;
      }
      if (local_b8 <= fVar3 + 1.0) {
        local_b8 = fVar3 + 1.0;
      }
      if (fVar3 < fVar6) {
        fVar6 = fVar3;
        local_c8 = fVar3;
      }
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
        fStack_c4 = fVar5;
      }
      if (fVar9 < local_b8) {
        fVar9 = local_b8;
        fStack_c0 = local_b8;
      }
      if (fVar8 < local_b4) {
        fVar8 = local_b4;
        fStack_bc = local_b4;
      }
    }
    if (*(float *)(*(longlong *)(param_1 + 0x28) + 0x7c) != 0.0) {
      pfVar1 = (float *)FUN_1e5dce403b0(local_res8,&local_b8,local_b0,local_a8,&local_a0,0x3f800000)
      ;
      fVar5 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar2 = fVar3 * fVar3 + fVar5 * fVar5;
      if (0.0 < fVar2) {
        auVar10 = rsqrtss(auVar10,ZEXT416((uint)fVar2));
      }
      fVar2 = fVar3 * auVar10._0_4_ * *(float *)(*(longlong *)(param_1 + 0x28) + 0x7c) + local_9c;
      fVar3 = fVar5 * auVar10._0_4_ * *(float *)(*(longlong *)(param_1 + 0x28) + 0x7c) + local_a0;
      fVar5 = local_9c;
      if (fVar2 <= local_9c) {
        fVar5 = fVar2;
      }
      if (local_9c <= fVar2) {
        local_9c = fVar2;
      }
      fVar2 = local_a0;
      if (fVar3 <= local_a0) {
        fVar2 = fVar3;
      }
      if (local_a0 <= fVar3) {
        local_a0 = fVar3;
      }
      if (local_9c <= fVar5 + 1.0) {
        local_9c = fVar5 + 1.0;
      }
      if (local_a0 <= fVar2 + 1.0) {
        local_a0 = fVar2 + 1.0;
      }
      if (fVar2 < fVar6) {
        local_c8 = fVar2;
      }
      if (fVar5 < fVar7) {
        fStack_c4 = fVar5;
      }
      if (fVar9 < local_a0) {
        fStack_c0 = local_a0;
      }
      if (fVar8 < local_9c) {
        fStack_bc = local_9c;
      }
    }
    *param_2 = CONCAT44(fStack_c4,local_c8);
    param_2[1] = CONCAT44(fStack_bc,fStack_c0);
  }
  return param_2;
}

