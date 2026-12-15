/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5ef40
 * RVA: 0x25EF40
 * Ghidra symbol: FUN_1e5dce5ef40
 * Signature: undefined FUN_1e5dce5ef40(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5ef40(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_res10 [3];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  DAT_1e5dd769ed4._6_1_ = 1;
  DAT_1e5dd769edd = 0;
  DAT_1e5dd769ee8 = 0;
  local_28 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a44);
  uStack_24 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a48);
  uStack_20 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a4c);
  fStack_1c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a50) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  local_res10[0] = param_2;
  uVar6 = FUN_1e5dcdc7170(&local_28);
  FUN_1e5dcdc77f0(5,uVar6);
  local_res10[0] = 0;
  FUN_1e5dcdc7ac0(0xe,local_res10);
  if (DAT_1e5dd769efa == '\0') {
    FUN_1e5dcdcdbe0("script data",param_3,0,0x8804);
  }
  if (DAT_1e5dd769f08 != '\0') {
    lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    *(undefined4 *)(lVar2 + 0x98) = DAT_1e5dd769f04;
    *(undefined4 *)(lVar2 + 0xa0) = 0;
    *(undefined4 *)(lVar2 + 0xa8) = 0;
    DAT_1e5dd769f08 = '\0';
  }
  if (DAT_1e5dd769ef8 != '\0') {
    FUN_1e5dce5c5e0(&DAT_1e5dd769e80);
    FUN_1e5dcdd31c0(1,0);
  }
  FUN_1e5dce63110();
  uVar6 = *(undefined4 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x88);
  uVar7 = FUN_1e5dce5d8f0(&DAT_1e5dd769e80);
  if (DAT_1e5dd769efe != '\0') {
    _DAT_1e5dd769f70 = (float)FUN_1e5dce63720(uVar7,&DAT_1e5dd769f60);
    _DAT_1e5dd769f70 = DAT_1e5dd769f8c + DAT_1e5dd769ee0 + _DAT_1e5dd769f70;
    _DAT_1e5dd769f74 = (float)DAT_1e5dd769f60 * DAT_1e5dd76a224 + _DAT_1e5dd769f90;
  }
  FUN_1e5dce5af40(&DAT_1e5dd769e80);
  if (DAT_1e5dd769f88 != '\0') {
    cVar5 = FUN_1e5dcdd4650(&DAT_1e5dd769f78,&DAT_1e5dd769f80,0);
    if (cVar5 != '\0') {
      bVar4 = true;
      goto LAB_1e5dce5f0ed;
    }
  }
  bVar4 = false;
LAB_1e5dce5f0ed:
  if (DAT_1e5dd769ef9 != '\0') {
    FUN_1e5dce5d4e0();
  }
  lVar2 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd769ef8 != '\0') {
    iVar1 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0);
    *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0) = iVar1 + -1;
    *(undefined4 *)(lVar2 + 0x4990) =
         *(undefined4 *)(*(longlong *)(lVar2 + 0x4ab8) + -8 + (longlong)iVar1 * 4);
  }
  if (bVar4) {
    DAT_1e5dd769f08 = '\x01';
    lVar3 = *(longlong *)(lVar2 + 0x4048);
    DAT_1e5dd769f04 = uVar6;
    *(undefined4 *)(lVar3 + 0x98) = uVar6;
    *(undefined4 *)(lVar3 + 0xa0) = 0;
    *(undefined4 *)(lVar3 + 0xa8) = 0;
    *(undefined4 *)(lVar2 + 0x61a0) = 1;
  }
  if (DAT_1e5dd769efa == '\0') {
    FUN_1e5dcdcdc50();
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc79e0(1);
  DAT_1e5dd769ed4._6_1_ = 0;
  return;
}

