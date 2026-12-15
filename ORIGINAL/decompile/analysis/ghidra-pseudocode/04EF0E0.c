/* Ghidra decompilation of payload RVA 0x4EF0E0.
   Recorded boundary 190 bytes; Ghidra body 190 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004ef0e0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (*_DAT_0058f650)(_DAT_006f9b60,param_1,param_2,param_3,0);
  if (iVar1 == 0) {
    iVar2 = (*_DAT_0058f2f0)();
    if (iVar2 == 6) {
      if (_DAT_006f9b60 < 0xfffffffffffffffe) {
        (*_DAT_0058f5e8)();
      }
      _DAT_006f9b60 = (*_DAT_0058f6f0)(0x5feab8,0x40000000,3,0,CONCAT44(uVar3,3),0,0);
      iVar1 = (*_DAT_0058f650)(_DAT_006f9b60,param_1,param_2,param_3,0);
    }
  }
  return iVar1;
}

