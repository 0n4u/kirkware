/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28cf0
 * RVA: 0x28CF0
 * Ghidra symbol: FUN_1e5dcc28cf0
 * Signature: undefined FUN_1e5dcc28cf0(void)
 */

undefined8 FUN_1e5dcc28cf0(undefined8 param_1,uint param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  longlong lVar5;
  
  puVar4 = &DAT_1e5dd2475a0;
  uVar1 = 0x4e;
  do {
    uVar3 = uVar1 >> 1;
    if (*(uint *)(puVar4 + uVar3 * 4) <= param_2) {
      puVar4 = puVar4 + uVar3 * 4 + 4;
      uVar3 = uVar1 + (-1 - uVar3);
    }
    uVar1 = uVar3;
  } while (0 < (longlong)uVar3);
  lVar5 = (longlong)(puVar4 + -0x1e5dd2475a0) >> 2;
  if (lVar5 == 0) {
    return CONCAT71((int7)(uVar3 >> 8),0xff);
  }
  uVar2 = 0xff;
  if (param_2 < (uint)*(ushort *)(&UNK_1e5dd2476d6 + lVar5 * 2) +
                *(int *)(&UNK_1e5dd24759c + lVar5 * 4)) {
    uVar2 = 0;
  }
  return uVar2;
}

