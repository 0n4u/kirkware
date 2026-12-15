/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9c70
 * RVA: 0x3F9C70
 * Ghidra symbol: FUN_1e5dcff9c70
 * Signature: undefined FUN_1e5dcff9c70(void)
 */

void FUN_1e5dcff9c70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong local_res8;
  longlong local_res18 [2];
  
  if ((((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 != 0)) && (param_2 != -1))
     && (local_res8 = param_2, lVar3 = FUN_1e5dd0364a0(lVar1 + 0x128,&local_res8,8), lVar3 != 0)) {
    iVar2 = 0;
    if (*(code **)(lVar1 + 0x98) != (code *)0x0) {
      *(undefined1 *)(lVar1 + 0x26b) = 1;
      iVar2 = (**(code **)(lVar1 + 0x98))
                        (param_1,param_2,4,*(undefined8 *)(lVar1 + 0xa0),
                         *(undefined8 *)(lVar3 + 0x38));
      *(undefined1 *)(lVar1 + 0x26b) = 0;
    }
    local_res18[0] = param_2;
    FUN_1e5dd036320(lVar3);
    FUN_1e5dd036280(lVar1 + 0x128,local_res18,8);
    if (iVar2 == -1) {
      *(undefined1 *)(lVar1 + 0x26c) = 1;
    }
  }
  return;
}

