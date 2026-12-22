/* Ghidra decompilation of payload RVA 0x55730.
   Recorded boundary 170 bytes; Ghidra body 170 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00055730(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*_DAT_007ea140)(param_1);
  iVar1 = iVar1 - param_2;
  FUN_00055ed0(param_1,0x556c0);
  (*_DAT_007ea3e0)(param_1,iVar1);
  uVar2 = (*_DAT_007ea4b0)(param_1,param_2,param_3,iVar1);
  (*_DAT_007ea138)(param_1,iVar1);
  return uVar2;
}

