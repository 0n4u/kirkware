/* Ghidra decompilation of payload RVA 0x98C0.
   Recorded boundary 418 bytes; Ghidra body 418 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000098c0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_e8;
  float fStack_e0;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined1 auStack_c8 [192];
  
  fVar10 = 0.0;
  uStack_e8 = 0;
  fStack_e0 = 0.0;
  FUN_00005f00(param_3,&uStack_e8);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar5 = FUN_00006cb0(param_2,0x643868);
  if (lVar5 == 0) {
    fVar13 = 0.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
  }
  else {
    uStack_d8 = *(undefined8 *)(lVar5 + (longlong)param_2);
    fVar11 = (float)uStack_d8;
    fVar13 = (float)((ulonglong)uStack_d8 >> 0x20);
    fVar12 = *(float *)(lVar5 + 8 + (longlong)param_2);
  }
  fVar1 = pfVar4[2];
  fVar6 = fStack_e0 * _DAT_00683708;
  fVar2 = pfVar4[1];
  fVar7 = uStack_e8._4_4_ * _DAT_00683708;
  fVar3 = *pfVar4;
  fVar8 = (float)uStack_e8 * _DAT_00683708;
  pfVar4 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar5 = FUN_00006cb0(param_2,0x643868);
  if (lVar5 == 0) {
    fStack_d0 = 0.0;
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(lVar5 + (longlong)param_2);
    fStack_d0 = *(float *)(lVar5 + 8 + (longlong)param_2);
    fVar10 = (float)((ulonglong)uVar9 >> 0x20);
  }
  uStack_e8 = CONCAT44(fVar13 + fVar2 + fVar7,fVar11 + fVar3 + fVar8);
  uStack_d8 = CONCAT44(fVar10 + pfVar4[1],(float)uVar9 + *pfVar4);
  fStack_d0 = fStack_d0 + pfVar4[2];
  fStack_e0 = fVar12 + fVar1 + fVar6;
  FUN_00009740(param_2,param_4,&uStack_d8,&uStack_e8,auStack_c8);
  return;
}

