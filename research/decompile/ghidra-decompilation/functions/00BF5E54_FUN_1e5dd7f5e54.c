/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5e54
 * RVA: 0xBF5E54
 * Ghidra symbol: FUN_1e5dd7f5e54
 * Signature: undefined FUN_1e5dd7f5e54(void)
 */

void FUN_1e5dd7f5e54(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *unaff_retaddr;
  
  uVar1 = *unaff_retaddr;
  unaff_retaddr[-1] = param_1;
  unaff_retaddr[-2] = unaff_retaddr + 1;
  unaff_retaddr[-3] = unaff_retaddr[-1];
  uVar2 = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  puVar3 = (undefined8 *)unaff_retaddr[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  FUN_1e5dd7f5de9(uVar2,param_2,param_3,uVar1);
  return;
}

