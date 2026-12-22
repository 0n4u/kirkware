/* Ghidra decompilation of payload RVA 0x4ED028.
   Recorded boundary 133 bytes; Ghidra body 133 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004ed028(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong in_RAX;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (-1 < param_2) {
    do {
      iVar1 = (iVar5 + param_2) / 2;
      in_RAX = FUN_004e6c50(*param_3,*(undefined8 *)((longlong)iVar1 * 0x10 + param_1));
      iVar2 = (int)in_RAX;
      if (iVar2 == 0) {
        lVar3 = param_1 + 8 + (longlong)iVar1 * 0x10;
        *param_3 = lVar3;
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
      iVar4 = iVar1 + -1;
      if (-1 < iVar2) {
        iVar4 = param_2;
      }
      if (-1 < iVar2) {
        iVar5 = iVar1 + 1;
      }
      param_2 = iVar4;
    } while (iVar5 <= iVar4);
  }
  return in_RAX & 0xffffffffffffff00;
}

