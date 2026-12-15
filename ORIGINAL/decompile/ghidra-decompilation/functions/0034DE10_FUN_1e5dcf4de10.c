/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4de10
 * RVA: 0x34DE10
 * Ghidra symbol: FUN_1e5dcf4de10
 * Signature: undefined FUN_1e5dcf4de10(void)
 */

char FUN_1e5dcf4de10(longlong *param_1,int param_2)

{
  uint *puVar1;
  short *psVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  
  lVar11 = 0;
  do {
    uVar8 = *(uint *)((longlong)param_1 + 0x9c);
    uVar7 = 0;
    if (uVar8 < 0x103) {
      FUN_1e5dcf4cd20(param_1);
      uVar8 = *(uint *)((longlong)param_1 + 0x9c);
      if ((uVar8 < 0x103) && (param_2 == 0)) {
        return '\0';
      }
      piVar13 = (int *)((longlong)param_1 + 0x94);
      if (uVar8 == 0) {
        *(undefined4 *)((longlong)param_1 + 0x170c) = 0;
        if (param_2 == 4) {
          uVar8 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar8) {
            lVar11 = (ulonglong)uVar8 + param_1[10];
          }
          FUN_1e5dcf506e0(param_1,lVar11,*piVar13 - uVar8,1);
          *(int *)((longlong)param_1 + 0x84) = *piVar13;
          FUN_1e5dcf4be60(*param_1);
          return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
        }
        if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
          uVar8 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar8) {
            lVar11 = (ulonglong)uVar8 + param_1[10];
          }
          FUN_1e5dcf506e0(param_1,lVar11,*piVar13 - uVar8,0);
          *(int *)((longlong)param_1 + 0x84) = *piVar13;
          FUN_1e5dcf4be60(*param_1);
          if (*(int *)(*param_1 + 0x18) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    *(undefined4 *)(param_1 + 0x11) = 0;
    if ((2 < uVar8) && (*(uint *)((longlong)param_1 + 0x94) != 0)) {
      pcVar12 = (char *)(param_1[10] + (ulonglong)*(uint *)((longlong)param_1 + 0x94));
      cVar3 = pcVar12[-1];
      if ((cVar3 == *pcVar12) &&
         ((cVar3 == pcVar12[1] && (pcVar9 = pcVar12 + 2, cVar3 == pcVar12[2])))) {
        while (((((iVar6 = (int)pcVar9 + 1, cVar3 == pcVar9[1] &&
                  (iVar5 = (int)(pcVar9 + 2), iVar6 = iVar5, cVar3 == pcVar9[2])) &&
                 (iVar6 = iVar5 + 1, cVar3 == pcVar9[3])) &&
                ((iVar6 = iVar5 + 2, cVar3 == pcVar9[4] && (iVar6 = iVar5 + 3, cVar3 == pcVar9[5])))
                ) && ((iVar6 = iVar5 + 4, cVar3 == pcVar9[6] &&
                      (iVar6 = iVar5 + 5, cVar3 == pcVar9[7]))))) {
          pcVar9 = pcVar9 + 8;
          iVar6 = (int)pcVar9;
          if ((cVar3 != *pcVar9) || (pcVar12 + 0x102 <= pcVar9)) break;
        }
        uVar8 = *(uint *)((longlong)param_1 + 0x9c);
        uVar7 = (iVar6 - (int)(pcVar12 + 0x102)) + 0x102;
        *(uint *)(param_1 + 0x11) = uVar7;
        if (uVar8 < uVar7) {
          *(uint *)(param_1 + 0x11) = uVar8;
          uVar7 = uVar8;
        }
      }
    }
    puVar1 = (uint *)((longlong)param_1 + 0x94);
    if (uVar7 < 3) {
      bVar4 = *(byte *)((ulonglong)*puVar1 + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar4;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)bVar4 * 4 + 0xbc);
      *psVar2 = *psVar2 + 1;
      bVar14 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
      *puVar1 = *puVar1 + 1;
    }
    else {
      bVar4 = (char)uVar7 - 3;
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 1;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar4;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_1e5dd25ef00)[bVar4] * 4 + 0x4c0)
      ;
      *psVar2 = *psVar2 + 1;
      *(short *)(param_1 + 0x136) = (short)param_1[0x136] + 1;
      bVar14 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      lVar10 = param_1[0x11];
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) - (int)lVar10;
      *puVar1 = *puVar1 + (int)lVar10;
    }
    if (bVar14) {
      uVar8 = *(uint *)((longlong)param_1 + 0x84);
      lVar10 = lVar11;
      if (-1 < (int)uVar8) {
        lVar10 = (ulonglong)uVar8 + param_1[10];
      }
      FUN_1e5dcf506e0(param_1,lVar10,*puVar1 - uVar8,0);
      *(uint *)((longlong)param_1 + 0x84) = *puVar1;
      FUN_1e5dcf4be60(*param_1);
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  } while( true );
}

