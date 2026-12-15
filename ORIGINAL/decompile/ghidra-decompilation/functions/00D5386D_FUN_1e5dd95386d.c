/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95386d
 * RVA: 0xD5386D
 * Ghidra symbol: FUN_1e5dd95386d
 * Signature: undefined FUN_1e5dd95386d(void)
 */

void FUN_1e5dd95386d(void)

{
  undefined8 *puVar1;
  undefined8 unaff_R13;
  undefined8 unaff_retaddr;
  undefined8 *puStackX_8;
  
  puStackX_8[-1] = *puStackX_8;
  puStackX_8[-1] = unaff_retaddr;
  puStackX_8[-2] = puStackX_8 + -1;
  LOCK();
  puStackX_8[-1] = puStackX_8[-2] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)puStackX_8[-1];
  puVar1[-1] = *puVar1;
  LOCK();
  puVar1[-1] = puVar1 + 1;
  UNLOCK();
  puVar1 = (undefined8 *)puVar1[-1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = unaff_R13;
  FUN_1e5dd953d6b();
  return;
}

