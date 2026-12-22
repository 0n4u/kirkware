/* Ghidra decompilation of payload RVA 0x7630.
   Recorded boundary 21 bytes; Ghidra body 21 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_00007630(longlong *param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (param_1 == (longlong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x00007642. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x418))(param_1,*(code **)(*param_1 + 0x418));
  return uVar1;
}

