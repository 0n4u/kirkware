/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e7d0
 * RVA: 0x10E7D0
 * Ghidra symbol: FUN_1e5dcd0e7d0
 * Signature: undefined FUN_1e5dcd0e7d0(void)
 */

longlong FUN_1e5dcd0e7d0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = param_3 - (longlong)param_1;
    puVar2 = param_1 + 0x28;
    do {
      FUN_1e5dcd17b00(param_3,puVar2 + -0x28);
      param_3 = param_3 + 0x148;
      *(undefined4 *)(lVar3 + -8 + (longlong)puVar2) = *(undefined4 *)(puVar2 + -1);
      *(undefined8 *)(lVar3 + (longlong)puVar2) = *puVar2;
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 0x29;
    } while (puVar1 != param_2);
  }
  return param_3;
}

