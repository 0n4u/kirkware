/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009b40
 * RVA: 0x409B40
 * Ghidra symbol: FUN_1e5dd009b40
 * Signature: undefined FUN_1e5dd009b40(void)
 */

int FUN_1e5dd009b40(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_res18 [2];
  
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (lVar1 == 0) {
    iVar2 = 0x1b;
  }
  else {
    iVar2 = FUN_1e5dd001c70(local_res18,&PTR_s_HTTP_PROXY_1e5dd2f73a0,lVar1);
    if (iVar2 == 0) {
      lVar1 = 0;
      FUN_1e5dd002350(param_1,local_res18[0]);
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  return iVar2;
}

