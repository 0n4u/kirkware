/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3dfb0
 * RVA: 0x23DFB0
 * Ghidra symbol: FUN_1e5dce3dfb0
 * Signature: undefined FUN_1e5dce3dfb0(void)
 */

byte FUN_1e5dce3dfb0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    return 0;
  }
  lVar1 = *(longlong *)(param_2 + 0x48);
  if (lVar1 != 0) {
    lVar2 = (longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x54);
    if ((*(char *)(lVar2 + 0xe50 + DAT_1e5dd3ea8c8) != '\0') &&
       (1.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar2 * 4))) {
      *(longlong *)(param_1 + 0x48) = lVar1;
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(longlong *)(param_1 + 0x30) = lVar1;
      *(undefined8 *)(param_1 + 0x38) = 0;
      FUN_1e5dce349d0();
      *(undefined1 *)(param_1 + 0x40) = 1;
      return 1;
    }
  }
  return -(*(longlong *)(param_2 + 0x40) != 0) & 2;
}

