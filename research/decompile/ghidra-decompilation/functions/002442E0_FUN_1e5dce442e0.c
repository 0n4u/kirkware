/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce442e0
 * RVA: 0x2442E0
 * Ghidra symbol: FUN_1e5dce442e0
 * Signature: undefined FUN_1e5dce442e0(void)
 */

void FUN_1e5dce442e0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd76b7c0;
  if (*(char *)(DAT_1e5dd76b7c0 + 0x734) != '\0') {
    FUN_1e5dcdcc8e0();
    FUN_1e5dce35380(*(undefined8 *)(lVar1 + 0x6e8));
    if (*(int *)(*(longlong *)(*(longlong *)(lVar1 + 0x6e8) + 0x880) + 0xa8) !=
        *(int *)(lVar1 + 0x730)) {
      FUN_1e5dcdfc560();
    }
    *(undefined1 *)(lVar1 + 0x734) = 0;
  }
  *(undefined1 *)(lVar1 + 0x6f0) = 0;
  return;
}

