/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfeba0
 * RVA: 0xFEBA0
 * Ghidra symbol: FUN_1e5dccfeba0
 * Signature: undefined FUN_1e5dccfeba0(void)
 */

longlong FUN_1e5dccfeba0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x48);
  *puVar2 = &PTR_FUN_1e5dd2677d0;
  uVar1 = param_2[1];
  puVar2[1] = *param_2;
  puVar2[2] = uVar1;
  uVar1 = param_2[3];
  puVar2[3] = param_2[2];
  puVar2[4] = uVar1;
  uVar1 = param_2[5];
  puVar2[5] = param_2[4];
  puVar2[6] = uVar1;
  uVar1 = param_2[7];
  puVar2[7] = param_2[6];
  puVar2[8] = uVar1;
  *(undefined8 **)(param_1 + 0x38) = puVar2;
  return param_1;
}

