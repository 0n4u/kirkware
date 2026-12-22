/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f7f0
 * RVA: 0x10F7F0
 * Ghidra symbol: FUN_1e5dcd0f7f0
 * Signature: undefined FUN_1e5dcd0f7f0(void)
 */

void FUN_1e5dcd0f7f0(longlong *param_1,int *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong local_28;
  undefined2 local_20;
  
  lVar1 = *param_1;
  if (*param_2 == 0) {
    *(undefined8 *)(lVar1 + 0x230) = param_3;
    *(undefined8 *)(lVar1 + 0x228) = 0;
    FUN_1e5dcd0f580(lVar1,*(undefined8 *)(lVar1 + 0x210));
  }
  else {
    local_20 = 0x3ee;
    local_28 = lVar1;
    FUN_1e5dcd0ea60(param_1,param_2,&local_28);
    if (*(char *)(lVar1 + 0x3d2) != '\0') {
      *(undefined1 *)(lVar1 + 0x3d2) = 0;
      FUN_1e5dcd0ef20();
      FUN_1e5dcd0ef60();
    }
  }
  return;
}

