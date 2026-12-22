/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00a510
 * RVA: 0x40A510
 * Ghidra symbol: FUN_1e5dd00a510
 * Signature: undefined FUN_1e5dd00a510(void)
 */

ulonglong FUN_1e5dd00a510(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 local_res18 [2];
  
  uVar1 = FUN_1e5dd001c70(local_res18,&PTR_s_H1_PROXY_1e5dd2f7420,0);
  if ((int)uVar1 == 0) {
    FUN_1e5dd002350(param_1,local_res18[0]);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

