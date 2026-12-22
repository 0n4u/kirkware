/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefa90
 * RVA: 0x1EFA90
 * Ghidra symbol: FUN_1e5dcdefa90
 * Signature: undefined FUN_1e5dcdefa90(void)
 */

void FUN_1e5dcdefa90(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd769e70;
  FUN_1e5dcc630e0(&DAT_1e5dd769e70,&DAT_1e5dd769e70,*(undefined8 *)(DAT_1e5dd769e70 + 8));
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  DAT_1e5dd769e78 = 0;
  return;
}

