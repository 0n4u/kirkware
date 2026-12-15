/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111490
 * RVA: 0x511490
 * Ghidra symbol: FUN_1e5dd111490
 * Signature: undefined FUN_1e5dd111490(void)
 */

undefined8 FUN_1e5dd111490(int *param_1,undefined8 *param_2,undefined1 *param_3,ulonglong param_4)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_1e5dd205d50;
  iVar2 = 5;
  while (iVar2 != *param_1) {
    iVar2 = *(int *)(puVar1 + 0x10);
    puVar1 = puVar1 + 0x10;
    if (iVar2 == 0) {
      return 0xffffb080;
    }
  }
  if (puVar1 == (undefined *)0x0) {
    return 0xffffb080;
  }
  *param_2 = 3;
  if (param_4 < 3) {
    return 0xffffb100;
  }
  *param_3 = 3;
  *(ushort *)(param_3 + 1) = *(ushort *)(puVar1 + 4) >> 8 | *(ushort *)(puVar1 + 4) << 8;
  return 0;
}

