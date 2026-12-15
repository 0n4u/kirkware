/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08ba70
 * RVA: 0x48BA70
 * Ghidra symbol: FUN_1e5dd08ba70
 * Signature: undefined FUN_1e5dd08ba70(void)
 */

undefined8 FUN_1e5dd08ba70(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  
  if ((*param_2 != 0x587a37fd) || ((short)param_2[1] != 0x5a)) {
    return 7;
  }
  iVar2 = thunk_FUN_1e5dd090ee0((longlong)param_2 + 6,2);
  if (iVar2 != param_2[2]) {
    return 9;
  }
  if ((*(char *)((longlong)param_2 + 6) == '\0') && ((*(byte *)((longlong)param_2 + 7) & 0xf0) == 0)
     ) {
    *param_1 = 0;
    bVar1 = *(byte *)((longlong)param_2 + 7);
    *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
    param_1[4] = bVar1 & 0xf;
    return 0;
  }
  return 8;
}

