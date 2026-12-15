/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc87760
 * RVA: 0x87760
 * Ghidra symbol: FUN_1e5dcc87760
 * Signature: undefined FUN_1e5dcc87760(void)
 */

void FUN_1e5dcc87760(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (*param_1 != 0) {
    LOCK();
    piVar1 = (int *)(*param_1 + 0x2c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      puVar4 = (undefined8 *)*param_1;
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[2];
        puVar4[2] = 0;
        (**(code **)*puVar4)(puVar4,1);
        puVar4 = puVar3;
      }
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 0;
  return;
}

