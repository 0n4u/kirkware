/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce785e0
 * RVA: 0x2785E0
 * Ghidra symbol: FUN_1e5dce785e0
 * Signature: undefined FUN_1e5dce785e0(void)
 */

undefined4 *
FUN_1e5dce785e0(longlong *param_1,longlong param_2,undefined4 param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  *(ulonglong *)(lVar2 + 0x168) =
       ((*(longlong *)(lVar2 + 0x168) - *(longlong *)(lVar2 + 0x160)) + 7U & 0xfffffffffffffff8) +
       *(longlong *)(lVar2 + 0x160);
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    *(longlong *)(lVar2 + 8) = *(longlong *)(*param_1 + 0x168) - lVar2;
  }
  lVar2 = *param_1;
  lVar3 = param_1[2];
  lVar4 = *(longlong *)(lVar2 + 0x160);
  if ((ulonglong)(*(longlong *)(lVar2 + 0x158) - *(longlong *)(lVar2 + 0x168)) < param_4) {
    FUN_1e5dce45040((longlong *)(lVar2 + 0x158),(*(longlong *)(lVar2 + 0x168) - lVar4) + param_4);
  }
  puVar1 = (undefined4 *)(*(longlong *)(lVar2 + 0x160) + param_2);
  FUN_1e5dd16b4d0((longlong)puVar1 + param_4,puVar1,
                  (*(longlong *)(lVar2 + 0x168) - *(longlong *)(lVar2 + 0x160)) - param_2);
  *(longlong *)(lVar2 + 0x168) = *(longlong *)(lVar2 + 0x168) + param_4;
  *(ulonglong *)(puVar1 + 2) = param_4;
  *puVar1 = param_3;
  param_1[2] = *(longlong *)(*param_1 + 0x160) + (lVar3 - lVar4) + param_4;
  return puVar1;
}

