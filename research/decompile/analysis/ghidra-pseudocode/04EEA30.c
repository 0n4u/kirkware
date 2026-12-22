/* Ghidra decompilation of payload RVA 0x4EEA30.
   Recorded boundary 76 bytes; Ghidra body 76 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004eea30(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 & 0x1f) == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_004eec00();
  uVar2 = FUN_004eebf0(param_2 & 0x1f);
  *param_1 = uVar2 & uVar1;
  return 0;
}

