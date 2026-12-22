/* Ghidra decompilation of payload RVA 0x4D3720.
   Recorded boundary 44 bytes; Ghidra body 44 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3720(undefined4 param_1,char param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (param_2 != '\0') {
    uVar2 = (*_DAT_0058f5f8)();
    (*_DAT_0058f730)(uVar2,param_1);
  }
  FUN_004d3750(param_1);
  (*_DAT_0058f478)(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

