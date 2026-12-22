/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc717d0
 * RVA: 0x717D0
 * Ghidra symbol: FUN_1e5dcc717d0
 * Signature: undefined FUN_1e5dcc717d0(void)
 */

undefined1 * FUN_1e5dcc717d0(ulonglong param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint local_38;
  int local_30;
  ulonglong local_20;
  
  puVar2 = (undefined1 *)_malloc_base(0x13);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else if (param_1 == 0) {
    puVar4 = &DAT_1e5dd262ba4;
    puVar5 = puVar2;
    for (lVar3 = 5; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    if ((longlong)param_1 >> 0x20 == 0) {
      local_30 = 0;
    }
    else {
      uVar1 = FUN_1e5dcc717b0((longlong)param_1 >> 0x20 & 0xffffffff);
      local_30 = (uVar1 >> 3) * 2 + 2;
    }
    *puVar2 = 0x30;
    puVar2[1] = 0x78;
    local_20 = param_1;
    for (local_38 = local_30 + 9; 1 < local_38; local_38 = local_38 - 1) {
      puVar2[local_38] = "0123456789abcdef"[local_20 & 0xf];
      local_20 = (longlong)local_20 >> 4;
    }
    puVar2[local_30 + 10] = 0;
  }
  return puVar2;
}

