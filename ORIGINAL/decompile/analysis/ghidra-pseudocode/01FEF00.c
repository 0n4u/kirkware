/* Ghidra decompilation of payload RVA 0x1FEF00.
   Recorded boundary 364 bytes; Ghidra body 364 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


char * FUN_001fef00(int *param_1,float param_2,char *param_3,char *param_4,float param_5)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pcVar8 = (char *)0x0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar10 = 0.0;
  bVar1 = true;
  param_2 = param_5 / param_2;
  pcVar5 = param_3;
  pcVar4 = param_3;
  pcVar6 = param_3;
  if (param_3 < param_4) {
    do {
      param_5 = (float)(int)*pcVar4;
      if ((uint)param_5 < 0x80) {
        lVar3 = 1;
      }
      else {
        iVar2 = FUN_001c6a00(&param_5,pcVar4,param_4);
        lVar3 = (longlong)iVar2;
      }
      pcVar5 = pcVar4 + lVar3;
      pcVar7 = pcVar6;
      if ((uint)param_5 < 0x20) {
        if (param_5 == 1.4013e-44) {
          fVar10 = 0.0;
          fVar12 = 0.0;
          fVar11 = 0.0;
          bVar1 = true;
        }
        else if (param_5 != 1.82169e-44) goto LAB_001fefad;
      }
      else {
LAB_001fefad:
        if ((int)param_5 < *param_1) {
          fVar9 = *(float *)(*(longlong *)(param_1 + 2) + (ulonglong)(uint)param_5 * 4);
        }
        else {
          fVar9 = (float)param_1[4];
        }
        if (((param_5 == 4.48416e-44) || (param_5 == 1.26117e-44)) || (param_5 == 1.72192e-41)) {
          if (bVar1) {
            fVar11 = fVar11 + fVar10;
            fVar10 = 0.0;
            pcVar7 = pcVar4;
          }
          fVar10 = fVar10 + fVar9;
LAB_001ff018:
          bVar1 = false;
        }
        else {
          fVar12 = fVar12 + fVar9;
          pcVar7 = pcVar5;
          if (!bVar1) {
            fVar10 = fVar10 + fVar12;
            fVar12 = 0.0;
            fVar11 = fVar11 + fVar10;
            fVar10 = 0.0;
            pcVar7 = pcVar6;
            pcVar8 = pcVar6;
          }
          if (((uint)param_5 < 0x40) &&
             ((0x8800500600000000U >> ((ulonglong)(uint)param_5 & 0x3f) & 1) != 0))
          goto LAB_001ff018;
          bVar1 = true;
        }
        if (param_2 < fVar12 + fVar11) {
          pcVar5 = pcVar4;
          if ((fVar12 < param_2) && (pcVar5 = pcVar7, pcVar8 != (char *)0x0)) {
            pcVar5 = pcVar8;
          }
          break;
        }
      }
      pcVar4 = pcVar5;
      pcVar6 = pcVar7;
    } while (pcVar5 < param_4);
    if (pcVar5 == param_3) {
      return pcVar5 + 1;
    }
  }
  return pcVar5;
}

