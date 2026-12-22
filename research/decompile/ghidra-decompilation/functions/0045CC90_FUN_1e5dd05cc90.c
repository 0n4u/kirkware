/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cc90
 * RVA: 0x45CC90
 * Ghidra symbol: FUN_1e5dd05cc90
 * Signature: undefined FUN_1e5dd05cc90(void)
 */

void FUN_1e5dd05cc90(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  param_3 = param_3 >> 2;
  if (param_3 != 0) {
    puVar2 = (undefined1 *)(param_1 + 2);
    do {
      uVar1 = *(undefined4 *)(puVar2 + (param_2 - param_1) + -2);
      puVar2[1] = (char)uVar1;
      *puVar2 = (char)((uint)uVar1 >> 8);
      puVar2[-1] = (char)((uint)uVar1 >> 0x10);
      puVar2[-2] = (char)((uint)uVar1 >> 0x18);
      param_3 = param_3 - 1;
      puVar2 = puVar2 + 4;
    } while (param_3 != 0);
  }
  return;
}

