/* Ghidra decompilation of payload RVA 0x1FF070.
   Recorded boundary 599 bytes; Ghidra body 599 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float * FUN_001ff070(int *param_1,float *param_2,float param_3,float param_4,float param_5,
                    char *param_6,char *param_7,undefined8 *param_8)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  float fVar11;
  float fVar12;
  
  fVar4 = param_5;
  pcVar10 = param_7;
  if (param_7 == (char *)0x0) {
    lVar6 = -1;
    do {
      lVar3 = lVar6 + 1;
      lVar6 = lVar6 + 1;
    } while (param_6[lVar3] != '\0');
    pcVar10 = param_6 + lVar6;
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  fVar12 = 0.0;
  fVar1 = (float)param_1[5];
  bVar2 = param_5 <= 0.0;
  pcVar7 = (char *)0x0;
  pcVar9 = param_6;
  if (param_6 < pcVar10) {
    do {
      if (bVar2) {
LAB_001ff198:
        param_5 = (float)(int)*pcVar9;
        if ((uint)param_5 < 0x80) {
          pcVar8 = pcVar9 + 1;
        }
        else {
          iVar5 = FUN_001c6a00(&param_5,pcVar9,pcVar10);
          pcVar8 = pcVar9 + iVar5;
        }
        if ((uint)param_5 < 0x20) {
          if (param_5 == 1.4013e-44) {
            fVar11 = *param_2;
            if (*param_2 <= fVar12) {
              fVar11 = fVar12;
            }
            param_2[1] = param_3 + param_2[1];
            *param_2 = fVar11;
            fVar11 = 0.0;
          }
          else {
            fVar11 = fVar12;
            if (param_5 != 1.82169e-44) goto LAB_001ff1ff;
          }
        }
        else {
LAB_001ff1ff:
          if ((int)param_5 < *param_1) {
            fVar11 = *(float *)(*(longlong *)(param_1 + 2) + (ulonglong)(uint)param_5 * 4);
          }
          else {
            fVar11 = (float)param_1[4];
          }
          fVar11 = fVar11 * (param_3 / fVar1) + fVar12;
          if (param_4 <= fVar11) break;
        }
      }
      else {
        if (pcVar7 == (char *)0x0) {
          pcVar7 = (char *)FUN_001fef00(param_1,param_3 / fVar1,pcVar9,pcVar10,fVar4 - fVar12);
        }
        if (pcVar9 < pcVar7) goto LAB_001ff198;
        if (*param_2 <= fVar12 && fVar12 != *param_2) {
          *param_2 = fVar12;
        }
        pcVar7 = (char *)0x0;
        param_2[1] = param_3 + param_2[1];
        for (pcVar8 = pcVar9; (pcVar8 < pcVar10 && ((*pcVar8 == ' ' || (*pcVar8 == '\t'))));
            pcVar8 = pcVar8 + 1) {
        }
        fVar11 = 0.0;
        if (*pcVar8 == '\n') {
          pcVar8 = pcVar8 + 1;
        }
      }
      pcVar9 = pcVar8;
      fVar12 = fVar11;
    } while (pcVar8 < pcVar10);
  }
  if (*param_2 <= fVar12 && fVar12 != *param_2) {
    *param_2 = fVar12;
  }
  if ((0.0 < fVar12) || (param_2[1] == 0.0)) {
    param_2[1] = param_3 + param_2[1];
  }
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = pcVar9;
  }
  return param_2;
}

