/* Ghidra decompilation of payload RVA 0x4D85A0.
   Recorded boundary 51 bytes; Ghidra body 51 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d85a0(undefined8 param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_004d85f0();
  if (uVar2 != 0) {
    iVar1 = FUN_0056b0d0(param_1);
    uVar2 = (ulonglong)(iVar1 != 0);
  }
  return uVar2;
}

