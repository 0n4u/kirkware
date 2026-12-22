/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a070
 * RVA: 0x51A070
 * Ghidra symbol: FUN_1e5dd11a070
 * Signature: undefined FUN_1e5dd11a070(void)
 */

undefined8 FUN_1e5dd11a070(longlong param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  FUN_1e5dd119bf0();
  lVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x7c);
  do {
    uVar1 = *(undefined4 *)(param_1 + lVar3 * 4);
    *(undefined4 *)(param_1 + lVar3 * 4) = puVar2[-1];
    puVar2[-1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 4 + lVar3 * 4);
    *(undefined4 *)(param_1 + 4 + lVar3 * 4) = *puVar2;
    lVar3 = lVar3 + 2;
    *puVar2 = uVar1;
    puVar2 = puVar2 + -2;
  } while (lVar3 < 0x10);
  return 0;
}

