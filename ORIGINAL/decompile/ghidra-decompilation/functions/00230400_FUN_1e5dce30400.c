/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30400
 * RVA: 0x230400
 * Ghidra symbol: FUN_1e5dce30400
 * Signature: undefined FUN_1e5dce30400(void)
 */

void FUN_1e5dce30400(longlong param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if ((param_3 == '\0') && (param_2[1] - *param_2 >> 3 != 0)) {
    param_2[1] = *param_2;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 1)) {
    uVar2 = param_2[1] - *param_2 >> 3;
    FUN_1e5dce34ba0(*(undefined8 *)(param_1 + 8),param_1 + 0x70,param_2,1,0);
    lVar1 = *param_2;
    if (uVar2 < (ulonglong)(param_2[1] - lVar1 >> 3)) {
      do {
        FUN_1e5dce30400(*(undefined8 *)(lVar1 + uVar2 * 8),param_2,1);
        lVar1 = *param_2;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ulonglong)(param_2[1] - lVar1 >> 3));
    }
  }
  return;
}

