/* Ghidra decompilation of payload RVA 0x4E0050.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004e0050(longlong param_1,undefined8 *param_2)

{
  code *pcVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_2 + 2) == 2) {
    iVar2 = FUN_004ebcf0(param_1 + 0x100,0x10,*param_2,param_2[1]);
    if (iVar2 != 0) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = in_EAX & 0xffffff00;
  }
  return uVar3;
}

