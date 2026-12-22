/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda727d3
 * RVA: 0xE727D3
 * Ghidra symbol: FUN_1e5dda727d3
 * Signature: undefined FUN_1e5dda727d3(void)
 */

void FUN_1e5dda727d3(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  int in_EAX;
  undefined8 *puVar3;
  undefined8 unaff_RDI;
  undefined8 unaff_R13;
  
  puVar3 = (undefined8 *)(ulonglong)(in_EAX - 8);
  LOCK();
  UNLOCK();
  *puVar3 = unaff_RDI;
  puVar3[-1] = puVar3[1];
  uVar2 = puVar3[-1];
  puVar3[1] = *puVar3;
  puVar3 = (undefined8 *)puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[-1] = uVar2;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  lVar1 = puVar3[-1];
  *(undefined8 *)(lVar1 + -8) = param_3;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R13;
  *(undefined8 *)(lVar1 + -0x18) = param_3;
  *(undefined8 *)(lVar1 + -0x20) = 0x2fe2b9;
  uVar2 = *(undefined8 *)(lVar1 + -0x18);
  *(undefined8 *)(lVar1 + -0x18) = *(undefined8 *)(lVar1 + -0x20);
  *(undefined8 *)(lVar1 + -8) = *(undefined8 *)(lVar1 + -0x18);
  thunk_FUN_1e5dd997586(param_1,param_2,uVar2);
  return;
}

