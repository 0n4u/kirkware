/* Ghidra decompilation of payload RVA 0x1CDBE0.
   Recorded boundary 111 bytes; Ghidra body 111 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cdbe0(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uVar2 = FUN_001c9e60(*(undefined8 *)(lVar1 + 0x4048),param_1);
  FUN_001cd990(param_1,uVar2,param_2,param_3,param_4);
  return;
}

