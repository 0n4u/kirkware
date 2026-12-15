/* Ghidra decompilation of payload RVA 0x1AEAB0.
   Recorded boundary 85 bytes; Ghidra body 85 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001aeab0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_3 + 0x19);
  while (cVar1 == '\0') {
    FUN_001aeab0(param_1,param_2,param_3[2]);
    plVar2 = (longlong *)*param_3;
    FUN_0049c290(param_3,0x28);
    param_3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}

