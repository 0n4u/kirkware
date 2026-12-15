/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29950
 * RVA: 0x29950
 * Ghidra symbol: thunk_FUN_1e5dcc29310
 * Signature: undefined thunk_FUN_1e5dcc29310(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_1e5dcc29310(void)

{
  ulonglong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char *pcVar8;
  undefined8 *******pppppppuVar9;
  char *******pppppppcVar10;
  char *******pppppppcVar11;
  ulonglong *puVar12;
  undefined8 *******pppppppuVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  char *******pppppppcVar19;
  undefined8 *******pppppppuVar20;
  char *******pppppppcStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined8 *******pppppppuStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  undefined8 *******pppppppuStack_48;
  undefined8 uStack_40;
  size_t sStack_38;
  ulonglong uStack_30;
  
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0xf;
  pppppppuStack_68 = (undefined8 *******)0x0;
  iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd76cd80);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd76cdcc == 0x7fffffff) {
    DAT_1e5dd76cdcc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  uStack_40 = 0;
  sStack_38 = 1;
  uStack_30 = 0xf;
  pppppppuStack_48 = (undefined8 *******)0x0;
  puVar12 = (ulonglong *)((DAT_1e5dd76ccf0 & 0xaf63af4c8601a015) * 0x10 + _DAT_1e5dd76ccd8);
  uVar5 = puVar12[1];
  uVar17 = 0;
  uVar6 = uVar17;
  if (uVar5 != DAT_1e5dd76ccc8) {
    while( true ) {
      plVar7 = (longlong *)(uVar5 + 0x10);
      if (0xf < *(ulonglong *)(uVar5 + 0x28)) {
        plVar7 = (longlong *)*plVar7;
      }
      if (((*(longlong *)(uVar5 + 0x20) == 1) && (uVar6 = uVar5, *(char *)plVar7 == '2')) ||
         (uVar6 = uVar17, uVar5 == *puVar12)) break;
      uVar5 = *(ulonglong *)(uVar5 + 8);
    }
  }
  uVar5 = DAT_1e5dd76ccc8;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  if ((uVar5 == DAT_1e5dd76ccc8) || (*(longlong *)(uVar5 + 0x40) == 0)) {
    FUN_1e5dd0a02d0();
  }
  else {
    pppppppuVar13 = (undefined8 *******)(uVar5 + 0x30);
    if (&pppppppuStack_68 != (undefined8 ********)pppppppuVar13) {
      if (0xf < *(ulonglong *)(uVar5 + 0x48)) {
        pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
      }
      FUN_1e5dcc2a700(&pppppppuStack_68,pppppppuVar13);
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd76cd80);
    if (((DAT_1e5dd3ea8a8 != (longlong *)0x0) &&
        (cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))(), cVar3 != '\0')) &&
       ((plVar7 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))(), plVar7 != (longlong *)0x0
        && ((pcVar8 = (char *)(**(code **)(*plVar7 + 8))(), pcVar8 != (char *)0x0 &&
            (*pcVar8 != '\0')))))) {
      pppppppuStack_48 = (undefined8 *******)0x0;
      uStack_40 = 0;
      sStack_38 = 0;
      uStack_30 = 0;
      lVar16 = -1;
      do {
        lVar16 = lVar16 + 1;
      } while (pcVar8[lVar16] != '\0');
      FUN_1e5dcc0ca90(&pppppppuStack_48,pcVar8);
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0xf;
      pppppppcStack_88 = (char *******)0x0;
      uVar5 = uStack_58;
      pppppppuVar13 = pppppppuStack_68;
      do {
        pppppppuVar20 = pppppppuStack_48;
        uVar6 = uStack_70;
        uVar14 = uStack_78;
        pppppppcVar10 = pppppppcStack_88;
        if (uVar17 < uVar5) {
          pppppppuVar9 = &pppppppuStack_68;
          if (0xf < uStack_50) {
            pppppppuVar9 = pppppppuVar13;
          }
          bVar2 = *(byte *)((longlong)pppppppuVar9 + uVar17);
          if ((bVar2 < 0x3c) && ((0x800100000002400U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0))
          goto joined_r0x01e5dcc2964e;
          if (uStack_78 < uStack_70) {
            uStack_78 = uStack_78 + 1;
            pppppppcVar10 = (char *******)&pppppppcStack_88;
            if (0xf < uStack_70) {
              pppppppcVar10 = pppppppcStack_88;
            }
            *(byte *)((longlong)pppppppcVar10 + uVar14) = bVar2;
            *(char *)((longlong)pppppppcVar10 + uVar14 + 1) = '\0';
          }
          else {
            if (uStack_78 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            uVar5 = uStack_78 + 1;
            uVar18 = uVar5 | 0xf;
            if (uVar18 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uStack_70 >> 1) < uStack_70) {
                uVar18 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = (uStack_70 >> 1) + uStack_70;
                if (uVar18 < uVar1) {
                  uVar18 = uVar1;
                }
              }
            }
            else {
              uVar18 = 0x7fffffffffffffff;
            }
            pppppppcVar11 = (char *******)FUN_1e5dcc108e0(uVar18 + 1);
            pppppppcVar10 = pppppppcStack_88;
            uStack_78 = uVar5;
            uStack_70 = uVar18;
            if (uVar6 < 0x10) {
              FUN_1e5dd16b4d0(pppppppcVar11,&pppppppcStack_88);
              *(byte *)((longlong)pppppppcVar11 + uVar14) = bVar2;
              *(char *)((longlong)pppppppcVar11 + uVar14 + 1) = '\0';
            }
            else {
              FUN_1e5dd16b4d0(pppppppcVar11,pppppppcStack_88);
              *(byte *)((longlong)pppppppcVar11 + uVar14) = bVar2;
              *(char *)((longlong)pppppppcVar11 + uVar14 + 1) = '\0';
              pppppppcVar19 = pppppppcVar10;
              if ((0xfff < uVar6 + 1) &&
                 (pppppppcVar19 = (char *******)pppppppcVar10[-1],
                 (char *)0x1f < (char *)((longlong)pppppppcVar10 + (-8 - (longlong)pppppppcVar19))))
              {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250(pppppppcVar19);
            }
            pppppppcStack_88 = pppppppcVar11;
            uVar5 = uStack_58;
            pppppppuVar13 = pppppppuStack_68;
          }
        }
        else {
joined_r0x01e5dcc2964e:
          while (pppppppcStack_88 = pppppppcVar10, uStack_70 = uVar6, uStack_78 != 0) {
            pppppppcVar11 = (char *******)&pppppppcStack_88;
            if (0xf < uVar6) {
              pppppppcVar11 = pppppppcVar10;
            }
            if (*(char *)pppppppcVar11 != ' ') {
              pppppppcVar11 = (char *******)&pppppppcStack_88;
              if (0xf < uVar6) {
                pppppppcVar11 = pppppppcVar10;
              }
              uVar14 = uStack_30;
              if (*(char *)pppppppcVar11 != '\t') goto joined_r0x01e5dcc296eb;
            }
            pppppppcVar11 = (char *******)&pppppppcStack_88;
            if (0xf < uVar6) {
              pppppppcVar11 = pppppppcVar10;
            }
            uVar14 = uStack_78 - (uStack_78 != 0);
            FUN_1e5dd16b4d0(pppppppcVar11,
                            (char *)((longlong)pppppppcVar11 + (ulonglong)(uStack_78 != 0)),
                            uVar14 + 1);
            uStack_78 = uVar14;
            uVar5 = uStack_58;
            pppppppcVar10 = pppppppcStack_88;
            uVar6 = uStack_70;
          }
LAB_1e5dcc2978b:
          uStack_78 = 0;
          pppppppcVar11 = (char *******)&pppppppcStack_88;
          if (0xf < uVar6) {
            pppppppcVar11 = pppppppcVar10;
          }
          *(char *)pppppppcVar11 = '\0';
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 <= uVar5);
      uVar15 = 0;
      pppppppcVar10 = pppppppcStack_88;
      uVar6 = uStack_70;
      uVar14 = uStack_30;
      pppppppuVar20 = pppppppuStack_48;
LAB_1e5dcc297da:
      if (0xf < uVar6) {
        if ((0xfff < uVar6 + 1) &&
           ((char *)0x1f < (char *)((longlong)pppppppcVar10 + (-8 - (longlong)pppppppcVar10[-1]))))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      uStack_78 = 0;
      uStack_70 = 0xf;
      pppppppcStack_88 = (char *******)((ulonglong)pppppppcStack_88 & 0xffffffffffffff00);
      if (0xf < uVar14) {
        if ((0xfff < uVar14 + 1) &&
           (0x1f < (ulonglong)((longlong)pppppppuVar20 + (-8 - (longlong)pppppppuVar20[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dcc2986d;
    }
  }
  uVar15 = 0;
  pppppppuVar13 = pppppppuStack_68;
LAB_1e5dcc2986d:
  if (0xf < uStack_50) {
    pppppppuVar20 = pppppppuVar13;
    if ((0xfff < uStack_50 + 1) &&
       (pppppppuVar20 = (undefined8 *******)pppppppuVar13[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar13 + (-8 - (longlong)pppppppuVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar20);
  }
  return uVar15;
joined_r0x01e5dcc296eb:
  uVar5 = uStack_58;
  pppppppcStack_88 = pppppppcVar10;
  uStack_70 = uVar6;
  uStack_30 = uVar14;
  if (uStack_78 == 0) goto LAB_1e5dcc2978b;
  pppppppcVar11 = (char *******)&pppppppcStack_88;
  if (0xf < uVar6) {
    pppppppcVar11 = pppppppcVar10;
  }
  if (*(char *)((longlong)pppppppcVar11 + (uStack_78 - 1)) != ' ') {
    pppppppcVar11 = (char *******)&pppppppcStack_88;
    if (0xf < uVar6) {
      pppppppcVar11 = pppppppcVar10;
    }
    if (*(char *)((longlong)pppppppcVar11 + (uStack_78 - 1)) != '\t') {
      if (uStack_78 != 0) {
        pppppppcVar11 = (char *******)&pppppppcStack_88;
        if (0xf < uVar6) {
          pppppppcVar11 = pppppppcVar10;
        }
        pppppppuVar9 = &pppppppuStack_48;
        if (0xf < uVar14) {
          pppppppuVar9 = pppppppuVar20;
        }
        if ((sStack_38 == uStack_78) &&
           ((sStack_38 == 0 ||
            (iVar4 = memcmp(pppppppuVar9,pppppppcVar11,sStack_38), uVar5 = uStack_58, iVar4 == 0))))
        {
          uVar15 = 1;
          goto LAB_1e5dcc297da;
        }
      }
      goto LAB_1e5dcc2978b;
    }
  }
  uStack_78 = uStack_78 - 1;
  pppppppcVar11 = (char *******)&pppppppcStack_88;
  if (0xf < uVar6) {
    pppppppcVar11 = pppppppcVar10;
  }
  *(char *)((longlong)pppppppcVar11 + uStack_78) = '\0';
  pppppppcVar10 = pppppppcStack_88;
  uVar6 = uStack_70;
  uVar14 = uStack_30;
  goto joined_r0x01e5dcc296eb;
}

