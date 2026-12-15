/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd117b90
 * RVA: 0x517B90
 * Ghidra symbol: FUN_1e5dd117b90
 * Signature: undefined FUN_1e5dd117b90(void)
 */

void FUN_1e5dd117b90(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  FUN_1e5dd119bf0(param_1,param_3);
  FUN_1e5dd119bf0(param_2 + 0x80,param_3 + 8);
  FUN_1e5dd119bf0(param_1 + 0x100,param_3 + 0x10);
  param_2 = param_2 - param_1;
  lVar3 = 0x10;
  puVar2 = (undefined4 *)(param_1 + 0x17c);
  puVar4 = (undefined4 *)(param_1 + 0x80);
  do {
    *(undefined4 *)((longlong)puVar4 + param_2 + -0x80) = puVar2[-1];
    puVar1 = puVar4 + 2;
    *(undefined4 *)(param_2 + -0x84 + (longlong)puVar1) = *puVar2;
    *puVar4 = *(undefined4 *)((longlong)puVar2 + param_2 + -0x84);
    puVar4[1] = *(undefined4 *)((longlong)puVar2 + param_2 + -0x80);
    *(undefined4 *)(param_2 + 0x78 + (longlong)puVar1) = puVar2[-0x41];
    *(undefined4 *)(param_2 + 0x7c + (longlong)puVar1) = puVar2[-0x40];
    lVar3 = lVar3 + -1;
    puVar2 = puVar2 + -2;
    puVar4 = puVar1;
  } while (lVar3 != 0);
  return;
}

