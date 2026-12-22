/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047b20
 * RVA: 0x447B20
 * Ghidra symbol: FUN_1e5dd047b20
 * Signature: undefined FUN_1e5dd047b20(void)
 */

uint FUN_1e5dd047b20(uint param_1,int param_2)

{
  double dVar1;
  
  if (param_1 - 1 < 0xfe) {
    dVar1 = (double)FUN_1e5dd0d7ca0((double)(int)param_1 / 255.0,(double)param_2 * 1e-05);
    dVar1 = (double)FUN_1e5dd0d7be0(dVar1 * 255.0 + 0.5);
    return (int)dVar1;
  }
  return param_1 & 0xff;
}

