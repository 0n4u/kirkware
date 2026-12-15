/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e4c0
 * RVA: 0x44E4C0
 * Ghidra symbol: FUN_1e5dd04e4c0
 * Signature: undefined FUN_1e5dd04e4c0(void)
 */

void FUN_1e5dd04e4c0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(ushort *)(param_2 + 0x20) == 0) || (0x100 < *(ushort *)(param_2 + 0x20))) {
      pcVar3 = "Invalid palette size, hIST allocation skipped";
    }
    else {
      FUN_1e5dd047630(param_1,param_2,8,0);
      lVar1 = FUN_1e5dd04df60(param_1,0x200);
      *(longlong *)(param_2 + 0x108) = lVar1;
      if (lVar1 != 0) {
        lVar2 = 0;
        if (*(ushort *)(param_2 + 0x20) != 0) {
          uVar4 = (ulonglong)*(ushort *)(param_2 + 0x20);
          do {
            *(undefined2 *)(lVar2 + lVar1) = *(undefined2 *)(lVar2 + param_3);
            lVar2 = lVar2 + 2;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 8;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
        return;
      }
      pcVar3 = "Insufficient memory for hIST chunk data";
    }
    FUN_1e5dd045270(param_1,pcVar3);
  }
  return;
}

