/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b260
 * RVA: 0x18B260
 * Ghidra symbol: FUN_1e5dcd8b260
 * Signature: undefined FUN_1e5dcd8b260(void)
 */

void FUN_1e5dcd8b260(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dcc0f400(lVar1);
    FUN_1e5dcc793d0(lVar1 + 0x20,param_2 + 0x20);
    *(undefined1 *)(lVar1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
    *(undefined1 *)(lVar1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
    FUN_1e5dcc0f400(lVar1 + 0x40,param_2 + 0x40);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x60;
    return;
  }
  FUN_1e5dcd8b800(param_1,lVar1,param_2);
  return;
}

