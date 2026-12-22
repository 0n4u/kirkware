/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b2b0
 * RVA: 0x52B2B0
 * Ghidra symbol: FUN_1e5dd12b2b0
 * Signature: undefined FUN_1e5dd12b2b0(void)
 */

undefined8
FUN_1e5dd12b2b0(longlong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
               undefined8 param_5,longlong param_6,longlong *param_7)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong local_res8;
  
  if (*param_1 == 0) {
    return 0xffff9f00;
  }
  if (0x10 < param_3) {
    return 0xffff9f80;
  }
  uVar2 = *(uint *)(*param_1 + 8);
  uVar4 = param_3;
  if (((uVar2 >> 0x18 & 1) == 0) && (uVar4 = (ulonglong)(uVar2 >> 3 & 0x1c), param_3 < uVar4)) {
    return 0xffff9f00;
  }
  if ((char)(uVar2 >> 0x10) == 'L') {
    if (param_3 != 0xc) {
      return 0xffff9f00;
    }
    iVar1 = FUN_1e5dd131440(param_1[10],param_2,0);
    if (iVar1 != 0) {
      return 0xffff9f00;
    }
  }
  if ((*(char *)(*param_1 + 10) == 'M') && (param_3 != 0xc)) {
    return 0xffff9f00;
  }
  uVar2 = *(uint *)(*param_1 + 8) & 0xf000;
  if (uVar2 == 0x6000) {
    uVar3 = FUN_1e5dd12cb40(param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),param_2,param_3);
  }
  else {
    if (uVar2 != 0x9000) {
      if (uVar4 != 0) {
        FUN_1e5dd16b4d0(param_1 + 7,param_2,uVar4);
        param_1[9] = uVar4;
      }
      goto LAB_1e5dd12b3ca;
    }
    uVar3 = FUN_1e5dd12daf0(param_1[10],0,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    iVar1 = *(int *)((longlong)param_1 + 0xc);
    if ((iVar1 != 0) && (iVar1 != 1)) {
      return 0xffff9f00;
    }
    uVar3 = FUN_1e5dd12dbd0(param_1[10],iVar1 + 2,param_2,param_3);
  }
  if ((int)uVar3 != 0) {
    return uVar3;
  }
LAB_1e5dd12b3ca:
  if (*param_1 == 0) {
    return 0xffff9f00;
  }
  param_1[6] = 0;
  uVar3 = FUN_1e5dd12b960(param_1,param_4,param_5,param_6,param_7);
  if ((int)uVar3 == 0) {
    uVar3 = FUN_1e5dd12b440(param_1,*param_7 + param_6,&local_res8);
    if ((int)uVar3 == 0) {
      *param_7 = *param_7 + local_res8;
      return 0;
    }
    return uVar3;
  }
  return uVar3;
}

