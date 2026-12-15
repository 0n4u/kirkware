/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfefa10
 * RVA: 0x3EFA10
 * Ghidra symbol: FUN_1e5dcfefa10
 * Signature: undefined FUN_1e5dcfefa10(void)
 */

undefined8
FUN_1e5dcfefa10(undefined8 param_1,longlong param_2,longlong param_3,char param_4,char *param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  
  cVar8 = '\0';
  lVar10 = 0;
  lVar4 = FUN_1e5dcfeec00(*(undefined8 *)(param_2 + 0x60));
  lVar4 = FUN_1e5dcc0eab0(param_3 + lVar4 * 0x20);
  if (lVar4 != 0) {
    do {
      lVar5 = FUN_1e5dcc0eaa0(lVar4);
      pcVar7 = *(char **)(lVar5 + 0x40);
      lVar9 = *(longlong *)(param_2 + 0x40) - (longlong)pcVar7;
      do {
        cVar1 = *pcVar7;
        cVar2 = pcVar7[lVar9];
        if (cVar1 != cVar2) break;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        lVar9 = *(longlong *)(param_2 + 0x60);
        if (*(longlong *)(lVar5 + 0x60) == 0) {
          if (lVar9 == 0) goto LAB_1e5dcfefac3;
        }
        else if ((lVar9 != 0) &&
                (iVar3 = FUN_1e5dcfe83b0(*(longlong *)(lVar5 + 0x60),lVar9), iVar3 != 0)) {
LAB_1e5dcfefac3:
          if ((*(longlong *)(lVar5 + 0x58) != 0) &&
             ((((*(longlong *)(param_2 + 0x58) != 0 && (*(char *)(lVar5 + 0x75) != '\0')) &&
               (*(char *)(param_2 + 0x75) == '\0')) && (param_4 == '\0')))) {
            lVar6 = FUN_1e5dd0bdd7c(*(longlong *)(lVar5 + 0x58) + 1,0x2f);
            lVar9 = *(longlong *)(lVar5 + 0x58);
            if (lVar6 == 0) {
              lVar6 = -1;
              do {
                lVar6 = lVar6 + 1;
              } while (*(char *)(lVar9 + lVar6) != '\0');
            }
            else {
              lVar6 = lVar6 - lVar9;
            }
            iVar3 = FUN_1e5dcfe8420(lVar9,*(undefined8 *)(param_2 + 0x58),lVar6);
            if (iVar3 != 0) {
              FUN_1e5dcfe9190(param_1,
                              "cookie \'%s\' for domain \'%s\' dropped, would overlay an existing cookie"
                              ,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x60));
              return 8;
            }
          }
        }
      }
      if (lVar10 == 0) {
        pcVar7 = *(char **)(lVar5 + 0x40);
        lVar9 = *(longlong *)(param_2 + 0x40) - (longlong)pcVar7;
        do {
          cVar1 = *pcVar7;
          cVar2 = pcVar7[lVar9];
          if (cVar1 != cVar2) break;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          lVar9 = *(longlong *)(param_2 + 0x60);
          if (*(longlong *)(lVar5 + 0x60) == 0) {
            if (lVar9 != 0) goto LAB_1e5dcfefb91;
            cVar8 = '\x01';
          }
          else if (((lVar9 == 0) ||
                   (iVar3 = FUN_1e5dcfe83b0(*(longlong *)(lVar5 + 0x60),lVar9), iVar3 == 0)) ||
                  (*(char *)(lVar5 + 0x74) != *(char *)(param_2 + 0x74))) {
LAB_1e5dcfefb91:
            if (cVar8 == '\0') goto LAB_1e5dcfefbe4;
          }
          else {
            cVar8 = '\x01';
          }
          if (((*(longlong *)(lVar5 + 0x58) == 0) || (*(longlong *)(param_2 + 0x58) == 0)) ||
             (iVar3 = FUN_1e5dcfe83b0(), iVar3 != 0)) {
            if ((*(longlong *)(lVar5 + 0x58) == 0) == (*(longlong *)(param_2 + 0x58) == 0)) {
              lVar10 = lVar4;
              if ((*(char *)(param_2 + 0x76) == '\0') && (*(char *)(lVar5 + 0x76) != '\0')) {
                return 0xf;
              }
            }
            else {
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
      }
LAB_1e5dcfefbe4:
      lVar4 = FUN_1e5dcc50d80(lVar4);
    } while (lVar4 != 0);
    if (lVar10 != 0) {
      lVar4 = FUN_1e5dcc0eaa0(lVar10);
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(lVar4 + 0x70);
      FUN_1e5dcffdd10(lVar10);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x60));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x50));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x58));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x40));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x48));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
    }
  }
  *param_5 = cVar8;
  return 0;
}

