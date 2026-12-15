/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034f60
 * RVA: 0x434F60
 * Ghidra symbol: FUN_1e5dd034f60
 * Signature: undefined FUN_1e5dd034f60(void)
 */

ulonglong FUN_1e5dd034f60(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_res8;
  
  if (((*(longlong *)(param_1 + 0x18) != 0) &&
      ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x94) & 3) != 0)) &&
     (lVar2 = FUN_1e5dcfe79b0(param_1,"hds-collect"), lVar2 == 0)) {
    uVar3 = FUN_1e5dcfe78c0(&local_res8,param_1,&PTR_s_hds_collect_1e5dd1bc368,2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar1 = FUN_1e5dcfe7830(param_1,local_res8);
    if (uVar1 != 0) {
      FUN_1e5dcfe7980(param_1,local_res8);
      return (ulonglong)uVar1;
    }
  }
  return 0;
}

