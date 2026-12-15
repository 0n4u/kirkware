/* Ghidra decompilation of payload RVA 0x120E0.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_000120e0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  
  plVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  plVar2 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar2 != *plVar1) {
    return false;
  }
  if (*plVar2 == 0) {
    return true;
  }
  iVar3 = FUN_0056bbf0(param_1,param_2);
  return iVar3 == 0;
}

