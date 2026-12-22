/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeec70
 * RVA: 0x2EEC70
 * Ghidra symbol: FUN_1e5dceeec70
 * Signature: undefined FUN_1e5dceeec70(void)
 */

void FUN_1e5dceeec70(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 local_58 [32];
  undefined1 local_38 [48];
  
  fVar1 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28);
  fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
  fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
  uVar4 = FUN_1e5dcc0f400(local_58,param_1 + 0x90);
  lVar6 = param_1 + 0x48;
  if (0xf < *(ulonglong *)(param_1 + 0x60)) {
    lVar6 = *(longlong *)(param_1 + 0x48);
  }
  FUN_1e5dce93ed0(lVar6,CONCAT44(*(undefined4 *)(param_1 + 0x88),(fVar1 * 0.5 - fVar2 * 0.5) - fVar3
                                ),1,uVar4);
  uVar4 = FUN_1e5dcc0f400(local_58,param_1 + 0x48);
  uVar5 = FUN_1e5dcc0f400(local_38,param_1 + 8);
  FUN_1e5dce84800(uVar5,uVar4);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

