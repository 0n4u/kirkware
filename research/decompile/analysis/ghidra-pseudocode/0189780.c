/* Ghidra decompilation of payload RVA 0x189780.
   Recorded boundary 1157 bytes; Ghidra body 1157 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00189780(void)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  char cVar15;
  int iVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *******pppppppuStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulonglong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  ulonglong uStack_c0;
  undefined4 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  longlong lStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  
  lStack_80 = 0;
  lStack_78 = 0;
  uStack_70 = 0;
  iVar16 = FUN_004a02c8(0x6fa6e0);
  lVar13 = _DAT_00b6b558;
  lVar21 = _DAT_00b6b550;
  if (iVar16 != 0) {
    FUN_004a0268(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (_DAT_006fa72c == 0x7fffffff) {
    _DAT_006fa72c = 0x7ffffffe;
    FUN_004a0268(6);
LAB_00189bf5:
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  lStack_80 = _DAT_00b6b550;
  _DAT_00b6b550 = 0;
  lStack_78 = _DAT_00b6b558;
  _DAT_00b6b558 = 0;
  uStack_70 = _DAT_00b6b560;
  _DAT_00b6b560 = 0;
  FUN_004a02d0(0x6fa6e0);
  uVar12 = uRam0000000000683a38;
  uVar11 = _DAT_00683a30;
  uVar10 = uRam00000000006839f8;
  lVar9 = _DAT_006839f0;
  uVar8 = uRam0000000000683898;
  uVar7 = _DAT_00683890;
  do {
    if (lVar21 == lVar13) {
      FUN_0018afc0(&lStack_80);
      return;
    }
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0xf;
    pppppppuStack_f8 = (undefined8 *******)0x0;
    cVar15 = FUN_00180a40(lVar21,&pppppppuStack_f8);
    if (cVar15 == '\0') {
      puStack_a0 = (undefined8 *)0x0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      puStack_a0 = (undefined8 *)FUN_000108e0(0x20);
      uVar6 = uRam000000000066c828;
      uStack_90 = uVar11;
      uStack_88 = uVar12;
      *puStack_a0 = _DAT_0066c820;
      puStack_a0[1] = uVar6;
      puStack_a0[2] = _DAT_0066c830;
      *(undefined2 *)(puStack_a0 + 3) = _DAT_0066c838;
      *(undefined1 *)((longlong)puStack_a0 + 0x1a) = 0;
      pppppppuVar19 = &pppppppuStack_f8;
      if (0xf < uStack_e0) {
        pppppppuVar19 = pppppppuStack_f8;
      }
      plVar17 = (longlong *)FUN_0002a7f0(&puStack_a0,pppppppuVar19,uStack_e8);
      puVar18 = (undefined8 *)*plVar17;
      uStack_d0 = plVar17[1];
      lStack_c8 = plVar17[2];
      uVar2 = plVar17[3];
      *(undefined1 *)plVar17 = 0;
      plVar17[2] = 0;
      plVar17[3] = 0xf;
      uStack_d8 = puVar18;
      uStack_c0 = uVar2;
      if (0xf < uStack_88) {
        if ((0xfff < uStack_88 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_a0 + (-8 - puStack_a0[-1])))) goto LAB_00189bf5;
        FUN_0049c290();
      }
      uStack_90 = uVar7;
      uStack_88 = uVar8;
      puStack_a0 = (undefined8 *)((ulonglong)puStack_a0 & 0xffffffffffffff00);
      puVar20 = &uStack_d8;
      if (0xf < uVar2) {
        puVar20 = puVar18;
      }
      if (_DAT_00b6e4c0 == 2) {
        FUN_0027dd50(0xb6e380,puVar20,1);
LAB_00189989:
        FUN_0027e380(0xb6e380,puVar20);
      }
      else {
        if (_DAT_00b6e4c0 != 0) goto LAB_00189989;
        FUN_0027dd50(0xb6e380,puVar20,1);
      }
      puVar18 = &uStack_d8;
      if (0xf < uStack_c0) {
        puVar18 = uStack_d8;
      }
      FUN_002826e0(puVar18,2);
      uVar2 = uStack_c0;
    }
    else {
      if (_DAT_00b6e4c0 == 2) {
        FUN_0027dd50(0xb6e380,&DAT_0066c808,0);
LAB_00189a11:
        FUN_0027e380(0xb6e380,&DAT_0066c808);
      }
      else {
        if (_DAT_00b6e4c0 != 0) goto LAB_00189a11;
        FUN_0027dd50(0xb6e380,&DAT_0066c808,0);
      }
      uStack_d8 = (undefined8 *)0x0;
      uStack_d0 = 0;
      uStack_d8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000066c814;
      uVar4 = uRam000000000066c810;
      uVar3 = uRam000000000066c80c;
      lStack_c8 = lVar9;
      uStack_c0 = uVar10;
      *(undefined4 *)uStack_d8 = _DAT_0066c808;
      *(undefined4 *)((longlong)uStack_d8 + 4) = uVar3;
      *(undefined4 *)(uStack_d8 + 1) = uVar4;
      *(undefined4 *)((longlong)uStack_d8 + 0xc) = uVar5;
      *(undefined4 *)(uStack_d8 + 2) = _DAT_0066c818;
      *(undefined2 *)((longlong)uStack_d8 + 0x14) = _DAT_0066c81c;
      *(undefined1 *)((longlong)uStack_d8 + 0x16) = 0;
      uStack_b8 = 0;
      lStack_b0 = (*_DAT_0058f628)();
      puVar14 = _DAT_00b6b7e8;
      lStack_b0 = lStack_b0 + 3000;
      uStack_a8 = 0;
      if (_DAT_00b6b7e8 == _DAT_00b6b7f0) {
        FUN_00283a30();
        uVar2 = uStack_c0;
      }
      else {
        *_DAT_00b6b7e8 = (undefined4)uStack_d8;
        puVar14[1] = uStack_d8._4_4_;
        puVar14[2] = (undefined4)uStack_d0;
        puVar14[3] = uStack_d0._4_4_;
        *(longlong *)(puVar14 + 4) = lVar9;
        *(ulonglong *)(puVar14 + 6) = uVar10;
        uStack_d8 = (undefined8 *)((ulonglong)uStack_d8 & 0xffffffffffffff00);
        puVar14[8] = 0;
        *(longlong *)(puVar14 + 10) = lStack_b0;
        *(undefined8 *)(puVar14 + 0xc) = 0;
        _DAT_00b6b7e8 = _DAT_00b6b7e8 + 0xe;
        uVar2 = 0xf;
      }
    }
    if (0xf < uVar2) {
      if ((0xfff < uVar2 + 1) && (0x1f < (ulonglong)((longlong)uStack_d8 + (-8 - uStack_d8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        goto LAB_00189bc0;
      }
      FUN_0049c290();
    }
    if (0xf < uStack_e0) {
      if ((0xfff < uStack_e0 + 1) &&
         (0x1f < (ulonglong)((longlong)pppppppuStack_f8 + (-8 - (longlong)pppppppuStack_f8[-1])))) {
LAB_00189bc0:
        FUN_004c2024(0,0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0049c290();
    }
    lVar21 = lVar21 + 0x18;
  } while( true );
}

