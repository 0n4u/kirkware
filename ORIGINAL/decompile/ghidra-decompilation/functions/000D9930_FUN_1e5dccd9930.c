/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9930
 * RVA: 0xD9930
 * Ghidra symbol: FUN_1e5dccd9930
 * Signature: undefined FUN_1e5dccd9930(void)
 */

void FUN_1e5dccd9930(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined4 local_18 [2];
  undefined **local_10;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (**(code **)(lVar3 + 0x28))(0,lVar3,local_18,0);
    *param_1 = 0;
    LOCK();
    piVar1 = (int *)(param_1[1] + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1e5dccd7560();
    }
    param_1[1] = 0;
  }
  return;
}

