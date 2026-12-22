/* Ghidra decompilation of payload RVA 0x4D2CEC.
   Recorded boundary 72 bytes; Ghidra body 72 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004d2cec(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = FUN_004d3b68();
  lVar3 = 0;
  if ((lVar2 != 0) && (iVar1 = FUN_004d29ec(lVar2,param_1), lVar3 = lVar2, iVar1 != 0)) {
    lVar3 = 0;
  }
  return lVar3;
}

