/* Ghidra decompilation of payload RVA 0x55A20.
   Recorded boundary 174 bytes; Ghidra body 174 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00055a20(undefined8 param_1,int param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  
  pcVar1 = _DAT_007ea558;
  uVar2 = FUN_0000f3b0(param_3);
  uVar3 = FUN_0000f3c0(param_3);
  (*pcVar1)(param_1,uVar3,uVar2);
  (*_DAT_007ea3e0)(param_1,0xfffffffe);
  uStack_38 = param_2;
  if (param_2 < 1) {
    uStack_38 = param_2 + -1;
  }
  (*_DAT_007ea468)(param_1,uStack_38);
  thunk_FUN_00010ce0(param_3);
  return;
}

