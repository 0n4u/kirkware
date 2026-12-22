/* Ghidra decompilation of payload RVA 0x1C9E60.
   Recorded boundary 96 bytes; Ghidra body 96 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_001c9e60(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  uVar1 = FUN_001c6740(param_2,0,
                       *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
  if (*(int *)(*param_1 + 0x4090) == (int)uVar1) {
    FUN_001de8a0(uVar1 & 0xffffffff,0xb,param_2);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

