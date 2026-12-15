/* Ghidra decompilation of payload RVA 0x56BEE0.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0056bee0(ulonglong *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  
  param_2 = param_2 - (longlong)param_1;
  uVar2 = (ulonglong)param_1 & 7;
  while( true ) {
    if (uVar2 == 0) {
      while ((((int)param_2 + (int)param_1 & 0xfffU) < 0xff9 &&
             (uVar2 = *param_1, uVar2 == *(ulonglong *)(param_2 + (longlong)param_1)))) {
        param_1 = param_1 + 1;
        if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
          return 0;
        }
      }
    }
    bVar1 = (byte)*param_1;
    if (bVar1 != *(byte *)(param_2 + (longlong)param_1)) break;
    param_1 = (ulonglong *)((longlong)param_1 + 1);
    if (bVar1 == 0) {
      return 0;
    }
    uVar2 = (ulonglong)param_1 & 7;
  }
  return -(ulonglong)(bVar1 < *(byte *)(param_2 + (longlong)param_1)) | 1;
}

