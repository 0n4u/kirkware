/* Ghidra decompilation of payload RVA 0x4D3750.
   Recorded boundary 100 bytes; Ghidra body 100 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3750(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong alStackX_10 [3];
  
  alStackX_10[0] = 0;
  iVar2 = (*_DAT_0058f480)(0,0x5f6128,alStackX_10,param_4,0xfffffffffffffffe);
  if ((iVar2 != 0) && (lVar1 = (*_DAT_0058f600)(alStackX_10[0],0x5f6140), lVar1 != 0)) {
    FUN_0056b0d0(param_1);
  }
  if (alStackX_10[0] != 0) {
    (*_DAT_0058f1d8)();
  }
  return;
}

