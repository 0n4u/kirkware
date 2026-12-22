/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18aa10
 * RVA: 0x58AA10
 * Ghidra symbol: FUN_1e5dd18aa10
 * Signature: undefined FUN_1e5dd18aa10(void)
 */

void FUN_1e5dd18aa10(void)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (DAT_1e5dd76e598 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)DAT_1e5dd76e598 + 0x2c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    puVar4 = DAT_1e5dd76e598;
    if (iVar2 == 1) {
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[2];
        puVar4[2] = 0;
        (**(code **)*puVar4)(puVar4,1);
        puVar4 = puVar3;
      }
    }
  }
  DAT_1e5dd76e598 = (undefined8 *)0x0;
  if ((DAT_1e5dd76e5b8 != (longlong *)0x0) &&
     (puVar4 = (undefined8 *)(**(code **)(*DAT_1e5dd76e5b8 + 0x10))(), puVar4 != (undefined8 *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x01e5dd18aa9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar4)(puVar4,1,*(code **)*puVar4);
    return;
  }
  return;
}

