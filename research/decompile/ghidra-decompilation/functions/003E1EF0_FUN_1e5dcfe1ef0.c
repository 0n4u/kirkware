/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1ef0
 * RVA: 0x3E1EF0
 * Ghidra symbol: FUN_1e5dcfe1ef0
 * Signature: undefined FUN_1e5dcfe1ef0(void)
 */

undefined8 * FUN_1e5dcfe1ef0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x10);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar4[1] = 0;
  *puVar4 = param_2;
  if (param_1 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[1];
    puVar2 = param_1;
    while (puVar1 = puVar3, puVar1 != (undefined8 *)0x0) {
      puVar2 = puVar1;
      puVar3 = (undefined8 *)puVar1[1];
    }
    puVar2[1] = puVar4;
    puVar4 = param_1;
  }
  return puVar4;
}

