/* Ghidra decompilation of payload RVA 0x29310.
   Recorded boundary 1588 bytes; Ghidra body 1588 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00029310(void)

{
  ulonglong uVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char *pcVar8;
  undefined8 *******pppppppuVar9;
  char *******pppppppcVar10;
  char *******pppppppcVar11;
  char *******pppppppcVar12;
  undefined8 uVar13;
  ulonglong *puVar14;
  undefined8 *******pppppppuVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *******pppppppuVar21;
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
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_60 = 0;
  uStack_58 = _DAT_00683890;
  uStack_50 = uRam0000000000683898;
  pppppppuStack_68 = (undefined8 *******)0x0;
  iVar5 = FUN_004a02c8(0xb6cd80);
  if (iVar5 != 0) goto LAB_000298de;
  if (_DAT_00b6cdcc == 0x7fffffff) {
    _DAT_00b6cdcc = 0x7ffffffe;
    FUN_004a0268(6);
LAB_000298fe:
    FUN_004c2024(0,0,0,0,0);
    pcVar3 = (code *)swi(3);
    uVar13 = (*pcVar3)();
    return uVar13;
  }
  uStack_40 = 0;
  uStack_38 = 1;
  uStack_30 = 0xf;
  pppppppuStack_48 = (undefined8 *******)0x0;
  puVar14 = (ulonglong *)((_DAT_00b6ccf0 & 0xaf63af4c8601a015) * 0x10 + _DAT_00b6ccd8);
  uVar18 = puVar14[1];
  uVar19 = 0;
  uVar6 = uVar19;
  if (uVar18 != _DAT_00b6ccc8) {
    while( true ) {
      plVar7 = (longlong *)(uVar18 + 0x10);
      if (0xf < *(ulonglong *)(uVar18 + 0x28)) {
        plVar7 = (longlong *)*plVar7;
      }
      if (((*(longlong *)(uVar18 + 0x20) == 1) && (uVar6 = uVar18, *(char *)plVar7 == '2')) ||
         (uVar6 = uVar19, uVar18 == *puVar14)) break;
      uVar18 = *(ulonglong *)(uVar18 + 8);
    }
  }
  uVar18 = _DAT_00b6ccc8;
  if (uVar6 != 0) {
    uVar18 = uVar6;
  }
  if ((uVar18 == _DAT_00b6ccc8) || (*(longlong *)(uVar18 + 0x40) == 0)) {
    FUN_004a02d0(0xb6cd80);
LAB_00029866:
    uVar13 = 0;
    pppppppuVar15 = pppppppuStack_68;
  }
  else {
    pppppppuVar15 = (undefined8 *******)(uVar18 + 0x30);
    if (&pppppppuStack_68 != (undefined8 ********)pppppppuVar15) {
      if (0xf < *(ulonglong *)(uVar18 + 0x48)) {
        pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
      }
      FUN_0002a700(&pppppppuStack_68,pppppppuVar15);
    }
    FUN_004a02d0(0xb6cd80);
    if (((_DAT_007ea8a8 == (longlong *)0x0) ||
        (cVar4 = (**(code **)(*_DAT_007ea8a8 + 0xd0))(), cVar4 == '\0')) ||
       ((plVar7 = (longlong *)(**(code **)(*_DAT_007ea8a8 + 0x240))(), plVar7 == (longlong *)0x0 ||
        ((pcVar8 = (char *)(**(code **)(*plVar7 + 8))(plVar7), pcVar8 == (char *)0x0 ||
         (*pcVar8 == '\0')))))) goto LAB_00029866;
    pppppppuStack_48 = (undefined8 *******)0x0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (pcVar8[lVar17] != '\0');
    FUN_0000ca90(&pppppppuStack_48,pcVar8);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0xf;
    pppppppcStack_88 = (char *******)0x0;
    uVar18 = uStack_58;
    pppppppuVar15 = pppppppuStack_68;
    do {
      pppppppuVar21 = pppppppuStack_48;
      uVar6 = uStack_70;
      uVar16 = uStack_78;
      pppppppcVar10 = pppppppcStack_88;
      if (uVar19 < uVar18) {
        pppppppuVar9 = &pppppppuStack_68;
        if (0xf < uStack_50) {
          pppppppuVar9 = pppppppuVar15;
        }
        bVar2 = *(byte *)((longlong)pppppppuVar9 + uVar19);
        if ((bVar2 < 0x3c) && ((0x800100000002400U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0))
        goto joined_r0x0002964e;
        if (uStack_78 < uStack_70) {
          uStack_78 = uStack_78 + 1;
          pppppppcVar10 = (char *******)&pppppppcStack_88;
          if (0xf < uStack_70) {
            pppppppcVar10 = pppppppcStack_88;
          }
          *(byte *)((longlong)pppppppcVar10 + uVar16) = bVar2;
          *(char *)((longlong)pppppppcVar10 + uVar16 + 1) = '\0';
        }
        else {
          if (uStack_78 == 0x7fffffffffffffff) {
            FUN_00005ce0();
            goto LAB_0002991d;
          }
          uVar18 = uStack_78 + 1;
          uVar20 = uVar18 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uStack_70 >> 1) < uStack_70) {
              uVar20 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uStack_70 >> 1) + uStack_70;
              if (uVar20 < uVar1) {
                uVar20 = uVar1;
              }
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          pppppppcVar11 = (char *******)FUN_000108e0(uVar20 + 1);
          pppppppcVar10 = pppppppcStack_88;
          uStack_78 = uVar18;
          uStack_70 = uVar20;
          if (uVar6 < 0x10) {
            FUN_0056b4d0(pppppppcVar11,&pppppppcStack_88,uVar16);
            *(byte *)((longlong)pppppppcVar11 + uVar16) = bVar2;
            *(char *)((longlong)pppppppcVar11 + uVar16 + 1) = '\0';
          }
          else {
            FUN_0056b4d0(pppppppcVar11,pppppppcStack_88,uVar16);
            *(byte *)((longlong)pppppppcVar11 + uVar16) = bVar2;
            *(char *)((longlong)pppppppcVar11 + uVar16 + 1) = '\0';
            pppppppcVar12 = pppppppcVar10;
            if ((0xfff < uVar6 + 1) &&
               (pppppppcVar12 = (char *******)pppppppcVar10[-1],
               (char *)0x1f < (char *)((longlong)pppppppcVar10 + (-8 - (longlong)pppppppcVar12))))
            goto LAB_000298fe;
            FUN_0049c290(pppppppcVar12);
          }
          pppppppcStack_88 = pppppppcVar11;
          uVar18 = uStack_58;
          pppppppuVar15 = pppppppuStack_68;
        }
      }
      else {
joined_r0x0002964e:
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
            uVar16 = uStack_30;
            if (*(char *)pppppppcVar11 != '\t') goto joined_r0x000296eb;
          }
          pppppppcVar11 = (char *******)&pppppppcStack_88;
          if (0xf < uVar6) {
            pppppppcVar11 = pppppppcVar10;
          }
          pppppppcVar12 = (char *******)&pppppppcStack_88;
          if (0xf < uVar6) {
            pppppppcVar12 = pppppppcVar10;
          }
          uVar18 = (longlong)pppppppcVar11 - (longlong)pppppppcVar12;
          pppppppcVar11 = (char *******)&pppppppcStack_88;
          if (0xf < uVar6) {
            pppppppcVar11 = pppppppcVar10;
          }
          uVar16 = uStack_78 - (uStack_78 != uVar18);
          FUN_0056b4d0((char *)((longlong)pppppppcVar11 + uVar18),
                       (char *)((longlong)pppppppcVar11 + uVar18) + (uStack_78 != uVar18),
                       (uVar16 - uVar18) + 1);
          uStack_78 = uVar16;
          uVar18 = uStack_58;
          pppppppcVar10 = pppppppcStack_88;
          uVar6 = uStack_70;
        }
LAB_0002978b:
        uStack_78 = 0;
        pppppppcVar11 = (char *******)&pppppppcStack_88;
        if (0xf < uVar6) {
          pppppppcVar11 = pppppppcVar10;
        }
        *(char *)pppppppcVar11 = '\0';
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 <= uVar18);
    uVar13 = 0;
    pppppppcVar10 = pppppppcStack_88;
    uVar6 = uStack_70;
    uVar16 = uStack_30;
    pppppppuVar21 = pppppppuStack_48;
LAB_000297da:
    if (0xf < uVar6) {
      pppppppcVar11 = pppppppcVar10;
      if ((0xfff < uVar6 + 1) &&
         (pppppppcVar11 = (char *******)pppppppcVar10[-1],
         (char *)0x1f < (char *)((longlong)pppppppcVar10 + (-8 - (longlong)pppppppcVar11)))) {
LAB_0002991d:
        FUN_004c2024(0,0,0,0,0);
        goto LAB_00029936;
      }
      FUN_0049c290(pppppppcVar11);
    }
    uVar19 = 0;
    uStack_78 = 0;
    uStack_70 = 0xf;
    pppppppcStack_88 = (char *******)((ulonglong)pppppppcStack_88 & 0xffffffffffffff00);
    if (0xf < uVar16) {
      pppppppuVar9 = pppppppuVar21;
      if ((0xfff < uVar16 + 1) &&
         (pppppppuVar9 = (undefined8 *******)pppppppuVar21[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar21 + (-8 - (longlong)pppppppuVar9)))) {
LAB_00029936:
        FUN_004c2024(0,0,0,0,uVar19);
        pcVar3 = (code *)swi(3);
        uVar13 = (*pcVar3)();
        return uVar13;
      }
      FUN_0049c290(pppppppuVar9);
    }
  }
  if (0xf < uStack_50) {
    pppppppuVar21 = pppppppuVar15;
    if ((0xfff < uStack_50 + 1) &&
       (pppppppuVar21 = (undefined8 *******)pppppppuVar15[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar15 + (-8 - (longlong)pppppppuVar21)))) {
      FUN_004c2024(0,0,0,0,0);
LAB_000298de:
      FUN_004a0268(5);
      pcVar3 = (code *)swi(3);
      uVar13 = (*pcVar3)();
      return uVar13;
    }
    FUN_0049c290(pppppppuVar21);
  }
  return uVar13;
joined_r0x000296eb:
  uVar18 = uStack_58;
  pppppppcStack_88 = pppppppcVar10;
  uStack_70 = uVar6;
  uStack_30 = uVar16;
  if (uStack_78 == 0) goto LAB_0002978b;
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
        if (0xf < uVar16) {
          pppppppuVar9 = pppppppuVar21;
        }
        if ((uStack_38 == uStack_78) &&
           ((uStack_38 == 0 ||
            (iVar5 = FUN_0056bbf0(pppppppuVar9,pppppppcVar11), uVar18 = uStack_58, iVar5 == 0)))) {
          uVar13 = 1;
          goto LAB_000297da;
        }
      }
      goto LAB_0002978b;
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
  uVar16 = uStack_30;
  goto joined_r0x000296eb;
}

