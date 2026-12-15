/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65cf0
 * RVA: 0x65CF0
 * Ghidra symbol: FUN_1e5dcc65cf0
 * Signature: undefined FUN_1e5dcc65cf0(void)
 */

ulonglong FUN_1e5dcc65cf0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  char *pcVar12;
  longlong lVar13;
  ulonglong uVar14;
  char *pcVar15;
  
  if (**(longlong **)(param_1 + 0x38) ==
      (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38)) {
    lVar11 = *(longlong *)(param_1 + 0x88);
    lVar13 = lVar11;
    do {
      pcVar15 = *(char **)(param_1 + 0x80);
      plVar1 = (longlong *)(param_1 + 0x70);
      pcVar12 = *(char **)(param_1 + 0x78);
      if (pcVar12 == pcVar15) {
        *(longlong *)(param_1 + 0x78) = *plVar1;
        lVar11 = (**(code **)(**(longlong **)(param_1 + 0x68) + 0x40))
                           (*(longlong **)(param_1 + 0x68),*plVar1,*(undefined8 *)(param_1 + 0x98));
        pcVar15 = (char *)(*plVar1 + lVar11);
        pcVar12 = *(char **)(param_1 + 0x78);
        *(char **)(param_1 + 0x80) = pcVar15;
        if (pcVar15 == pcVar12) break;
        lVar11 = *(longlong *)(param_1 + 0x88);
      }
      if ((*(char *)(param_1 + 0xa0) != '\0') && (*(char *)(param_1 + 0xa1) == '\0')) {
        cVar8 = *pcVar12;
        cVar2 = pcVar12[1];
        if ((cVar8 == '\x1f') && (cVar2 == -0x75)) {
          bVar6 = true;
LAB_1e5dcc65dd0:
          bVar7 = false;
        }
        else {
          bVar6 = false;
          if ((cVar8 != 'x') || (((cVar2 != '\x01' && (cVar2 != -100)) && (cVar2 != -0x26))))
          goto LAB_1e5dcc65dd0;
          bVar7 = true;
        }
        if ((pcVar15 < pcVar12 + 1) || ((!bVar6 && (!bVar7)))) {
          cVar3 = pcVar12[2];
          if ((cVar8 == 'B') && ((cVar2 == 'Z' && (cVar3 == 'h')))) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          if ((pcVar15 < pcVar12 + 2) || (!bVar6)) {
            if ((cVar8 == -3) &&
               ((((cVar2 == '7' && (cVar3 == 'z')) && (pcVar12[3] == 'X')) &&
                ((pcVar12[4] == 'Z' && (pcVar12[5] == '\0')))))) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            if ((pcVar15 < pcVar12 + 5) || (!bVar6)) {
              if ((cVar8 == '(') && (((cVar2 == -0x4b && (cVar3 == '/')) && (pcVar12[3] == -3)))) {
                bVar6 = true;
              }
              else {
                bVar6 = false;
              }
              if ((pcVar15 < pcVar12 + 3) || (uVar9 = 3, !bVar6)) {
                uVar9 = 4;
              }
            }
            else {
              uVar9 = 2;
            }
          }
          else {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 0;
        }
        *(undefined4 *)(param_1 + 0xa4) = uVar9;
        *(undefined1 *)(param_1 + 0xa1) = 1;
        lVar11 = *(longlong *)(param_1 + 0x88);
      }
      if (*(int *)(param_1 + 0xa4) == 4) {
        *(longlong *)(param_1 + 0x88) = *plVar1;
        *plVar1 = lVar11;
        lVar13 = *(longlong *)(param_1 + 0x80);
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x70);
        *(longlong *)(param_1 + 0x78) = lVar11;
      }
      else {
        plVar1 = (longlong *)(param_1 + 0x90);
        if (*plVar1 == 0) {
          FUN_1e5dcc65710(param_1 + 0xa4,CONCAT71((int7)((ulonglong)pcVar15 >> 8),1),6);
        }
        (**(code **)(*(longlong *)*plVar1 + 0x48))
                  ((longlong *)*plVar1,*(undefined8 *)(param_1 + 0x78));
        (**(code **)(*(longlong *)*plVar1 + 0x50))
                  ((longlong *)*plVar1,*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x78));
        (**(code **)(*(longlong *)*plVar1 + 0x58))((longlong *)*plVar1,lVar13);
        (**(code **)(*(longlong *)*plVar1 + 0x60))
                  ((longlong *)*plVar1,
                   (*(int *)(param_1 + 0x98) - (int)lVar13) + *(int *)(param_1 + 0x88));
        (**(code **)(*(longlong *)*plVar1 + 8))((longlong *)*plVar1,0);
        lVar11 = (**(code **)(*(longlong *)*plVar1 + 0x28))();
        *(longlong *)(param_1 + 0x78) = lVar11;
        iVar10 = (**(code **)(*(longlong *)*plVar1 + 0x30))();
        *(longlong *)(param_1 + 0x80) = iVar10 + lVar11;
        lVar13 = (**(code **)(*(longlong *)*plVar1 + 0x38))();
        cVar8 = (**(code **)(*(longlong *)*plVar1 + 0x18))();
        if (cVar8 != '\0') {
          puVar4 = (undefined8 *)*plVar1;
          *plVar1 = 0;
          if (puVar4 != (undefined8 *)0x0) {
            (**(code **)*puVar4)(puVar4,1);
          }
        }
      }
      lVar11 = *(longlong *)(param_1 + 0x88);
    } while (lVar13 == lVar11);
    lVar11 = *(longlong *)(param_1 + 0x88);
    *(longlong *)(param_1 + 0xa8) = *(longlong *)(param_1 + 0xa8) + (lVar13 - lVar11);
    **(longlong **)(param_1 + 0x18) = lVar11;
    **(longlong **)(param_1 + 0x38) = lVar11;
    **(int **)(param_1 + 0x50) = (int)lVar13 - (int)lVar11;
  }
  pbVar5 = (byte *)**(undefined8 **)(param_1 + 0x38);
  uVar14 = 0xffffffff;
  if (pbVar5 != pbVar5 + **(int **)(param_1 + 0x50)) {
    uVar14 = (ulonglong)*pbVar5;
  }
  return uVar14;
}

