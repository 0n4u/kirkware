/* Ghidra decompilation of payload RVA 0x3D150.
   Recorded boundary 963 bytes; Ghidra body 963 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003d150(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 ***pppuVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined1 auStackX_8 [8];
  undefined8 ***pppuStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_58;
  ulonglong uStack_50;
  
  if (param_1 != 0) {
    uVar12 = 0;
    uVar10 = FUN_00057130(param_2);
    uVar16 = 0xcbf29ce484222325;
    uVar19 = ((((((((uVar10 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar10 >> 8 & 0xff) *
                   0x100000001b3 ^ uVar10 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x18 & 0xff) *
                 0x100000001b3 ^ uVar10 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x28 & 0xff) *
               0x100000001b3 ^ uVar10 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x38) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30);
    lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar19 * 0x10);
    lVar18 = *(longlong *)(param_1 + 8);
    if (lVar17 == lVar18) {
LAB_0003d258:
      lVar17 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(lVar17 + 0x10);
      while (uVar10 != uVar2) {
        if (lVar17 == *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar19 * 0x10))
        goto LAB_0003d258;
        lVar17 = *(longlong *)(lVar17 + 8);
        uVar2 = *(ulonglong *)(lVar17 + 0x10);
      }
    }
    if (lVar17 == 0) {
      lVar17 = lVar18;
    }
    if (lVar17 != lVar18) {
      pppuStack_88 = (undefined8 ****)0x0;
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      lVar18 = -1;
      do {
        lVar18 = lVar18 + 1;
      } while (*(char *)(lVar18 + param_3) != '\0');
      FUN_0000ca90(&pppuStack_88,param_3);
      uVar19 = uStack_70;
      uVar10 = uStack_78;
      pppuVar7 = pppuStack_88;
      ppppuVar13 = &pppuStack_88;
      if (0xf < uStack_70) {
        ppppuVar13 = (undefined8 ****)pppuStack_88;
      }
      if (uStack_78 != 0) {
        do {
          uVar16 = (uVar16 ^ *(byte *)((longlong)ppppuVar13 + uVar12)) * 0x100000001b3;
          uVar12 = uVar12 + 1;
        } while (uVar12 < uStack_78);
      }
      uVar16 = *(ulonglong *)(lVar17 + 0x48) & uVar16;
      lVar18 = *(longlong *)(*(longlong *)(lVar17 + 0x30) + 8 + uVar16 * 0x10);
      lVar3 = *(longlong *)(lVar17 + 0x20);
      if (lVar18 != lVar3) {
        lVar4 = *(longlong *)(*(longlong *)(lVar17 + 0x30) + uVar16 * 0x10);
        while( true ) {
          plVar15 = (longlong *)(lVar18 + 0x10);
          if (0xf < *(ulonglong *)(lVar18 + 0x28)) {
            plVar15 = (longlong *)*plVar15;
          }
          ppppuVar13 = &pppuStack_88;
          if (0xf < uVar19) {
            ppppuVar13 = (undefined8 ****)pppuVar7;
          }
          if ((uVar10 == *(ulonglong *)(lVar18 + 0x20)) &&
             ((uVar10 == 0 || (iVar8 = FUN_0056bbf0(ppppuVar13,plVar15,uVar10), iVar8 == 0))))
          goto LAB_0003d354;
          if (lVar18 == lVar4) break;
          lVar18 = *(longlong *)(lVar18 + 8);
        }
      }
      lVar18 = 0;
LAB_0003d354:
      if (lVar18 == 0) {
        lVar18 = lVar3;
      }
      if (0xf < uVar19) {
        ppppuVar13 = (undefined8 ****)pppuVar7;
        if ((0xfff < uVar19 + 1) &&
           (ppppuVar13 = (undefined8 ****)pppuVar7[-1],
           0x1f < (ulonglong)((longlong)pppuVar7 + (-8 - (longlong)ppppuVar13)))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        FUN_0049c290(ppppuVar13);
      }
      uVar10 = uRam0000000000683898;
      uVar6 = _DAT_00683890;
      if (lVar18 != *(longlong *)(lVar17 + 0x20)) {
        plVar15 = (longlong *)**(longlong **)(lVar18 + 0x38);
        if (plVar15 != *(longlong **)(lVar18 + 0x38)) {
          do {
            uVar1 = *(undefined4 *)(plVar15 + 6);
            uVar9 = (*_DAT_007ea140)(param_2);
            FUN_00055970(param_2,uVar1);
            (*_DAT_007ea168)(param_2,param_4);
            iVar8 = FUN_00055730(param_2,1,1);
            if (iVar8 == 0) {
              FUN_0003c9e0(param_2);
              (*_DAT_007ea148)(param_2,uVar9);
              plVar15 = (longlong *)*plVar15;
            }
            else {
              FUN_000557e0(&uStack_68,param_2,0xffffffff);
              (*_DAT_007ea148)(param_2,uVar9);
              FUN_000530d0(param_2,uVar1);
              puVar11 = (undefined8 *)FUN_0003ddb0(lVar18 + 0x30,auStackX_8,plVar15);
              plVar15 = (longlong *)*puVar11;
              puVar14 = &uStack_68;
              if (0xf < uStack_50) {
                puVar14 = (undefined1 *)CONCAT71(uStack_67,uStack_68);
              }
              FUN_0027cd20(puVar14,2);
              if (0xf < uStack_50) {
                if ((0xfff < uStack_50 + 1) &&
                   (0x1f < (CONCAT71(uStack_67,uStack_68) -
                           *(longlong *)(CONCAT71(uStack_67,uStack_68) + -8)) - 8U)) {
                  FUN_004c2024(0,0,0,0,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                FUN_0049c290();
              }
              uStack_58 = uVar6;
              uStack_50 = uVar10;
              uStack_68 = 0;
            }
          } while (plVar15 != *(undefined8 **)(lVar18 + 0x38));
        }
      }
    }
  }
  return;
}

