/* Ghidra decompilation of payload RVA 0x1C5A80.
   Recorded boundary 89 bytes; Ghidra body 89 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_001c5a80(longlong param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x1000) {
    return 0x296;
  }
  if (param_2 == 0x2000) {
    return 0x297;
  }
  if (param_2 == 0x4000) {
    return 0x298;
  }
  if (param_2 == 0x8000) {
    return 0x299;
  }
  if (param_2 == 0x800) {
    iVar1 = 0x296;
    if (*(char *)(param_1 + 0x59) != '\0') {
      iVar1 = 0x299;
    }
    return iVar1;
  }
  return param_2;
}

