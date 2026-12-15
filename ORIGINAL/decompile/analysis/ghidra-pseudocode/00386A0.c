/* Ghidra decompilation of payload RVA 0x386A0.
   Recorded boundary 213 bytes; Ghidra body 213 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_000386a0(undefined8 param_1)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plStackX_10;
  undefined1 auStackX_18 [8];
  longlong *plStackX_20;
  
  FUN_0049fbfc(auStackX_18,0);
  plVar4 = _DAT_00b6bca8;
  plStackX_20 = _DAT_00b6bca8;
  if (_DAT_00b6ca60 == 0) {
    FUN_0049fbfc(&plStackX_10);
    if (_DAT_00b6ca60 == 0) {
      _DAT_007e4900 = _DAT_007e4900 + 1;
      _DAT_00b6ca60 = (longlong)_DAT_007e4900;
    }
    FUN_0049fc74(&plStackX_10);
  }
  plVar2 = (longlong *)FUN_00017490(param_1,_DAT_00b6ca60);
  if ((plVar2 == (longlong *)0x0) && (plVar2 = plVar4, plVar4 == (longlong *)0x0)) {
    lVar3 = FUN_0003b530(&plStackX_20,param_1);
    plVar2 = plStackX_20;
    if (lVar3 == -1) {
      FUN_00017100();
      pcVar1 = (code *)swi(3);
      plVar4 = (longlong *)(*pcVar1)();
      return plVar4;
    }
    plStackX_10 = plStackX_20;
    FUN_0049fd84(plStackX_20);
    (**(code **)(*plVar2 + 8))(plVar2);
    _DAT_00b6bca8 = plVar2;
  }
  FUN_0049fc74(auStackX_18);
  return plVar2;
}

