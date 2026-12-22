/* Ghidra decompilation of payload RVA 0x17DFF0.
   Recorded boundary 727 bytes; Ghidra body 727 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0017dff0(undefined8 *param_1,ulonglong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  char cVar11;
  ulonglong uVar12;
  
  plVar7 = (longlong *)*param_2;
  if (plVar7 < (longlong *)param_1[2]) {
    puVar8 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar8 = (undefined8 *)*param_1;
    }
    if (*(char *)((longlong)plVar7 + (longlong)puVar8) == '\"') {
      *param_2 = (ulonglong)((longlong)plVar7 + 1);
      param_3[2] = 0;
      plVar7 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        plVar7 = (longlong *)*param_3;
      }
      *(undefined1 *)plVar7 = 0;
      uVar10 = *param_2;
      if (uVar10 < (ulonglong)param_1[2]) {
        do {
          uVar1 = uVar10 + 1;
          *param_2 = uVar1;
          puVar8 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar8 = (undefined8 *)*param_1;
          }
          cVar11 = *(char *)(uVar10 + (longlong)puVar8);
          if (cVar11 == '\\') {
            if ((ulonglong)param_1[2] <= uVar1) goto LAB_0017e1af;
            *param_2 = uVar10 + 2;
            puVar8 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar8 = (undefined8 *)*param_1;
            }
            cVar11 = *(char *)(uVar10 + 1 + (longlong)puVar8);
            if (cVar11 == 'n') {
              plVar7 = (longlong *)FUN_00029e30(param_3,10);
            }
            else if (cVar11 == 't') {
              plVar7 = (longlong *)FUN_00029e30(param_3,9);
            }
            else if (cVar11 == 'r') {
              plVar7 = (longlong *)FUN_00029e30(param_3,0xd);
            }
            else if (cVar11 == '\"') {
              plVar7 = (longlong *)FUN_00029e30(param_3,0x22);
            }
            else if (cVar11 == '\\') {
              plVar7 = (longlong *)FUN_00029e30(param_3,0x5c);
            }
            else {
              iVar5 = FUN_004cb230(cVar11);
              if (iVar5 != 0) {
                cVar11 = cVar11 + -0x30;
                iVar5 = 1;
                do {
                  if ((ulonglong)param_1[2] <= *param_2) break;
                  puVar8 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    puVar8 = (undefined8 *)*param_1;
                  }
                  iVar6 = FUN_004cb230(*(undefined1 *)(*param_2 + (longlong)puVar8));
                  if (iVar6 == 0) break;
                  puVar8 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    puVar8 = (undefined8 *)*param_1;
                  }
                  iVar5 = iVar5 + 1;
                  cVar11 = *(char *)(*param_2 + (longlong)puVar8) + cVar11 * '\n' + -0x30;
                  *param_2 = *param_2 + 1;
                } while (iVar5 < 3);
              }
              plVar7 = (longlong *)FUN_00029e30(param_3,cVar11);
            }
          }
          else {
            if (cVar11 == '\"') {
              return CONCAT71((int7)(uVar1 >> 8),1);
            }
LAB_0017e1af:
            uVar10 = param_3[2];
            uVar1 = param_3[3];
            if (uVar10 < uVar1) {
              param_3[2] = uVar10 + 1;
              plVar7 = param_3;
              if (0xf < uVar1) {
                plVar7 = (longlong *)*param_3;
              }
              *(char *)(uVar10 + (longlong)plVar7) = cVar11;
              *(undefined1 *)(uVar10 + 1 + (longlong)plVar7) = 0;
            }
            else {
              if (uVar10 == 0x7fffffffffffffff) {
                FUN_00005ce0();
                pcVar4 = (code *)swi(3);
                uVar10 = (*pcVar4)();
                return uVar10;
              }
              uVar12 = uVar10 + 1 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar1 >> 1) < uVar1) {
                  uVar12 = 0x7fffffffffffffff;
                }
                else {
                  uVar2 = uVar1 + (uVar1 >> 1);
                  if (uVar12 < uVar2) {
                    uVar12 = uVar2;
                  }
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              lVar9 = FUN_000108e0(uVar12 + 1);
              param_3[3] = uVar12;
              param_3[2] = uVar10 + 1;
              if (uVar1 < 0x10) {
                plVar7 = (longlong *)FUN_0056b4d0(lVar9,param_3,uVar10);
                *(char *)(uVar10 + lVar9) = cVar11;
                *(undefined1 *)(uVar10 + 1 + lVar9) = 0;
              }
              else {
                lVar3 = *param_3;
                FUN_0056b4d0(lVar9,lVar3,uVar10);
                *(char *)(uVar10 + lVar9) = cVar11;
                *(undefined1 *)(uVar10 + 1 + lVar9) = 0;
                plVar7 = (longlong *)FUN_00011830(param_3,lVar3,uVar1);
              }
              *param_3 = lVar9;
            }
          }
          uVar10 = *param_2;
        } while (uVar10 < (ulonglong)param_1[2]);
      }
    }
  }
  return (ulonglong)plVar7 & 0xffffffffffffff00;
}

