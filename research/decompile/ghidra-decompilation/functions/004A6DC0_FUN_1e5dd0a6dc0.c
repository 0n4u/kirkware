/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6dc0
 * RVA: 0x4A6DC0
 * Ghidra symbol: FUN_1e5dd0a6dc0
 * Signature: undefined FUN_1e5dd0a6dc0(void)
 */

undefined8 FUN_1e5dd0a6dc0(longlong *param_1,ushort param_2,undefined1 param_3)

{
  byte bVar1;
  
  bVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_3,0);
  return CONCAT71((int7)((ulonglong)param_1[3] >> 8),
                  (*(ushort *)(param_1[3] + (ulonglong)bVar1 * 2) & param_2) != 0);
}

