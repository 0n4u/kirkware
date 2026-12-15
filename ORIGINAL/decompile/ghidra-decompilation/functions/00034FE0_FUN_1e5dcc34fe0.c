/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc34fe0
 * RVA: 0x34FE0
 * Ghidra symbol: FUN_1e5dcc34fe0
 * Signature: undefined FUN_1e5dcc34fe0(void)
 */

int FUN_1e5dcc34fe0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  double dVar2;
  
  (*DAT_1e5dd3ea120)(*(undefined8 *)*param_1,*(undefined4 *)param_1[1],param_2);
  iVar1 = (*DAT_1e5dd3ea130)(*(undefined8 *)*param_1,0xffffffff);
  if (iVar1 == 0) {
    iVar1 = 0xff;
  }
  else {
    dVar2 = (double)(*DAT_1e5dd3ea108)(*(undefined8 *)*param_1,0xffffffff);
    iVar1 = (int)dVar2;
  }
  FUN_1e5dcc55e80(*(undefined8 *)*param_1,1);
  return iVar1;
}

