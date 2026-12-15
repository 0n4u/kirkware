/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6a20
 * RVA: 0x3A6A20
 * Ghidra symbol: FUN_1e5dcfa6a20
 * Signature: undefined FUN_1e5dcfa6a20(void)
 */

undefined8 FUN_1e5dcfa6a20(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  
  FUN_1e5dcfa62c0();
  if (*(int *)(param_1 + 0x188) != *(int *)(param_1 + 0x18c)) {
    if (*param_4 != 0) {
      iVar1 = FUN_1e5dcf77650();
      *param_4 = iVar1;
    }
    if (param_4[1] != 0) {
      iVar1 = FUN_1e5dcf77650(param_4[1],*(undefined4 *)(param_1 + 0x188),
                              *(undefined4 *)(param_1 + 0x18c));
      param_4[1] = iVar1;
    }
  }
  return 0;
}

