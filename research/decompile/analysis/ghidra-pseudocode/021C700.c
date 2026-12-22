/* Ghidra decompilation of payload RVA 0x21C700.
   Recorded boundary 800 bytes; Ghidra body 800 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0021c700(char *param_1,float *param_2,uint param_3)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fStackX_20;
  float fStackX_24;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar13;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar2 = _DAT_007ea8c8;
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  cVar3 = FUN_001d7b70(2);
  if (cVar3 != '\0') {
    if (param_1 != (char *)0x0) {
      pcVar4 = param_1;
      if (param_1 != (char *)0xffffffffffffffff) {
        while (*pcVar4 != '\0') {
          pcVar1 = pcVar4 + 1;
          if (((*pcVar4 == '#') && (*pcVar1 == '#')) ||
             (pcVar4 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
        }
      }
      if (param_1 < pcVar4) {
        FUN_00208010(param_1,pcVar4,0);
        FUN_0020d050();
      }
    }
    fVar10 = *(float *)(lVar2 + 0x3930);
    fStackX_20 = fVar10 + fVar10 + *(float *)(lVar2 + 0x3d80) * _DAT_006833d4;
    fStack_3c = _DAT_006832b0;
    if ((param_3 & 2) == 0) {
      fStack_3c = param_2[3];
    }
    fStack_48 = *param_2;
    fStack_44 = param_2[1];
    fStack_40 = param_2[2];
    if (0.0 <= fStack_48) {
      fVar10 = _DAT_006832b0;
      if (fStack_48 <= _DAT_006832b0) {
        fVar10 = fStack_48;
      }
    }
    else {
      fVar10 = 0.0;
    }
    iVar8 = (int)(fVar10 * _DAT_00683684 + _DAT_00683220);
    if (0.0 <= fStack_44) {
      fVar10 = _DAT_006832b0;
      if (fStack_44 <= _DAT_006832b0) {
        fVar10 = fStack_44;
      }
    }
    else {
      fVar10 = 0.0;
    }
    iVar7 = (int)(fVar10 * _DAT_00683684 + _DAT_00683220);
    if (0.0 <= fStack_40) {
      fVar10 = _DAT_006832b0;
      if (fStack_40 <= _DAT_006832b0) {
        fVar10 = fStack_40;
      }
    }
    else {
      fVar10 = 0.0;
    }
    iVar6 = (int)(fVar10 * _DAT_00683684 + _DAT_00683220);
    if ((param_3 & 2) == 0) {
      fVar10 = param_2[3];
      if (0.0 <= fVar10) {
        fVar9 = _DAT_006832b0;
        if (fVar10 <= _DAT_006832b0) {
          fVar9 = fVar10;
        }
      }
      else {
        fVar9 = 0.0;
      }
      iVar5 = (int)(fVar9 * _DAT_00683684 + _DAT_00683220);
    }
    else {
      iVar5 = 0xff;
    }
    fStackX_24 = fStackX_20;
    FUN_0021be80(0x670890,&fStack_48,param_3 & 0x18060002 | 0x40,&fStackX_20);
    FUN_001d6870(0,_DAT_00683768);
    if (((param_3 >> 0x1b & 1) == 0) && ((param_3 & 0x18000000) != 0)) {
      if ((param_3 >> 0x1c & 1) != 0) {
        if ((param_3 & 2) == 0) {
          FUN_00208800(0x670990,(double)*param_2,(double)param_2[1],(double)param_2[2],
                       (double)param_2[3]);
        }
        else {
          FUN_00208800(0x670970,(double)*param_2,(double)param_2[1],(double)param_2[2]);
        }
      }
    }
    else if ((param_3 & 2) == 0) {
      FUN_00208800(0x6708e0,iVar8,iVar7,iVar6,CONCAT44(uVar11,iVar5),iVar8,iVar7,
                   CONCAT44(uVar12,iVar6),CONCAT44(uVar13,iVar5),(double)*param_2,(double)param_2[1]
                   ,(double)param_2[2],(double)param_2[3]);
    }
    else {
      FUN_00208800(0x6708a0,iVar8,iVar7,iVar6,CONCAT44(uVar11,iVar8),iVar7,iVar6,(double)*param_2,
                   (double)param_2[1],(double)param_2[2]);
    }
    FUN_001d2910();
  }
  return;
}

