/* Ghidra decompilation of payload RVA 0x1C7A40.
   Recorded boundary 118 bytes; Ghidra body 118 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c7a40(int param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iStack_28;
  undefined4 uStack_24;
  
  lVar1 = _DAT_007ea8c8;
  lVar2 = (longlong)param_1;
  if ((*(int *)(lVar2 * 0xc + 0x656270) == 8) && (*(int *)(lVar2 * 0xc + 0x656274) == 1)) {
    uVar3 = (ulonglong)*(uint *)(lVar2 * 0xc + 0x656278);
    uStack_24 = *(undefined4 *)(uVar3 + 0x38f0 + _DAT_007ea8c8);
    iStack_28 = param_1;
    FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&iStack_28);
    *(undefined4 *)(uVar3 + 0x38f0 + lVar1) = param_2;
  }
  return;
}

