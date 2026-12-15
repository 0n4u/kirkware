/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1ba0
 * RVA: 0x4B1BA0
 * Ghidra symbol: FUN_1e5dd0b1ba0
 * Signature: undefined FUN_1e5dd0b1ba0(void)
 */

uint FUN_1e5dd0b1ba0(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  double dVar2;
  
  uVar1 = 0;
  if (param_1 < 0x1a) {
    dVar2 = (double)FUN_1e5dd0d7ca0(0x4000000000000000,(double)param_1);
    uVar1 = (uint)(longlong)(dVar2 * 100.0);
  }
  if (uVar1 < param_3) {
    uVar1 = param_3;
  }
  if (param_2 < uVar1) {
    uVar1 = param_2;
  }
  if (0x19 < param_1) {
    uVar1 = param_2;
  }
  return uVar1;
}

