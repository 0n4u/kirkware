/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6020
 * RVA: 0x3B6020
 * Ghidra symbol: FUN_1e5dcfb6020
 * Signature: undefined FUN_1e5dcfb6020(void)
 */

ulonglong FUN_1e5dcfb6020(longlong param_1,uint *param_2,int param_3)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  IMAGE_DOS_HEADER *pIVar6;
  uint uVar7;
  char *pcVar8;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if (5 < param_3) {
    return 0;
  }
  uVar7 = 0;
  if (0 < param_3) {
    pIVar6 = &IMAGE_DOS_HEADER_1e5dcc00000;
    lVar5 = 0;
    do {
      if (*param_2 == 0) {
        FUN_1e5dcfb6420(plVar2);
        if ((int)plVar2[3] < 2) {
          pcVar4 = (char *)*plVar2;
          pcVar8 = pcVar4 + -1;
          do {
            if ((char *)plVar2[2] <= pcVar4) break;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *plVar2 = (longlong)pcVar4;
            if ((cVar1 == '\r') || (cVar1 == '\n')) {
              *(undefined4 *)(plVar2 + 3) = 2;
              goto LAB_1e5dcfb6186;
            }
          } while (cVar1 != '\x1a');
          *(undefined4 *)(plVar2 + 3) = 3;
        }
        else {
          pcVar8 = (char *)0x0;
        }
      }
      else {
        if ((int)plVar2[3] < 1) {
          do {
            pcVar8 = (char *)*plVar2;
            if ((char *)plVar2[2] <= pcVar8) goto LAB_1e5dcfb6128;
            cVar1 = *pcVar8;
            *plVar2 = (longlong)(pcVar8 + 1);
          } while ((cVar1 == ' ') || (cVar1 == '\t'));
          if ((cVar1 == '\r') || (cVar1 == '\n')) {
            *(undefined4 *)(plVar2 + 3) = 2;
          }
          else if (cVar1 == ';') {
            *(undefined4 *)(plVar2 + 3) = 1;
          }
          else if (cVar1 == '\x1a') {
LAB_1e5dcfb6128:
            *(undefined4 *)(plVar2 + 3) = 3;
          }
          if ((int)plVar2[3] < 1) {
            pcVar4 = (char *)*plVar2;
            pcVar8 = pcVar4 + -1;
            do {
              if ((char *)plVar2[2] <= pcVar4) break;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
              *plVar2 = (longlong)pcVar4;
              if ((cVar1 == ' ') || (cVar1 == '\t')) goto LAB_1e5dcfb6186;
              if ((cVar1 == '\r') || (cVar1 == '\n')) {
                *(undefined4 *)(plVar2 + 3) = 2;
                goto LAB_1e5dcfb6186;
              }
              if (cVar1 == ';') {
                *(undefined4 *)(plVar2 + 3) = 1;
                goto LAB_1e5dcfb6186;
              }
            } while (cVar1 != '\x1a');
            *(undefined4 *)(plVar2 + 3) = 3;
            goto LAB_1e5dcfb6186;
          }
        }
        pcVar8 = (char *)0x0;
      }
LAB_1e5dcfb6186:
      if (pcVar8 == (char *)0x0) break;
      if (*param_2 < 6) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfb61b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)(pIVar6->e_magic +
                          *(uint *)(pIVar6[0x76c6].e_magic + (longlong)(int)*param_2 * 4 + 0xc)))
                          (pIVar6->e_magic +
                           *(uint *)(pIVar6[0x76c6].e_magic + (longlong)(int)*param_2 * 4 + 0xc));
        return uVar3;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 1;
      param_2 = param_2 + 4;
    } while (lVar5 < param_3);
  }
  return (ulonglong)uVar7;
}

