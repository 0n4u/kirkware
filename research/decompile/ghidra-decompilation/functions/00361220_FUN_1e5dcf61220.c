/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61220
 * RVA: 0x361220
 * Ghidra symbol: FUN_1e5dcf61220
 * Signature: undefined FUN_1e5dcf61220(void)
 */

void FUN_1e5dcf61220(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dcc0f400(lVar1);
    FUN_1e5dcc0f400(lVar1 + 0x20,param_2 + 0x20);
    FUN_1e5dcc0f400(lVar1 + 0x40,param_2 + 0x40);
    *(undefined1 *)(lVar1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
    FUN_1e5dcc0f400(lVar1 + 0x68,param_2 + 0x68);
    *(undefined1 *)(lVar1 + 0x88) = *(undefined1 *)(param_2 + 0x88);
    *(undefined8 *)(lVar1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x98;
    return;
  }
  FUN_1e5dcf612e0(param_1,lVar1,param_2);
  return;
}

