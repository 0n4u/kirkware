/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6c00
 * RVA: 0xD6C00
 * Ghidra symbol: FUN_1e5dccd6c00
 * Signature: undefined FUN_1e5dccd6c00(void)
 */

undefined8 FUN_1e5dccd6c00(longlong *param_1)

{
  HANDLE hEvent;
  
  SetEvent((HANDLE)param_1[1]);
  (**(code **)(*param_1 + 8))(param_1);
  hEvent = (HANDLE)param_1[2];
  (**(code **)*param_1)(param_1,1);
  SetEvent(hEvent);
  SleepEx(0xffffffff,1);
  return 0;
}

