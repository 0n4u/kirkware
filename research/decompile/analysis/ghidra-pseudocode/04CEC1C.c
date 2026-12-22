/* Ghidra decompilation of payload RVA 0x4CEC1C.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004cec1c(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4
                      )

{
  byte bVar1;
  ulonglong uVar2;
  
  FUN_004dba18(*param_2);
  bVar1 = (byte)_DAT_006f8b80 & 0x3f;
  uVar2 = _DAT_007e58a0 ^ _DAT_006f8b80;
  FUN_004dba6c(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

