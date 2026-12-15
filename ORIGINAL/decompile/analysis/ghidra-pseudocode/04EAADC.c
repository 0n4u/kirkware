/* Ghidra decompilation of payload RVA 0x4EAADC.
   Recorded boundary 37 bytes; Ghidra body 37 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004eaadc(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_1 != 0x5f74f0)) {
    LOCK();
    piVar1 = (int *)(param_1 + 0x15c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    return iVar2 + -1;
  }
  return 0x7fffffff;
}

