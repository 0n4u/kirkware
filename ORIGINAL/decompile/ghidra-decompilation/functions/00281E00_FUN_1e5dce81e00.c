/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81e00
 * RVA: 0x281E00
 * Ghidra symbol: FUN_1e5dce81e00
 * Signature: undefined FUN_1e5dce81e00(void)
 */

undefined8 * FUN_1e5dce81e00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x68);
  *puVar2 = &PTR_FUN_1e5dd277910;
  puVar2[8] = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = (**(code **)*puVar1)(puVar1,puVar2 + 1);
    puVar2[8] = uVar3;
  }
  FUN_1e5dcc0f400(puVar2 + 9,param_1 + 0x48);
  return puVar2;
}

