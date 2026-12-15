/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84cf0
 * RVA: 0x84CF0
 * Ghidra symbol: FUN_1e5dcc84cf0
 * Signature: undefined FUN_1e5dcc84cf0(void)
 */

undefined8 *
FUN_1e5dcc84cf0(undefined8 *param_1,char *param_2,char *param_3,undefined1 *param_4,code *param_5)

{
  undefined1 uVar1;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
  }
  else {
    do {
      uVar1 = (*param_5)((int)*param_2);
      *param_4 = uVar1;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

