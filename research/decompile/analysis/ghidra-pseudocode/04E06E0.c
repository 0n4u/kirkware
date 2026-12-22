/* Ghidra decompilation of payload RVA 0x4E06E0.
   Recorded boundary 60 bytes; Ghidra body 60 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e06e0(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (iVar2 = (*_DAT_0058f218)(_DAT_007e6310,0,param_1), iVar2 == 0)) {
    uVar3 = (*_DAT_0058f2f0)();
    uVar3 = FUN_004c5b30(uVar3);
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = uVar3;
  }
  return;
}

