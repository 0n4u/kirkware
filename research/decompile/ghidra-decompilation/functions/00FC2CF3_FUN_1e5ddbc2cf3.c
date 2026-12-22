/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc2cf3
 * RVA: 0xFC2CF3
 * Ghidra symbol: FUN_1e5ddbc2cf3
 * Signature: undefined FUN_1e5ddbc2cf3(void)
 */

void FUN_1e5ddbc2cf3(undefined8 param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = (int *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(0x72,(char)param_1)) +
                  0x323ac78);
  *piVar1 = *piVar1 + CONCAT31((int3)((uint)in_EAX >> 8),DAT_ae60492cfe849759);
  return;
}

