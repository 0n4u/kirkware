/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93dbf3
 * RVA: 0xD3DBF3
 * Ghidra symbol: FUN_1e5dd93dbf3
 * Signature: undefined FUN_1e5dd93dbf3(void)
 */

void FUN_1e5dd93dbf3(void)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 in_R9;
  ulonglong unaff_R15;
  ulonglong *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  uVar1 = *unaff_retaddr;
  *unaff_retaddr = unaff_R15;
  *unaff_retaddr = *unaff_retaddr ^ (ulonglong)(unaff_retaddr + 2) ^ *unaff_retaddr;
  puVar2 = (undefined8 *)*unaff_retaddr;
  puVar2[-1] = *puVar2;
  uVar3 = puVar2[-1];
  puVar2[-1] = in_R9;
  FUN_1e5dd93dcca(uVar3,uVar1);
  return;
}

