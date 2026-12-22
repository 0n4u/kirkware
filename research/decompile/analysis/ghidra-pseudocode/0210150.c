/* Ghidra decompilation of payload RVA 0x210150.
   Recorded boundary 213 bytes; Ghidra body 213 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_00210150(longlong param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  
  if (((((1 < param_3 - 4U) && (1 < param_3 - 6U)) && (param_3 != 8)) &&
      ((param_3 != 9 && (param_3 != 0)))) && ((param_3 != 1 && ((param_3 != 2 && (param_3 != 3))))))
  {
    return 0;
  }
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

