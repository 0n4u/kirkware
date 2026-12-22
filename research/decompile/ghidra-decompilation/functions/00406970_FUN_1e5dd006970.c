/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006970
 * RVA: 0x406970
 * Ghidra symbol: FUN_1e5dd006970
 * Signature: undefined FUN_1e5dd006970(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd006970(longlong param_1,undefined8 param_2,int param_3,undefined1 param_4,
                         longlong param_5,ulonglong param_6)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong local_res8;
  
  if ((*(longlong *)(param_1 + 0x20) != 0) &&
     (*(int *)(*(longlong *)(param_1 + 0x20) + 0x28) != param_3)) {
    uVar1 = FUN_1e5dd006a90(param_1,param_2,param_1 + 0x20,1);
    if (uVar1 != 0) goto LAB_1e5dd006a59;
  }
  if (*(longlong *)(param_1 + 0x20) == 0) {
    uVar2 = FUN_1e5dd006c00(param_1,param_2,param_3,param_4,param_5,param_6,&local_res8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_6 <= local_res8) {
      return uVar2 & 0xffffffff;
    }
    uVar1 = FUN_1e5dd006840(param_1,param_3,local_res8 + param_5,param_6 - local_res8);
  }
  else {
    uVar2 = FUN_1e5dd006840(param_1,param_3,param_5,param_6);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar1 = FUN_1e5dd006a90(param_1,param_2,param_1 + 0x20,param_4);
  }
  if (uVar1 == 0) {
    return 0;
  }
LAB_1e5dd006a59:
  *(undefined1 *)(param_1 + 0x29) = 1;
  FUN_1e5dd006910(param_1);
  return (ulonglong)uVar1;
}

