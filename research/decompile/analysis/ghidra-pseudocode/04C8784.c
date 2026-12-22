/* Ghidra decompilation of payload RVA 0x4C8784.
   Recorded boundary 56 bytes; Ghidra body 56 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004c8784(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 1) != '\0') {
    return *param_1;
  }
  FUN_004c2024(0x5f5f50,0x5f5ef0,0x5f5e80,0x1db,0);
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

