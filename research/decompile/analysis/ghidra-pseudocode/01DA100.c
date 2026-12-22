/* Ghidra decompilation of payload RVA 0x1DA100.
   Recorded boundary 202 bytes; Ghidra body 202 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001da100(int param_1)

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
  
  fVar7 = *(float *)(_DAT_007ea8c8 + 0x70) * _DAT_00683260;
  if (*(int *)(_DAT_007ea8c8 + 0x4b4c) == 3) {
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
  iVar3 = FUN_001d3d10(uVar6,fVar7,*(float *)(_DAT_007ea8c8 + 0x74) * _DAT_006831e4);
  iVar4 = FUN_001d3d10(uVar5 & 0xffffffff,fVar7);
  if ((((float)iVar3 - (float)iVar4 == 0.0) ||
      (cVar1 = FUN_001d4210(uVar5 & 0xffffffff,0), cVar1 == '\0')) ||
     (cVar1 = FUN_001d4210(uVar6,0), fVar7 = extraout_XMM0_Da, uVar6 = extraout_XMM0_Db,
     cVar1 == '\0')) {
    fVar7 = (float)iVar3 - (float)iVar4;
    uVar6 = 0;
  }
  return CONCAT44(uVar6,fVar7);
}

