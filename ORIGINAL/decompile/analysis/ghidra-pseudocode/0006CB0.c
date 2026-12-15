/* Ghidra decompilation of payload RVA 0x6CB0.
   Recorded boundary 1067 bytes; Ghidra body 1067 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00006cb0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 ****ppppuVar16;
  longlong unaff_GS_OFFSET;
  undefined8 uVar17;
  ulonglong uStackX_8;
  undefined8 ***pppuStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  plVar7 = (longlong *)(**(code **)(*param_1 + 0x20))();
  lVar8 = (**(code **)(*plVar7 + 0x10))(plVar7);
  uVar10 = *(ulonglong *)(lVar8 + 0x18);
  if ((uVar10 == 0) || (param_2 == 0)) {
    uVar10 = 0;
  }
  else {
    if ((*(int *)(*(longlong *)
                   (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10) <
         _DAT_00b6bc04) && (FUN_0049be68(&DAT_00b6bc04), _DAT_00b6bc04 == -1)) {
      _DAT_00b6bc20 = 0;
      _DAT_00b6bc28 = 0;
      _DAT_00b6bc30 = 0;
      lVar8 = FUN_0049bee4(0x40);
      *(longlong *)lVar8 = lVar8;
      *(longlong *)(lVar8 + 8) = lVar8;
      _DAT_00b6bc38 = (longlong *)0x0;
      _DAT_00b6bc40 = (longlong *)0x0;
      _DAT_00b6bc48 = (longlong *)0x0;
      _DAT_00b6bc50 = 7;
      _DAT_00b6bc58 = 8;
      _DAT_00b6bc20 = 0x3f800000;
      _DAT_00b6bc28 = lVar8;
      plVar7 = (longlong *)FUN_0049bee4(0x80);
      if ((longlong)_DAT_00b6bc48 - (longlong)_DAT_00b6bc38 >> 3 != 0) {
        FUN_00011350();
      }
      plVar1 = plVar7 + 0x10;
      _DAT_00b6bc40 = plVar1;
      _DAT_00b6bc48 = plVar1;
      _DAT_00b6bc38 = plVar7;
      for (; plVar7 != plVar1; plVar7 = plVar7 + 1) {
        *plVar7 = lVar8;
      }
      FUN_0049c278(0x589e20);
      FUN_0049bdfc(&DAT_00b6bc04);
    }
    uVar13 = 0;
    pppuStack_98 = (undefined8 ****)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(param_2 + lVar8) != '\0');
    FUN_0000ca90(&pppuStack_98,param_2);
    uVar4 = uStack_80;
    uVar3 = uStack_88;
    ppppuVar16 = (undefined8 ****)pppuStack_98;
    pppuStack_70 = pppuStack_98;
    uStack_68 = uStack_90;
    uStack_60 = uStack_88;
    uStack_58 = uStack_80;
    uStack_78 = uVar10;
    FUN_0049d708(0xb6bc60);
    uVar5 = uStack_80;
    uVar11 = 0xcbf29ce484222325;
    uVar14 = (((((((uVar10 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uStack_78 >> 8 & 0xff) *
                  0x100000001b3 ^ uStack_78 >> 0x10 & 0xff) * 0x100000001b3 ^
                uStack_78 >> 0x18 & 0xff) * 0x100000001b3 ^ uStack_78 >> 0x20 & 0xff) *
               0x100000001b3 ^ uStack_78 >> 0x28 & 0xff) * 0x100000001b3 ^ uStack_78 >> 0x30 & 0xff)
             * 0x100000001b3 ^ uStack_78 >> 0x38;
    uVar15 = uVar14 * 0x100000001b3;
    uStackX_8 = uVar4;
    ppppuVar12 = &pppuStack_70;
    if (0xf < uVar4) {
      ppppuVar12 = ppppuVar16;
    }
    if (uVar3 != 0) {
      do {
        uVar11 = (uVar11 ^ *(byte *)((longlong)ppppuVar12 + uVar13)) * 0x100000001b3;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar3);
    }
    uVar13 = (uVar14 * 0x400000006cc0 + -0x61c8864680b583eb + uVar11 + (uVar15 >> 2) ^ uVar15) &
             _DAT_00b6bc50;
    lVar8 = _DAT_00b6bc38[uVar13 * 2 + 1];
    if (lVar8 != _DAT_00b6bc28) {
      lVar9 = _DAT_00b6bc38[uVar13 * 2];
      while( true ) {
        if (uVar10 == *(ulonglong *)(lVar8 + 0x10)) {
          plVar7 = (longlong *)(lVar8 + 0x18);
          if (0xf < *(ulonglong *)(lVar8 + 0x30)) {
            plVar7 = (longlong *)*plVar7;
          }
          ppppuVar12 = &pppuStack_70;
          if (0xf < uVar5) {
            ppppuVar12 = (undefined8 ****)pppuStack_98;
          }
          if ((uVar3 == *(ulonglong *)(lVar8 + 0x28)) &&
             ((uVar3 == 0 || (iVar6 = FUN_0056bbf0(ppppuVar12,plVar7,uVar3), iVar6 == 0))))
          goto LAB_00006edf;
        }
        if (lVar8 == lVar9) break;
        lVar8 = *(longlong *)(lVar8 + 8);
      }
    }
    lVar8 = 0;
LAB_00006edf:
    uVar13 = uStackX_8;
    lVar9 = _DAT_00b6bc28;
    if (lVar8 != 0) {
      lVar9 = lVar8;
    }
    if (lVar9 == _DAT_00b6bc28) {
      uVar17 = FUN_0049d718(0xb6bc60);
      uVar10 = FUN_00348fe0(uVar17,param_2,uVar10);
      uStackX_8 = uVar10;
      if (uVar10 != 0) {
        uVar17 = FUN_0049d700(0xb6bc60);
        FUN_0000e5d0(uVar17,&pppuStack_98,&uStack_78,&uStackX_8);
        FUN_0049d710(0xb6bc60);
        uVar13 = uStack_58;
        ppppuVar16 = (undefined8 ****)pppuStack_70;
      }
    }
    else {
      uVar10 = *(ulonglong *)(lVar9 + 0x38);
      FUN_0049d718(0xb6bc60);
    }
    if (0xf < uVar13) {
      ppppuVar12 = ppppuVar16;
      if ((0xfff < uVar13 + 1) &&
         (ppppuVar12 = (undefined8 ****)ppppuVar16[-1],
         0x1f < (ulonglong)((longlong)ppppuVar16 + (-8 - (longlong)ppppuVar12)))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        uVar10 = (*pcVar2)();
        return uVar10;
      }
      FUN_0049c290(ppppuVar12);
    }
  }
  return uVar10;
}

