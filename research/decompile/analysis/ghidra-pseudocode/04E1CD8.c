/* Ghidra decompilation of payload RVA 0x4E1CD8.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e1cd8(undefined2 *param_1)

{
  ulonglong uVar1;
  uint auStack_18 [4];
  
  auStack_18[0] = 0;
  uVar1 = FUN_004e1a74(auStack_18);
  if (uVar1 < 5) {
    if (0xffff < auStack_18[0]) {
      auStack_18[0] = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)auStack_18[0];
    }
  }
  return;
}

