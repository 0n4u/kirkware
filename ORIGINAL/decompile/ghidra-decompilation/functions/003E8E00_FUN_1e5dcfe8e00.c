/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8e00
 * RVA: 0x3E8E00
 * Ghidra symbol: FUN_1e5dcfe8e00
 * Signature: undefined FUN_1e5dcfe8e00(void)
 */

undefined8 * FUN_1e5dcfe8e00(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((puVar2 != (undefined8 *)0x0) && ((ulonglong)puVar2[3] < (ulonglong)puVar2[1])) {
    return puVar2;
  }
  puVar2 = (undefined8 *)param_1[2];
  if (puVar2 != (undefined8 *)0x0) {
    param_1[2] = *puVar2;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    goto LAB_1e5dcfe8ed6;
  }
  if (((ulonglong)param_1[5] <= (ulonglong)param_1[4]) && ((*(byte *)(param_1 + 7) & 1) == 0)) {
    return (undefined8 *)0x0;
  }
  puVar1 = (undefined8 *)param_1[3];
  if (puVar1 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,param_1[6] + 0x28);
    if (puVar2 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    uVar3 = param_1[6];
LAB_1e5dcfe8ece:
    puVar2[1] = uVar3;
  }
  else {
    puVar2 = (undefined8 *)*puVar1;
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,puVar1[1] + 0x28);
      if (puVar2 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      uVar3 = puVar1[1];
      goto LAB_1e5dcfe8ece;
    }
    uVar3 = *puVar2;
    puVar1[2] = puVar1[2] + -1;
    *puVar1 = uVar3;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
  }
  param_1[4] = param_1[4] + 1;
LAB_1e5dcfe8ed6:
  if ((undefined8 *)param_1[1] == (undefined8 *)0x0) {
    *param_1 = puVar2;
    param_1[1] = puVar2;
    return puVar2;
  }
  *(undefined8 *)param_1[1] = puVar2;
  param_1[1] = puVar2;
  return puVar2;
}

