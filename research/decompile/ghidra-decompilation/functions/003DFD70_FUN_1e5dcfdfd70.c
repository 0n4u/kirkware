/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfd70
 * RVA: 0x3DFD70
 * Ghidra symbol: FUN_1e5dcfdfd70
 * Signature: undefined FUN_1e5dcfdfd70(void)
 */

undefined8 FUN_1e5dcfdfd70(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong local_res18 [2];
  
  uVar3 = FUN_1e5dcfe72e0(local_res18,param_1,&PTR_s_cr_mime_1e5dd1add10,4);
  if ((int)uVar3 == 0) {
    lVar1 = *(longlong *)(local_res18[0] + 0x10);
    *(undefined8 *)(lVar1 + 0x20) = param_2;
    iVar2 = FUN_1e5dcfe12f0(param_2);
    if (iVar2 != 0) {
      FUN_1e5dcfe73f0(param_1,local_res18[0]);
      return 0x41;
    }
    uVar3 = FUN_1e5dcfe1390(*(undefined8 *)(lVar1 + 0x20));
    *(undefined8 *)(lVar1 + 0x28) = uVar3;
    uVar3 = FUN_1e5dcfe7580(param_1,local_res18[0]);
  }
  return uVar3;
}

