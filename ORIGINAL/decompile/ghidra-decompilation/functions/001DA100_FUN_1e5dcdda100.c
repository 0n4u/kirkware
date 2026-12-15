/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdda100
 * RVA: 0x1DA100
 * Ghidra symbol: FUN_1e5dcdda100
 * Signature: undefined FUN_1e5dcdda100(void)
 */

undefined8 FUN_1e5dcdda100(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  float extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar6;
  float fVar7;
  
  fVar7 = *(float *)(DAT_1e5dd3ea8c8 + 0x70) * 0.72;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4b4c) == 3) {
    uVar6 = 0x280;
    uVar5 = 0x27f;
    if (param_1 == 0) {
      uVar5 = 0x27d;
    }
    uVar2 = 0x27e;
  }
  else {
    uVar6 = 0x204;
    uVar5 = 0x203;
    if (param_1 == 0) {
      uVar5 = 0x201;
    }
    uVar2 = 0x202;
  }
  if (param_1 == 0) {
    uVar6 = uVar2;
  }
  iVar3 = FUN_1e5dcdd3d10(uVar6,fVar7,*(float *)(DAT_1e5dd3ea8c8 + 0x74) * 0.3);
  iVar4 = FUN_1e5dcdd3d10(uVar5 & 0xffffffff,fVar7);
  if ((((float)iVar3 - (float)iVar4 == 0.0) ||
      (cVar1 = FUN_1e5dcdd4210(uVar5 & 0xffffffff,0), cVar1 == '\0')) ||
     (cVar1 = FUN_1e5dcdd4210(uVar6,0), fVar7 = extraout_XMM0_Da, uVar6 = extraout_XMM0_Db,
     cVar1 == '\0')) {
    fVar7 = (float)iVar3 - (float)iVar4;
    uVar6 = 0;
  }
  return CONCAT44(uVar6,fVar7);
}

