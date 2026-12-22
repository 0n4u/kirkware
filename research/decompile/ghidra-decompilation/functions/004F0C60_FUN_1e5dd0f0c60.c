/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0c60
 * RVA: 0x4F0C60
 * Ghidra symbol: FUN_1e5dd0f0c60
 * Signature: undefined FUN_1e5dd0f0c60(void)
 */

void FUN_1e5dd0f0c60(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  HANDLE hHeap;
  
  param_1 = (undefined8 *)*param_1;
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)*param_1)(param_1,0);
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x01e5dd0f0c9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}

