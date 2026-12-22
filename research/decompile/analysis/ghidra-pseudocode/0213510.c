/* Ghidra decompilation of payload RVA 0x213510.
   Recorded boundary 399 bytes; Ghidra body 399 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00213510(float *param_1,longlong *param_2,float param_3,int param_4)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fVar3 = *(float *)((longlong)param_2 + 0xc);
  if ((param_3 == fVar3) && (param_4 != 0)) {
    FUN_00212c70(&fStack_38,param_2,0);
    param_1[1] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = fVar3;
    param_1[2] = fStack_28 - fStack_2c;
    *param_1 = fStack_34;
  }
  else {
    param_1[1] = 0.0;
    FUN_00212c70(&fStack_38,param_2,0);
    fVar8 = 0.0;
    fVar7 = 0.0;
    fVar1 = fStack_24;
    while( true ) {
      fVar5 = fVar8;
      if (((int)param_3 < (int)fVar1) ||
         (((fVar8 = (float)((int)fStack_24 + (int)fVar5), fVar8 == fVar3 && (0 < (int)fVar3)) &&
          (*(short *)(param_2[4] + -2 + (longlong)(int)fVar3 * 2) != 10)))) goto LAB_002135ed;
      param_1[1] = fStack_30 + param_1[1];
      fVar7 = fVar5;
      if (fVar8 == fVar3) break;
      FUN_00212c70(&fStack_38,param_2,fVar8);
      fVar1 = (float)((int)fStack_24 + (int)fVar8);
    }
    fStack_24 = 0.0;
    fVar5 = fVar8;
LAB_002135ed:
    *param_1 = fStack_38;
    param_1[3] = fVar5;
    param_1[4] = fStack_24;
    param_1[5] = fVar7;
    param_1[2] = fStack_28 - fStack_2c;
    fVar3 = _DAT_00683768;
    if ((int)fVar5 < (int)param_3) {
      lVar6 = (longlong)(int)fVar5 * 2;
      do {
        uVar2 = *(ushort *)(lVar6 + param_2[4]);
        fVar8 = fVar3;
        if (uVar2 != 10) {
          piVar4 = *(int **)(*param_2 + 0x3d78);
          if ((int)(uint)uVar2 < *piVar4) {
            fVar8 = *(float *)(*(longlong *)(piVar4 + 2) + (ulonglong)uVar2 * 4);
          }
          else {
            fVar8 = (float)piVar4[4];
          }
          fVar8 = (*(float *)(*param_2 + 0x3d80) / (float)piVar4[5]) * fVar8;
        }
        fStack_38 = fStack_38 + fVar8;
        fVar5 = (float)((int)fVar5 + 1);
        lVar6 = lVar6 + 2;
        *param_1 = fStack_38;
      } while ((int)fVar5 < (int)param_3);
    }
  }
  return;
}

