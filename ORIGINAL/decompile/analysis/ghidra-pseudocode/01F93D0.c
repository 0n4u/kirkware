/* Ghidra decompilation of payload RVA 0x1F93D0.
   Recorded boundary 873 bytes; Ghidra body 873 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f93d0(longlong param_1,float *param_2,float param_3,float param_4,float param_5,
                 int param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_88;
  float fStack_84;
  
  fVar9 = _DAT_006835ac;
  fVar7 = _DAT_006834f4;
  if (param_3 < _DAT_00683220) {
    FUN_001df1a0(param_1 + 0x78);
  }
  else if (param_6 < 1) {
    if (*(float *)(*(longlong *)(param_1 + 0x38) + 0x1c0) < param_3) {
      fVar9 = (float)((uint)(param_5 - param_4) & _DAT_00684050);
      iVar3 = (int)(_DAT_006834f4 / fVar9);
      iVar4 = FUN_001f75c0();
      fVar7 = (float)FUN_004d37f0(((float)iVar4 * fVar9) / fVar7);
      if (iVar3 <= (int)fVar7) {
        iVar3 = (int)fVar7;
      }
      FUN_001f9250(param_1,param_2,param_3,param_4,param_5,iVar3);
    }
    else {
      fVar8 = (param_5 * _DAT_006835ac) / _DAT_006834f4;
      fVar7 = (param_4 * _DAT_006835ac) / _DAT_006834f4;
      if (param_4 <= param_5) {
        fVar7 = (float)FUN_004d37f0();
        iVar3 = (int)fVar7;
        if ((0.0 <= fVar8) || ((float)(int)fVar8 == fVar8)) {
          iVar4 = (int)fVar8;
        }
        else {
          iVar4 = (int)fVar8 + -1;
        }
        iVar6 = (int)(float)iVar4;
        iVar4 = iVar6 - iVar3;
      }
      else {
        iVar3 = (int)fVar7;
        if ((fVar7 < 0.0) && ((float)iVar3 != fVar7)) {
          iVar3 = iVar3 + -1;
        }
        iVar3 = (int)(float)iVar3;
        fVar7 = (float)FUN_004d37f0();
        iVar6 = (int)fVar7;
        iVar4 = iVar3 - iVar6;
      }
      iVar5 = 0;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      bVar1 = _DAT_00683154 <=
              (float)((uint)(((float)iVar3 * _DAT_006833f8 + (float)iVar3 * _DAT_006833f8) / fVar9 -
                            param_4) & _DAT_00684050);
      bVar2 = _DAT_00683154 <=
              (float)((uint)(param_5 -
                            ((float)iVar6 * _DAT_006833f8 + (float)iVar6 * _DAT_006833f8) / fVar9) &
                     _DAT_00684050);
      FUN_001df040(param_1 + 0x78,(uint)bVar2 + bVar1 + 1 + *(int *)(param_1 + 0x78) + iVar5);
      if (bVar1) {
        fVar7 = (float)FUN_00566ed0();
        fStack_88 = fVar7 * param_3 + *param_2;
        fVar7 = (float)FUN_00569290();
        fStack_84 = fVar7 * param_3 + param_2[1];
        FUN_001df1a0(param_1 + 0x78,&fStack_88);
      }
      if (0 < iVar5) {
        FUN_001f8fb0(param_1,param_2,param_3,iVar3,iVar6);
      }
      if (bVar2) {
        fVar7 = (float)FUN_00566ed0();
        fStack_88 = fVar7 * param_3 + *param_2;
        fVar7 = (float)FUN_00569290();
        fStack_84 = fVar7 * param_3 + param_2[1];
        FUN_001df1a0(param_1 + 0x78,&fStack_88);
      }
    }
  }
  else {
    FUN_001f9250();
  }
  return;
}

