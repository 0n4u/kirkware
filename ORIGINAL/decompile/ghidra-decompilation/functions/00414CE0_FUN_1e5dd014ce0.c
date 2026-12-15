/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014ce0
 * RVA: 0x414CE0
 * Ghidra symbol: FUN_1e5dd014ce0
 * Signature: undefined FUN_1e5dd014ce0(void)
 */

undefined8 FUN_1e5dd014ce0(__time64_t param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  tm *ptVar2;
  __time64_t local_res8 [4];
  
  local_res8[0] = param_1;
  ptVar2 = _gmtime64(local_res8);
  if (ptVar2 != (tm *)0x0) {
    uVar1 = *(undefined8 *)&ptVar2->tm_hour;
    *param_2 = *(undefined8 *)ptVar2;
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)&ptVar2->tm_wday;
    param_2[2] = *(undefined8 *)&ptVar2->tm_mon;
    param_2[3] = uVar1;
    *(int *)(param_2 + 4) = ptVar2->tm_isdst;
    return 0;
  }
  return 0x2b;
}

