/* Ghidra decompilation of payload RVA 0x4DEE10.
   Recorded boundary 161 bytes; Ghidra body 161 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004dee10(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_004e6670();
  if (iVar2 == 0) {
    if (*(short *)(param_3 + 0x80) != 0) {
      FUN_004df55c(param_1,param_2,2,0x5f74e8,(short *)(param_3 + 0x80));
    }
    if (*(short *)(param_3 + 0x100) != 0) {
      FUN_004df55c(param_1,param_2,2,0x662f9c,(short *)(param_3 + 0x100));
    }
    return;
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

