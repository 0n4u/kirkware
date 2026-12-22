/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2004
 * RVA: 0x4E2004
 * Ghidra symbol: FUN_1e5dd0e2004
 * Signature: undefined FUN_1e5dd0e2004(void)
 */

void FUN_1e5dd0e2004(char param_1,undefined8 *param_2,undefined8 param_3)

{
  if ((param_1 != '\0') && ((*(uint *)((longlong)param_2 + 0x14) >> 9 & 1) != 0)) {
    FUN_1e5dd0cb91c(param_2,param_3);
    LOCK();
    *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) & 0xfffffd7f;
    UNLOCK();
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  return;
}

