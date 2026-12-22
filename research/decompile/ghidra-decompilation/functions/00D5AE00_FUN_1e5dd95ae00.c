/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95ae00
 * RVA: 0xD5AE00
 * Ghidra symbol: FUN_1e5dd95ae00
 * Signature: undefined FUN_1e5dd95ae00(void)
 */

void FUN_1e5dd95ae00(ulonglong param_1)

{
  longlong *unaff_RBX;
  longlong unaff_RBP;
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  
  LOCK();
  UNLOCK();
  if ((int)param_1 != 0) {
    FUN_1e5dd95ad08();
    return;
  }
  for (; (int)param_1 != 0; param_1 = (ulonglong)((int)param_1 - 1)) {
    *unaff_RDI = *unaff_RSI;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  }
  *unaff_RBX = 0x5e67c97f;
  *unaff_RBX = unaff_RBP;
  *unaff_RBX = *unaff_RBX + 0x3ffb383b;
  FUN_1e5dd95b07e(param_1,*unaff_RBX);
  return;
}

