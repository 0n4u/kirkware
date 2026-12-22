/* Ghidra decompilation of payload RVA 0x4E60D8.
   Recorded boundary 127 bytes; Ghidra body 127 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e60d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_004ebcf0(param_2,0x40,param_1);
  if (iVar2 == 0) {
    FUN_004e6514(param_4,0,param_1,0xffffffff,param_3,0x40,0,0);
    return;
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

