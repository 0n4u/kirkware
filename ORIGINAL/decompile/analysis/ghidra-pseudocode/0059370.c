/* Ghidra decompilation of payload RVA 0x59370.
   Recorded boundary 1204 bytes; Ghidra body 1204 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00059370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  code *pcStack_d0;
  code *pcStack_c8;
  undefined8 uStack_c0;
  code *pcStack_b8;
  code *pcStack_b0;
  code *pcStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  code *pcStack_78;
  code *pcStack_70;
  code *pcStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [24];
  
  uStackX_10 = param_2;
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  cVar1 = thunk_FUN_00029310();
  if (cVar1 == '\0') {
    DAT_006f9e5d = 0;
    FUN_0000ca20(auStack_38,0x661de0);
    FUN_0005f980(auStack_58,auStack_38,uStackX_18);
    FUN_00058280(1);
    pcStack_d0 = _DAT_007ea1c8;
    uStack_f0 = FUN_0000f3c0(uStackX_20);
    uStack_e8 = FUN_0000f3b0(auStack_58);
    uStack_e0 = FUN_0000f3c0(auStack_58);
    uStack_d8 = uStackX_10;
    iVar2 = (*pcStack_d0)(uStackX_10,uStack_e0,uStack_e8,uStack_f0,0);
    if (iVar2 == 0) {
      FUN_00055e50(uStackX_10);
      FUN_0005a0a0(uStackX_10);
      pcStack_b8 = _DAT_007ea158;
      (*_DAT_007ea158)(uStackX_10,0xfffffffe,0x661e24);
      pcStack_b0 = _DAT_007ea120;
      (*_DAT_007ea120)(uStackX_10,0xffffffff,0x661e24);
      uStack_98 = FUN_000618d0(0x7ce8c0,&uStackX_10);
      pcStack_a8 = _DAT_007ea4f8;
      uStack_a0 = (*_DAT_007ea4f8)(uStackX_10,0xffffffff);
      FUN_000608e0(uStack_98,auStack_18,&uStack_a0);
      FUN_00055e80(uStackX_10,1);
      pcStack_90 = _DAT_007ea168;
      (*_DAT_007ea168)(uStackX_10,0xfffffffe);
      pcStack_88 = _DAT_007ea388;
      (*_DAT_007ea388)(uStackX_10,0x58f60,1);
      pcStack_80 = _DAT_007ea158;
      (*_DAT_007ea158)(uStackX_10,0xfffffffe,0x661e90);
      pcStack_78 = _DAT_007ea4e8;
      (*_DAT_007ea4e8)(uStackX_10,0xfffffffe);
      pcStack_70 = _DAT_007ea4b0;
      iVar2 = (*_DAT_007ea4b0)(uStackX_10,0,0,0);
      if (iVar2 == 0) {
        FUN_00058280(0);
        FUN_0000ca20(param_1,0x643c45);
        thunk_FUN_00010ce0(auStack_58);
        thunk_FUN_00010ce0(auStack_38);
        thunk_FUN_00010ce0(uStackX_18);
        thunk_FUN_00010ce0(uStackX_20);
      }
      else {
        uStack_f8 = 0;
        pcStack_68 = _DAT_007ea3b0;
        uStack_60 = (*_DAT_007ea3b0)(uStackX_10,0xffffffff,&uStack_f8);
        FUN_00055e80(uStackX_10,1);
        FUN_00058280(0);
        FUN_00036c90(param_1,uStack_60,uStack_f8);
        thunk_FUN_00010ce0(auStack_58);
        thunk_FUN_00010ce0(auStack_38);
        thunk_FUN_00010ce0(uStackX_18);
        thunk_FUN_00010ce0(uStackX_20);
      }
    }
    else {
      uStack_100 = 0;
      pcStack_c8 = _DAT_007ea3b0;
      uStack_c0 = (*_DAT_007ea3b0)(uStackX_10,0xffffffff,&uStack_100);
      FUN_00055e80(uStackX_10,1);
      FUN_00058280(0);
      FUN_00036c90(param_1,uStack_c0,uStack_100);
      thunk_FUN_00010ce0(auStack_58);
      thunk_FUN_00010ce0(auStack_38);
      thunk_FUN_00010ce0(uStackX_18);
      thunk_FUN_00010ce0(uStackX_20);
    }
  }
  else {
    FUN_0000ca20(param_1,0x643c45);
    thunk_FUN_00010ce0(uStackX_18);
    thunk_FUN_00010ce0(uStackX_20);
  }
  return param_1;
}

