/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7331c
 * RVA: 0xE7331C
 * Ghidra symbol: FUN_1e5dda7331c
 * Signature: undefined FUN_1e5dda7331c(void)
 */

void FUN_1e5dda7331c(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  
  puVar2 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  puVar2[-1] = *puVar2;
  puVar2[-1] = unaff_R14;
  puVar2[-2] = puVar2 + 1;
  puVar2[-3] = puVar2[-1];
  puVar2[-1] = puVar2[-2];
  puVar1 = (undefined8 *)puVar2[-1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = 0x7fc35626;
  *puVar1 = unaff_R15;
  puVar1[-1] = 0x4cf8fdb7;
  puVar1[-2] = unaff_R15;
  puVar1[-1] = puVar1[-2];
  puVar1[-1] = puVar1[-1] + -0x3df7b351;
  *puVar1 = 0xbc4fa;
  thunk_FUN_1e5dd9a3586();
  return;
}

