/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047b80
 * RVA: 0x447B80
 * Ghidra symbol: FUN_1e5dd047b80
 * Signature: undefined FUN_1e5dd047b80(void)
 */

uint FUN_1e5dd047b80(longlong param_1,uint param_2,int param_3)

{
  double dVar1;
  
  if (*(char *)(param_1 + 0x288) == '\b') {
    if (param_2 - 1 < 0xfe) {
      dVar1 = (double)FUN_1e5dd0d7ca0((double)(int)param_2 / 255.0,(double)param_3 * 1e-05);
      dVar1 = (double)FUN_1e5dd0d7be0(dVar1 * 255.0 + 0.5);
      param_2 = (uint)dVar1;
    }
    return param_2 & 0xff;
  }
  if (param_2 - 1 < 0xfffe) {
    dVar1 = (double)FUN_1e5dd0d7ca0((double)(int)param_2 / 65535.0,(double)param_3 * 1e-05);
    dVar1 = (double)FUN_1e5dd0d7be0(dVar1 * 65535.0 + 0.5);
    param_2 = (uint)dVar1;
  }
  return param_2 & 0xffff;
}

