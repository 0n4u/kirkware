/* Ghidra decompilation of payload RVA 0x4EC5B4.
   Recorded boundary 153 bytes; Ghidra body 153 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004ec5b4(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 1;
  iVar1 = 1;
  if (-1 < param_2) {
    do {
      if (iVar1 == 0) {
        return iVar1 == 0;
      }
      iVar1 = (iVar3 + param_2) / 2;
      iVar2 = FUN_004e6c50(*param_3,*(undefined8 *)((longlong)iVar1 * 0x10 + param_1));
      if (iVar2 == 0) {
        *param_3 = param_1 + 8 + (longlong)iVar1 * 0x10;
      }
      else if (iVar2 < 0) {
        param_2 = iVar1 + -1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      iVar1 = iVar2;
    } while (iVar3 <= param_2);
  }
  return iVar2 == 0;
}

