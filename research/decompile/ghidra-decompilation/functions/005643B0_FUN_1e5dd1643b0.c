/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1643b0
 * RVA: 0x5643B0
 * Ghidra symbol: FUN_1e5dd1643b0
 * Signature: undefined FUN_1e5dd1643b0(void)
 */

int FUN_1e5dd1643b0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = ((*param_1 << 4 | param_1[1]) << 5 | param_1[2]) -
          ((*param_2 << 4 | param_2[1]) << 5 | param_2[2]);
  if (iVar1 == 0) {
    iVar1 = ((param_1[3] << 6 | param_1[4]) << 6 | param_1[5]) -
            ((param_2[3] << 6 | param_2[4]) << 6 | param_2[5]);
  }
  return iVar1;
}

