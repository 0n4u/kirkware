/* Ghidra decompilation of payload RVA 0x4EF2E0.
   Recorded boundary 81 bytes; Ghidra body 81 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004ef2e0(ulonglong *param_1)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong auStackX_10 [3];
  
  auStackX_10[0] = 0;
  iVar2 = FUN_004ef250(auStackX_10);
  uVar1 = auStackX_10[0];
  if (iVar2 == 0) {
    auStackX_10[0] = auStackX_10[0] | 0x1f;
    *param_1 = uVar1;
    iVar2 = FUN_004ef270(auStackX_10);
    if (iVar2 == 0) {
      FUN_004efa70();
      return 0;
    }
  }
  return 1;
}

