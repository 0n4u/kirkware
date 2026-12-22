/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc3a40
 * RVA: 0x3C3A40
 * Ghidra symbol: FUN_1e5dcfc3a40
 * Signature: undefined FUN_1e5dcfc3a40(void)
 */

undefined8 FUN_1e5dcfc3a40(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 10U) {
    FUN_1e5dcf7dcf0(param_2,8);
  }
  puVar4 = (undefined1 *)(param_1 + 9);
  uVar3 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  uVar2 = CONCAT11(*(undefined1 *)(param_1 + 8),*puVar4);
  uVar5 = (uint)uVar2;
  if ((*(ulonglong *)(param_2 + 0x108) < (ulonglong)uVar3 + param_1) || (uVar3 < uVar5 * 2 + 10)) {
    FUN_1e5dcf7dcf0(param_2,8);
  }
  if ((0 < *(int *)(param_2 + 0x110)) && (uVar2 != 0)) {
    do {
      puVar1 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      if (*(uint *)(param_2 + 0x120) <= (uint)CONCAT11(*puVar1,*puVar4)) {
        FUN_1e5dcf7dcf0(param_2,0x10);
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return 0;
}

