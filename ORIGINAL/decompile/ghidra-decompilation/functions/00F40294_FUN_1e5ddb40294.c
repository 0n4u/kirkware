/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb40294
 * RVA: 0xF40294
 * Ghidra symbol: FUN_1e5ddb40294
 * Signature: undefined FUN_1e5ddb40294(void)
 */

void FUN_1e5ddb40294(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 *unaff_RDI;
  
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  *(int *)(param_2 + 0x874ac32) = *(int *)(param_2 + 0x874ac32) + in_EAX;
  FUN_1e5ddb40278();
  return;
}

