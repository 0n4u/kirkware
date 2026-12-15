/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f100
 * RVA: 0x27F100
 * Ghidra symbol: FUN_1e5dce7f100
 * Signature: undefined FUN_1e5dce7f100(void)
 */

void FUN_1e5dce7f100(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(lVar1 + 0x118);
  lVar3 = *(longlong *)(lVar1 + 0x110);
  if (lVar3 != lVar2) {
    do {
      FUN_1e5dcc10ce0(lVar3);
      lVar3 = lVar3 + 0x28;
    } while (lVar3 != lVar2);
    *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar1 + 0x110);
  }
  return;
}

