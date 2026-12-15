/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02520
 * RVA: 0x102520
 * Ghidra symbol: FUN_1e5dcd02520
 * Signature: undefined FUN_1e5dcd02520(void)
 */

undefined8 *
FUN_1e5dcd02520(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if (param_3 != param_4) {
    puVar2 = *(undefined8 **)(param_1 + 8);
    puVar5 = param_3;
    if (param_4 != puVar2) {
      lVar4 = (longlong)param_4 - (longlong)param_3;
      lVar3 = 8 - (longlong)param_4;
      do {
        puVar1 = (undefined4 *)((longlong)param_3 + lVar3 + (longlong)param_4);
        *puVar5 = *param_4;
        param_4 = param_4 + 2;
        puVar5 = puVar5 + 2;
        *puVar1 = *(undefined4 *)((longlong)puVar1 + lVar4);
      } while (param_4 != puVar2);
    }
    *(undefined8 **)(param_1 + 8) = puVar5;
  }
  *param_2 = param_3;
  return param_2;
}

