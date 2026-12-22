/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd045c0
 * RVA: 0x1045C0
 * Ghidra symbol: FUN_1e5dcd045c0
 * Signature: undefined FUN_1e5dcd045c0(void)
 */

void FUN_1e5dcd045c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_18 [2];
  undefined **local_10;
  
  lVar1 = *param_1;
  while (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar1 + 0x20);
    *param_1 = lVar2;
    if (lVar2 == 0) {
      param_1[1] = 0;
    }
    *(undefined8 *)(lVar1 + 0x20) = 0;
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (**(code **)(lVar1 + 0x28))(0,lVar1,local_18,0);
    lVar1 = *param_1;
  }
  return;
}

