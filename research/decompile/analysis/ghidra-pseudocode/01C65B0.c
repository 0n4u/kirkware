/* Ghidra decompilation of payload RVA 0x1C65B0.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_001c65b0(longlong param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar1 = FUN_001c4470();
  uVar2 = (uint)uVar1;
  if (param_1 != 0) {
    if ((uVar2 == 0xffffffff) || (param_2 <= (int)uVar2)) {
      uVar2 = param_2 - 1;
    }
    *(undefined1 *)((int)uVar2 + param_1) = 0;
    uVar1 = (ulonglong)uVar2;
  }
  return uVar1;
}

