/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85a60
 * RVA: 0x85A60
 * Ghidra symbol: FUN_1e5dcc85a60
 * Signature: undefined FUN_1e5dcc85a60(void)
 */

int FUN_1e5dcc85a60(longlong *param_1)

{
  int iVar1;
  
  if (param_1[0x10] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if (iVar1 != -1) {
      iVar1 = fflush((FILE *)param_1[0x10]);
      return (-1 < iVar1) - 1;
    }
  }
  return 0;
}

