/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd79030
 * RVA: 0x179030
 * Ghidra symbol: FUN_1e5dcd79030
 * Signature: undefined FUN_1e5dcd79030(void)
 */

undefined8 FUN_1e5dcd79030(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_1e5dcc55ed0(param_1,DAT_1e5dd76b548);
  FUN_1e5dcc58280(1);
  iVar2 = (*DAT_1e5dd3ea4b0)(param_1,0,2,0);
  if (iVar2 != 0) {
    FUN_1e5dcc58280(0);
    return 0;
  }
  FUN_1e5dcc58280(0);
  iVar2 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
  if (iVar2 != 0) {
    iVar2 = (*DAT_1e5dd3ea130)(param_1,0xfffffffe);
    if (iVar2 != 0) {
      uVar3 = (*DAT_1e5dd3ea128)(param_1,0xfffffffe);
      pcVar1 = DAT_1e5dd3ea128;
      *param_3 = uVar3;
      uVar3 = (*pcVar1)(param_1,0xffffffff);
      *param_2 = uVar3;
      FUN_1e5dcc55e80(param_1,2);
      return 1;
    }
  }
  FUN_1e5dcc55e80(param_1,2);
  return 0;
}

