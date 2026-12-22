/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28d60
 * RVA: 0x28D60
 * Ghidra symbol: FUN_1e5dcc28d60
 * Signature: undefined FUN_1e5dcc28d60(void)
 */

ulonglong FUN_1e5dcc28d60(undefined8 param_1,uint param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  longlong lVar5;
  
  puVar4 = &DAT_1e5dd245040;
  uVar2 = 0x55b;
  do {
    uVar3 = uVar2 >> 1;
    if (*(uint *)(puVar4 + uVar3 * 4) <= param_2) {
      puVar4 = puVar4 + uVar3 * 4 + 4;
      uVar3 = uVar2 + (-1 - uVar3);
    }
    uVar2 = uVar3;
  } while (0 < (longlong)uVar3);
  lVar5 = (longlong)(puVar4 + -0x1e5dd245040) >> 2;
  if (lVar5 != 0) {
    uVar1 = *(ushort *)(&UNK_1e5dd2465aa + lVar5 * 2);
    uVar3 = (ulonglong)uVar1;
    if (param_2 < (uVar1 & 0xfff) + *(int *)(&UNK_1e5dd24503c + lVar5 * 4)) {
      return (ulonglong)(uVar1 >> 0xc);
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),0xff);
}

