/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd097170
 * RVA: 0x497170
 * Ghidra symbol: FUN_1e5dd097170
 * Signature: undefined FUN_1e5dd097170(void)
 */

ulonglong FUN_1e5dd097170(int *param_1,longlong *param_2,longlong param_3,ulonglong *param_4,
                         ulonglong param_5)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  uVar12 = *param_4;
  if (uVar12 < param_5) {
    do {
      iVar5 = *param_1;
      iVar9 = 0;
      if (iVar5 == 0) {
        if ((*(int *)((longlong)param_2 + 0x24) - (int)param_2[3]) +
            *(int *)((longlong)param_2 + 0x1c) == 0) {
          lVar10 = param_2[0xd];
          if ((int)lVar10 == 3) {
            *(undefined1 *)(uVar12 + param_3) = 0;
            *param_4 = uVar12 + 1;
          }
          return (ulonglong)((int)lVar10 != 0);
        }
        if ((*(char *)((longlong)param_1 + 0x81) != '\0') &&
           (uVar12 = FUN_1e5dd095fe0(*(undefined8 *)(param_1 + 2),param_1 + 4), (int)uVar12 != 0)) {
          return uVar12;
        }
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        *param_1 = 1;
LAB_1e5dd09729a:
        if (*(uint *)((longlong)param_2 + 100) <= 0x200000U - param_1[0x22]) {
          iVar9 = (((int)param_2[3] - *(int *)((longlong)param_2 + 0x1c)) -
                  *(uint *)((longlong)param_2 + 100)) + (0x200000U - param_1[0x22]);
        }
        lVar10 = param_2[3];
        iVar5 = *(int *)((longlong)param_2 + 0x1c);
        iVar9 = FUN_1e5dd095930(*(undefined8 *)(param_1 + 2),param_2,(longlong)param_1 + 0xa6,
                                param_1 + 0x24,0x10000,iVar9);
        uVar6 = *(uint *)((longlong)param_2 + 0x1c);
        uVar12 = (ulonglong)(((int)param_2[3] - uVar6) - ((int)lVar10 - iVar5)) +
                 *(longlong *)(param_1 + 0x22);
        *(ulonglong *)(param_1 + 0x22) = uVar12;
        if (iVar9 != 1) {
          return 0;
        }
        if (*(ulonglong *)(param_1 + 0x24) < uVar12) {
          if ((char)param_1[0x20] == '\0') {
            lVar10 = 1;
            if (*(char *)((longlong)param_1 + 0x81) == '\0') {
              *(undefined1 *)((longlong)param_1 + 0xa1) = 0x80;
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0xa1) = 0xa0;
            }
          }
          else {
            uVar8 = 0xe0;
            if (*(char *)((longlong)param_1 + 0x82) == '\0') {
              uVar8 = 0xc0;
            }
            *(undefined1 *)(param_1 + 0x28) = uVar8;
            lVar10 = 0;
          }
          *(longlong *)(param_1 + 0x26) = lVar10;
          lVar1 = uVar12 - 1;
          pcVar3 = (char *)(lVar10 + 0xa0 + (longlong)param_1);
          *pcVar3 = *pcVar3 + (char)((ulonglong)lVar1 >> 0x10);
          *(char *)(lVar10 + 0xa1 + (longlong)param_1) = (char)((ulonglong)lVar1 >> 8);
          *(char *)(lVar10 + 0xa2 + (longlong)param_1) = (char)lVar1;
          lVar1 = *(longlong *)(param_1 + 0x24);
          *(char *)(lVar10 + 0xa3 + (longlong)param_1) = (char)((ulonglong)(lVar1 + -1) >> 8);
          *(char *)(lVar10 + 0xa4 + (longlong)param_1) = (char)(lVar1 + -1);
          if ((char)param_1[0x20] != '\0') {
            FUN_1e5dd0968b0(param_1 + 4,lVar10 + 0xa5 + (longlong)param_1);
          }
          *(longlong *)(param_1 + 0x24) = *(longlong *)(param_1 + 0x24) + 6;
          *(undefined1 *)((longlong)param_1 + 0x81) = 0;
          *(undefined1 *)(param_1 + 0x20) = 0;
          *(undefined1 *)((longlong)param_1 + 0x82) = 0;
          *param_1 = 2;
LAB_1e5dd09744b:
          FUN_1e5dd087520(param_1 + 0x28,param_1 + 0x26,*(undefined8 *)(param_1 + 0x24),param_3,
                          param_4,param_5);
          bVar13 = *(longlong *)(param_1 + 0x26) == *(longlong *)(param_1 + 0x24);
          goto LAB_1e5dd097480;
        }
        cVar4 = *(char *)((longlong)param_1 + 0x82);
        lVar10 = uVar12 + uVar6;
        *(longlong *)(param_1 + 0x22) = lVar10;
        *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
        *(char *)(param_1 + 0x28) = (cVar4 == '\0') + '\x01';
        *(undefined2 *)((longlong)param_1 + 0x81) = 1;
        *(char *)((longlong)param_1 + 0xa2) = (char)lVar10 + -1;
        *(char *)((longlong)param_1 + 0xa1) = (char)((ulonglong)(lVar10 + -1) >> 8);
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        *param_1 = 3;
      }
      else {
        if (iVar5 == 1) goto LAB_1e5dd09729a;
        if (iVar5 == 2) goto LAB_1e5dd09744b;
        if (iVar5 != 3) {
          if (iVar5 == 4) goto LAB_1e5dd097219;
          goto LAB_1e5dd097485;
        }
        FUN_1e5dd087520(param_1 + 0x28,param_1 + 0x26,3,param_3,param_4,param_5);
        if (*(longlong *)(param_1 + 0x26) != 3) {
          return 0;
        }
        *param_1 = 4;
LAB_1e5dd097219:
        uVar12 = *(ulonglong *)(param_1 + 0x22);
        uVar7 = *param_4;
        uVar11 = param_5 - uVar7;
        if (uVar12 <= param_5 - uVar7) {
          uVar11 = uVar12;
        }
        FUN_1e5dd16b4d0(uVar7 + param_3,(*(uint *)(param_2 + 3) - uVar12) + *param_2,uVar11);
        plVar2 = (longlong *)(param_1 + 0x22);
        *plVar2 = *plVar2 - uVar11;
        bVar13 = *plVar2 == 0;
        *param_4 = uVar7 + uVar11;
LAB_1e5dd097480:
        if (!bVar13) {
          return 0;
        }
        *param_1 = 0;
      }
LAB_1e5dd097485:
      uVar12 = *param_4;
    } while (uVar12 < param_5);
  }
  return 0;
}

