/* Ghidra decompilation of payload RVA 0x4EEA80.
   Recorded boundary 126 bytes; Ghidra body 126 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004eea80(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 0x1f) != 0) {
    uVar1 = FUN_004eebf0(param_2 & 0x1f);
    uVar2 = FUN_004eebf0(0x3f);
    uVar4 = *param_1;
    uVar3 = FUN_004eec00();
    uVar1 = uVar3 & ~uVar1 | uVar2 & uVar4 & uVar1;
    FUN_004eed90(uVar1);
    uVar1 = uVar1 & 0x1f;
    uVar4 = FUN_004ef9c0(uVar1);
    return uVar4 != uVar1;
  }
  return false;
}

