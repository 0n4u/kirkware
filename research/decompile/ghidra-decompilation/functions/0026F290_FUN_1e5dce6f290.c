/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f290
 * RVA: 0x26F290
 * Ghidra symbol: FUN_1e5dce6f290
 * Signature: undefined FUN_1e5dce6f290(void)
 */

longlong FUN_1e5dce6f290(longlong *param_1,int param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 == 0xd) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  lVar1 = *param_1;
  *(ulonglong *)(lVar1 + 0x168) =
       ((*(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) + 7U & 0xfffffffffffffff8) +
       *(longlong *)(lVar1 + 0x160);
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    *(longlong *)(lVar1 + 8) = *(longlong *)(*param_1 + 0x168) - lVar1;
  }
  lVar1 = *param_1;
  if ((ulonglong)(*(longlong *)(lVar1 + 0x158) - *(longlong *)(lVar1 + 0x168)) < param_3) {
    FUN_1e5dce45040((longlong *)(lVar1 + 0x158),
                    (*(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) + param_3);
  }
  lVar2 = *(longlong *)(lVar1 + 0x168);
  *(ulonglong *)(lVar1 + 0x168) = lVar2 + param_3;
  param_1[2] = lVar2;
  *(undefined8 *)(lVar2 + 8) = 0;
  *(int *)param_1[2] = param_2;
  return param_1[2];
}

