/* Ghidra decompilation of payload RVA 0x4A1458.
   Recorded boundary 87 bytes; Ghidra body 87 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a1458(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  lVar2 = (*_DAT_0058f6f0)(param_2,param_3,7,0,3,param_4,0);
  *param_1 = lVar2;
  if (lVar2 == -1) {
    uVar1 = (*_DAT_0058f2f0)();
  }
  return uVar1;
}

