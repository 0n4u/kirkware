/* Ghidra decompilation of payload RVA 0x4EF270.
   Recorded boundary 97 bytes; Ghidra body 97 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004ef270(int *param_1)

{
  int iVar1;
  undefined8 uStackX_8;
  
  FUN_004eec60(*param_1);
  FUN_004eed90(param_1[1]);
  uStackX_8 = 0;
  iVar1 = FUN_004ef250(&uStackX_8);
  if ((iVar1 == 0) && (*param_1 == (int)uStackX_8)) {
    return param_1[1] != uStackX_8._4_4_;
  }
  return true;
}

