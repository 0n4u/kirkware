/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128f90
 * RVA: 0x528F90
 * Ghidra symbol: FUN_1e5dd128f90
 * Signature: undefined FUN_1e5dd128f90(void)
 */

ulonglong FUN_1e5dd128f90(ulonglong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0x8000000000000000;
  uVar1 = 0;
  while( true ) {
    if ((param_1 & uVar2) != 0) {
      return uVar1;
    }
    if ((param_1 & uVar2 >> 1) != 0) break;
    uVar2 = uVar2 >> 2;
    uVar1 = uVar1 + 2;
    if (0x3f < uVar1) {
      return uVar1;
    }
  }
  return uVar1 + 1;
}

