/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce09ce0
 * RVA: 0x209CE0
 * Ghidra symbol: FUN_1e5dce09ce0
 * Signature: undefined FUN_1e5dce09ce0(void)
 */

void FUN_1e5dce09ce0(int param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  ulonglong uVar7;
  float fVar8;
  longlong local_res10;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  pcVar6 = "#SCROLLY";
  uVar7 = (ulonglong)param_1;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (param_1 == 0) {
    pcVar6 = "#SCROLLX";
  }
  uVar4 = FUN_1e5dcdc9e60(lVar3,pcVar6);
  fVar1 = *(float *)(lVar3 + 0x20);
  local_34 = *(float *)(lVar3 + 0x24);
  local_38 = *(float *)(lVar3 + 0x1f8);
  fVar2 = *(float *)(lVar3 + 0x5c);
  fVar8 = *(float *)(lVar3 + 0xac + (uVar7 ^ 1) * 4);
  if (param_1 == 0) {
    local_2c = (local_34 + *(float *)(lVar3 + 0x2c)) - fVar2;
    local_30 = *(float *)(lVar3 + 0x200) - fVar2;
    uVar5 = 0x1c0;
    if (*(char *)(lVar3 + 0xb5) != '\0') {
      uVar5 = 0x140;
    }
    fVar8 = local_2c - fVar8;
    if (local_34 <= fVar8) {
      local_34 = fVar8;
    }
  }
  else {
    local_30 = (fVar1 + *(float *)(lVar3 + 0x28)) - fVar2;
    local_2c = *(float *)(lVar3 + 0x204) - fVar2;
    fVar8 = local_30 - fVar8;
    uVar5 = 0x120;
    if ((*(uint *)(lVar3 + 0x14) & 0x401) != 1) {
      uVar5 = 0x100;
    }
    local_38 = fVar1;
    if (fVar1 <= fVar8) {
      local_38 = fVar8;
    }
    local_34 = *(float *)(lVar3 + 0x1fc);
    if (*(char *)(lVar3 + 0xb4) == '\0') {
      uVar5 = uVar5 | 0x80;
    }
  }
  fVar1 = *(float *)(lVar3 + 0x50 + uVar7 * 4);
  local_res10 = (longlong)*(float *)(lVar3 + 0x84 + uVar7 * 4);
  FUN_1e5dce09ea0(&local_38,uVar4,param_1,&local_res10,
                  (longlong)
                  (*(float *)(lVar3 + 0x200 + uVar7 * 4) - *(float *)(lVar3 + 0x1f8 + uVar7 * 4)),
                  (longlong)(fVar1 + fVar1 + *(float *)(lVar3 + 0x38 + uVar7 * 4)),uVar5);
  *(float *)(lVar3 + 0x84 + uVar7 * 4) = (float)local_res10;
  return;
}

