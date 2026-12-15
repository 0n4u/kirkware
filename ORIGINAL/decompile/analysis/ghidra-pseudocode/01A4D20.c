/* Ghidra decompilation of payload RVA 0x1A4D20.
   Recorded boundary 368 bytes; Ghidra body 368 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a4d20(longlong *param_1)

{
  undefined8 *puVar1;
  
  DAT_00b69b5c = 0;
  if (_DAT_00b69ad8 != _DAT_00b69ae0) {
    _DAT_00b69ae0 = _DAT_00b69ad8;
  }
  if (_DAT_00b69b10 != _DAT_00b69b18) {
    _DAT_00b69b18 = _DAT_00b69b10;
  }
  if (_DAT_00b69af0 != _DAT_00b69af8) {
    _DAT_00b69af8 = _DAT_00b69af0;
  }
  _DAT_00b69b08 = 0;
  if (_DAT_00b69b28 != _DAT_00b69b30) {
    _DAT_00b69b30 = _DAT_00b69b28;
  }
  if (_DAT_00b69b40 != _DAT_00b69b48) {
    _DAT_00b69b48 = _DAT_00b69b40;
  }
  if (_DAT_00b69bc8 != _DAT_00b69bd0) {
    _DAT_00b69bd0 = _DAT_00b69bc8;
  }
  if (_DAT_00b69c58 != _DAT_00b69c60) {
    _DAT_00b69c60 = _DAT_00b69c58;
  }
  if (_DAT_00b69be0 != _DAT_00b69be8) {
    _DAT_00b69be8 = _DAT_00b69be0;
  }
  if (_DAT_00b69c70 != _DAT_00b69c78) {
    _DAT_00b69c78 = _DAT_00b69c70;
  }
  if (_DAT_00b69c00 != _DAT_00b69c08) {
    _DAT_00b69c08 = _DAT_00b69c00;
  }
  _DAT_00b69b58 = 0;
  _DAT_00b69bf8 = 0xfffffffe;
  FUN_00029bf0(0xb69a80);
  _DAT_00b6b5fc = 0;
  _DAT_00b6b5d0 = 0;
  DAT_00b6942a = 0;
  DAT_00b6970b = 1;
  if (param_1 != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
    _DAT_00b6b678 = *puVar1;
    _DAT_00b6b680 = *(undefined4 *)(puVar1 + 1);
  }
  return;
}

