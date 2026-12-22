/* Ghidra decompilation of payload RVA 0x56BBF0.
   Recorded boundary 198 bytes; Ghidra body 198 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_0056bbf0(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  param_2 = param_2 - (longlong)param_1;
  if (7 < param_3) {
    uVar3 = (ulonglong)param_1 & 7;
    while (uVar3 != 0) {
      bVar4 = (byte)*param_1 < *(byte *)((longlong)param_1 + param_2);
      if ((byte)*param_1 != *(byte *)((longlong)param_1 + param_2)) goto LAB_0056bc33;
      param_1 = (ulonglong *)((longlong)param_1 + 1);
      param_3 = param_3 - 1;
      uVar3 = (ulonglong)param_1 & 7;
    }
    if (param_3 >> 3 != 0) {
      uVar3 = param_3 >> 5;
      if (uVar3 != 0) {
        do {
          uVar2 = *param_1;
          if (uVar2 != *(ulonglong *)((longlong)param_1 + param_2)) goto LAB_0056bca4;
          uVar2 = param_1[1];
          if (uVar2 != *(ulonglong *)((longlong)param_1 + param_2 + 8)) {
LAB_0056bca0:
            param_1 = param_1 + 1;
            goto LAB_0056bca4;
          }
          uVar2 = param_1[2];
          if (uVar2 != *(ulonglong *)((longlong)param_1 + param_2 + 0x10)) {
LAB_0056bc9c:
            param_1 = param_1 + 1;
            goto LAB_0056bca0;
          }
          uVar2 = param_1[3];
          if (uVar2 != *(ulonglong *)((longlong)param_1 + param_2 + 0x18)) {
            param_1 = param_1 + 1;
            goto LAB_0056bc9c;
          }
          param_1 = param_1 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        param_3 = param_3 & 0x1f;
      }
      uVar3 = param_3 >> 3;
      if (uVar3 != 0) {
        do {
          uVar2 = *param_1;
          if (uVar2 != *(ulonglong *)((longlong)param_1 + param_2)) {
LAB_0056bca4:
            uVar3 = *(ulonglong *)(param_2 + (longlong)param_1);
            uVar1 = (uint)((uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 |
                            (uVar2 & 0xff0000000000) >> 0x18 | (uVar2 & 0xff00000000) >> 8 |
                            (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
                            (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38) <
                          (uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 |
                           (uVar3 & 0xff0000000000) >> 0x18 | (uVar3 & 0xff00000000) >> 8 |
                           (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 |
                           (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38));
            return (1 - uVar1) - (uint)(uVar1 != 0);
          }
          param_1 = param_1 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        param_3 = param_3 & 7;
      }
    }
  }
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    bVar4 = (byte)*param_1 < *(byte *)((longlong)param_1 + param_2);
    if ((byte)*param_1 != *(byte *)((longlong)param_1 + param_2)) break;
    param_1 = (ulonglong *)((longlong)param_1 + 1);
    param_3 = param_3 - 1;
  }
LAB_0056bc33:
  return (1 - (uint)bVar4) - (uint)(bVar4 != 0);
}

