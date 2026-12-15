/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e4370
 * RVA: 0xBE4370
 * Ghidra symbol: FUN_1e5dd7e4370
 * Signature: undefined FUN_1e5dd7e4370(void)
 */

void FUN_1e5dd7e4370(void)

{
  ulonglong uVar1;
  undefined8 *unaff_RSI;
  ulonglong *unaff_R15;
  
  *unaff_R15 = 0x667bc202;
  *unaff_R15 = *unaff_R15 >> 3;
  if ((POPCOUNT(*unaff_R15 & 0xff) & 1U) == 0) {
    FUN_1e5dd7e43cc();
    return;
  }
  uVar1 = *unaff_R15;
  *unaff_R15 = *unaff_R15 + 1;
  if (SCARRY8(uVar1,1) == (longlong)*unaff_R15 < 0) {
    FUN_1e5dd7e44ec();
    return;
  }
  LOCK();
  UNLOCK();
  unaff_RSI[-1] = *unaff_RSI;
  unaff_RSI[-2] = unaff_RSI[-1];
  FUN_1e5dd7e4357();
  return;
}

