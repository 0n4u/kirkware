/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd951947
 * RVA: 0xD51947
 * Ghidra symbol: FUN_1e5dd951947
 * Signature: undefined FUN_1e5dd951947(void)
 */

void FUN_1e5dd951947(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RDI + -6) = unaff_retaddr;
  *(undefined8 *)(unaff_RDI + -0xe) = unaff_RSI;
  *(undefined8 *)(unaff_RDI + -0x16) = param_3;
  FUN_1e5dd95187c(param_1,param_2,0x7dfcec5b);
  return;
}

