/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11b280
 * RVA: 0x51B280
 * Ghidra symbol: FUN_1e5dd11b280
 * Signature: undefined FUN_1e5dd11b280(void)
 */

ulonglong FUN_1e5dd11b280(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  longlong local_res10;
  longlong local_res18;
  
  param_3 = param_2 + param_3;
  local_res10 = param_2;
  uVar3 = FUN_1e5dd11e750(&local_res10,param_3,&local_res18,0x30);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (param_3 == local_res10 + local_res18) {
    uVar3 = FUN_1e5dd11e750(&local_res10,param_3,&local_res18,2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    iVar2 = 0;
    if ((local_res10 != 0) &&
       (iVar2 = FUN_1e5dd10a950(param_1 + 0x10,local_res10,local_res18), iVar2 == 0)) {
      uVar4 = FUN_1e5dd10b1f0(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar4;
    }
    iVar5 = iVar2 + -0x4080;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      local_res10 = local_res10 + local_res18;
      uVar3 = FUN_1e5dd11e750(&local_res10,param_3,&local_res18,2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (local_res10 != 0) {
        iVar2 = FUN_1e5dd10a950(param_1 + 0x20,local_res10,local_res18);
        iVar5 = iVar2 + -0x4080;
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        if (iVar5 != 0) {
          return 0xffffbf80;
        }
      }
      local_res10 = local_res10 + local_res18;
      iVar2 = FUN_1e5dd11a700(param_1);
      if ((iVar2 == 0) && (iVar2 = FUN_1e5dd11a640(param_1), iVar2 == 0)) {
        uVar1 = 0;
        if (local_res10 != param_3) {
          uVar1 = 0xffffff9a;
        }
        return (ulonglong)uVar1;
      }
    }
  }
  return 0xffffbf80;
}

