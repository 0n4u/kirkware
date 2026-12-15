/* Ghidra decompilation of payload RVA 0x4DECD8.
   Recorded boundary 118 bytes; Ghidra body 118 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004decd8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_004ebcf0(param_1[2] + 600,0x55,param_2,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_004ebcf0(*param_1,param_1[1],param_2,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 3) = 1;
      return;
    }
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

