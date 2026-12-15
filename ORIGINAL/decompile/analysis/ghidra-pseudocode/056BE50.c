/* Ghidra decompilation of payload RVA 0x56BE50.
   Recorded boundary 125 bytes; Ghidra body 125 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0056be50(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  bool bVar3;
  
  param_2 = param_2 - (longlong)param_1;
  if (param_3 != 0) {
    uVar2 = (ulonglong)param_1 & 7;
    while( true ) {
      if (uVar2 == 0) {
        while ((((int)param_2 + (int)param_1 & 0xfffU) < 0xff9 &&
               (uVar2 = *param_1, uVar2 == *(ulonglong *)(param_2 + (longlong)param_1)))) {
          param_1 = param_1 + 1;
          bVar3 = param_3 < 8;
          param_3 = param_3 - 8;
          if (bVar3 || param_3 == 0) {
            return 0;
          }
          if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*param_1;
      if (bVar1 != *(byte *)(param_2 + (longlong)param_1)) {
        return -(ulonglong)(bVar1 < *(byte *)(param_2 + (longlong)param_1)) | 1;
      }
      param_1 = (ulonglong *)((longlong)param_1 + 1);
      param_3 = param_3 - 1;
      if ((param_3 == 0) || (bVar1 == 0)) break;
      uVar2 = (ulonglong)param_1 & 7;
    }
  }
  return 0;
}

