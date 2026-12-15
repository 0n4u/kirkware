/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe08c0
 * RVA: 0x3E08C0
 * Ghidra symbol: FUN_1e5dcfe08c0
 * Signature: undefined FUN_1e5dcfe08c0(void)
 */

undefined4 FUN_1e5dcfe08c0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  FUN_1e5dcfe0790();
  if (param_2 != 0) {
    if (param_3 == -1) {
      do {
        param_3 = param_3 + 1;
      } while (*(char *)(param_2 + param_3) != '\0');
    }
    lVar1 = FUN_1e5dcfe9670(param_2,param_3);
    *(longlong *)(param_1 + 0x18) = lVar1;
    if (lVar1 == 0) {
      return 0x1b;
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 4;
    *(code **)(param_1 + 0x20) = FUN_1e5dcfe1230;
    *(undefined1 **)(param_1 + 0x28) = &LAB_1e5dcfe12b0;
    *(code **)(param_1 + 0x30) = FUN_1e5dcfe1200;
    *(longlong *)(param_1 + 0x70) = param_3;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return 0;
}

