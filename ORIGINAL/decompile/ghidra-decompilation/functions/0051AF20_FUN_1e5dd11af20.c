/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11af20
 * RVA: 0x51AF20
 * Ghidra symbol: FUN_1e5dd11af20
 * Signature: undefined FUN_1e5dd11af20(void)
 */

ulonglong FUN_1e5dd11af20(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int local_res10 [2];
  longlong local_res18;
  longlong local_res20;
  undefined1 local_28 [16];
  
  FUN_1e5dd108220(local_28);
  param_3 = param_3 + param_2;
  local_res18 = param_2;
  uVar3 = FUN_1e5dd11e750(&local_res18,param_3,&local_res20,0x30);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (param_3 != local_res18 + local_res20) {
    return 0xffffbf80;
  }
  uVar3 = FUN_1e5dd11e5c0(&local_res18,param_3,local_res10);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (local_res10[0] != 0) {
    return 0xffffbf80;
  }
  uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
  uVar3 = (ulonglong)uVar1;
  if (uVar1 != 0) goto LAB_1e5dd11afc6;
  iVar2 = FUN_1e5dd105390(local_28,0);
  if (iVar2 == 0) {
LAB_1e5dd11afbd:
    uVar3 = 0xffffbf80;
LAB_1e5dd11afc6:
    FUN_1e5dd107710(local_28);
    FUN_1e5dd11aa80(param_1);
    return uVar3;
  }
  iVar2 = FUN_1e5dd1054c0(param_1 + 0x10,local_28);
  if (iVar2 == 0) {
    uVar4 = FUN_1e5dd10b1f0(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar4;
LAB_1e5dd11b02e:
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    iVar2 = FUN_1e5dd1054c0(param_1 + 0x20,local_28);
    if ((iVar2 != 0) && (uVar1 = iVar2 - 0x4080, uVar1 != 0)) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    iVar2 = FUN_1e5dd1054c0(param_1 + 0x30,local_28);
    if ((iVar2 != 0) && (uVar1 = iVar2 - 0x4080, uVar1 != 0)) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    iVar2 = FUN_1e5dd1054c0(param_1 + 0x40,local_28);
    if ((iVar2 != 0) && (uVar1 = iVar2 - 0x4080, uVar1 != 0)) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    iVar2 = FUN_1e5dd1054c0(param_1 + 0x50,local_28);
    if ((iVar2 != 0) && (uVar1 = iVar2 - 0x4080, uVar1 != 0)) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    uVar1 = FUN_1e5dd1054c0(param_1 + 0x60,local_28);
    if (uVar1 != 0) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    uVar1 = FUN_1e5dd1054c0(param_1 + 0x70,local_28);
    if (uVar1 != 0) goto LAB_1e5dd11affd;
    uVar1 = FUN_1e5dd11e670(&local_res18,param_3,local_28);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_1e5dd11afc6;
    iVar2 = FUN_1e5dd105390(local_28,0);
    if (iVar2 == 0) goto LAB_1e5dd11afbd;
    uVar1 = FUN_1e5dd1054c0(param_1 + 0x80,local_28);
    if ((((uVar1 != 0) || (uVar1 = FUN_1e5dd11a700(param_1), uVar1 != 0)) ||
        (uVar1 = FUN_1e5dd11a640(param_1), uVar1 != 0)) || (local_res18 == param_3))
    goto LAB_1e5dd11affd;
    uVar1 = 0xffffff9a;
    FUN_1e5dd107710(local_28);
  }
  else {
    uVar1 = iVar2 - 0x4080;
    if (uVar1 == 0) goto LAB_1e5dd11b02e;
LAB_1e5dd11affd:
    FUN_1e5dd107710(local_28);
    if (uVar1 == 0) goto LAB_1e5dd11b012;
  }
  FUN_1e5dd11aa80(param_1);
LAB_1e5dd11b012:
  return (ulonglong)uVar1;
}

