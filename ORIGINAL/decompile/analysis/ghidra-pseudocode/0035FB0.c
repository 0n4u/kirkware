/* Ghidra decompilation of payload RVA 0x35FB0.
   Recorded boundary 574 bytes; Ghidra body 574 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00035fb0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  byte *pbVar5;
  longlong lVar6;
  
  if (param_2 != param_3) {
    pbVar5 = (byte *)(param_2 + 0x22);
    do {
      uVar4 = (((((((((ulonglong)pbVar5[-2] ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                    (ulonglong)pbVar5[-1]) * 0x100000001b3 ^ (ulonglong)*pbVar5) * 0x100000001b3 ^
                  (ulonglong)pbVar5[1]) * 0x100000001b3 ^ (ulonglong)pbVar5[2]) * 0x100000001b3 ^
                (ulonglong)pbVar5[3]) * 0x100000001b3 ^ (ulonglong)pbVar5[4]) * 0x100000001b3 ^
              (ulonglong)pbVar5[5]) * 0x100000001b3 & *(ulonglong *)(param_4 + 0x30);
      lVar6 = *(longlong *)(*(longlong *)(param_4 + 0x18) + 8 + uVar4 * 0x10);
      if (lVar6 == *(longlong *)(param_4 + 8)) {
LAB_00036091:
        lVar6 = 0;
      }
      else {
        lVar1 = *(longlong *)(lVar6 + 0x10);
        while (*(longlong *)(pbVar5 + -2) != lVar1) {
          if (lVar6 == *(longlong *)(*(longlong *)(param_4 + 0x18) + uVar4 * 0x10))
          goto LAB_00036091;
          lVar6 = *(longlong *)(lVar6 + 8);
          lVar1 = *(longlong *)(lVar6 + 0x10);
        }
      }
      if ((lVar6 == 0) || (lVar6 == *(longlong *)(param_4 + 8))) break;
      param_2 = param_2 + 0x30;
      pbVar5 = pbVar5 + 0x30;
    } while (param_2 != param_3);
  }
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  lVar6 = param_2 + 0x30;
  if (lVar6 != param_3) {
    pbVar5 = (byte *)(param_2 + 0x52);
    do {
      lVar1 = *(longlong *)(param_4 + 8);
      uVar4 = (((((((((ulonglong)pbVar5[-2] ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                    (ulonglong)pbVar5[-1]) * 0x100000001b3 ^ (ulonglong)*pbVar5) * 0x100000001b3 ^
                  (ulonglong)pbVar5[1]) * 0x100000001b3 ^ (ulonglong)pbVar5[2]) * 0x100000001b3 ^
                (ulonglong)pbVar5[3]) * 0x100000001b3 ^ (ulonglong)pbVar5[4]) * 0x100000001b3 ^
              (ulonglong)pbVar5[5]) * 0x100000001b3 & *(ulonglong *)(param_4 + 0x30);
      lVar3 = *(longlong *)(*(longlong *)(param_4 + 0x18) + 8 + uVar4 * 0x10);
      if (lVar3 == lVar1) {
LAB_00036171:
        lVar3 = 0;
      }
      else {
        lVar2 = *(longlong *)(lVar3 + 0x10);
        while (*(longlong *)(pbVar5 + -2) != lVar2) {
          if (lVar3 == *(longlong *)(*(longlong *)(param_4 + 0x18) + uVar4 * 0x10))
          goto LAB_00036171;
          lVar3 = *(longlong *)(lVar3 + 8);
          lVar2 = *(longlong *)(lVar3 + 0x10);
        }
      }
      if (lVar3 == 0) {
        lVar3 = lVar1;
      }
      if (lVar3 != lVar1) {
        FUN_0001eb30(param_2,lVar6);
        *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(pbVar5 + -2);
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(pbVar5 + 6);
        *(byte *)(param_2 + 0x2c) = pbVar5[10];
        param_2 = param_2 + 0x30;
      }
      lVar6 = lVar6 + 0x30;
      pbVar5 = pbVar5 + 0x30;
    } while (lVar6 != param_3);
  }
  *param_1 = param_2;
  return param_1;
}

