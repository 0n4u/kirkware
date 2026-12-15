/* Ghidra decompilation of payload RVA 0x55850.
   Recorded boundary 92 bytes; Ghidra body 92 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00055850(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  pcVar1 = _DAT_007ea558;
  uVar2 = FUN_0000f3b0(param_2);
  uVar3 = FUN_0000f3c0(param_2);
  (*pcVar1)(param_1,uVar3,uVar2);
  thunk_FUN_00010ce0(param_2);
  return;
}

