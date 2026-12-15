/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2290
 * RVA: 0x3E2290
 * Ghidra symbol: FUN_1e5dcfe2290
 * Signature: undefined FUN_1e5dcfe2290(void)
 */

undefined8 FUN_1e5dcfe2290(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  if (iVar4 < 10000) {
    uVar3 = FUN_1e5dcfe4160(param_1,param_2,(int)*param_3);
    return uVar3;
  }
  if (iVar4 < 20000) {
    switch(iVar4 + -0x2727) {
    case 0:
    case 5:
    case 0x10:
    case 0x2f:
    case 0x46:
    case 0x51:
    case 0xa4:
    case 0xb4:
    case 0xcd:
    case 0xdc:
      goto switchD_1e5dcfe22fd_caseD_0;
    case 1:
    case 0xe:
    case 0x4d:
    case 0xd9:
    case 0xda:
    case 0xf6:
      uVar3 = FUN_1e5dcfe57b0(param_1,param_2,param_3);
      return uVar3;
    default:
      uVar3 = FUN_1e5dcfe2bb0(param_1,param_2,*param_3);
      return uVar3;
    }
  }
  if (iVar4 < 30000) {
    uVar3 = FUN_1e5dcfe3d60();
    return uVar3;
  }
  lVar1 = *param_3;
  if (39999 < iVar4) {
    switch(iVar4) {
    case 0x9d63:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x930,lVar1);
      return uVar3;
    case 0x9d64:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x938,lVar1);
      return uVar3;
    case 0x9d65:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x950,lVar1);
      return uVar3;
    case 0x9d66:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x958,lVar1);
      return uVar3;
    case 0x9d67:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x940,lVar1);
      return uVar3;
    default:
      return 0x30;
    case 0x9d69:
      uVar3 = FUN_1e5dcfe2130(param_1 + 0x960,lVar1);
      return uVar3;
    case 0x9d75:
      cVar2 = FUN_1e5dcfed1b0(param_1,0x40);
      if (cVar2 != '\0') {
        uVar3 = FUN_1e5dcfe2130(param_1 + 0x948,lVar1);
        return uVar3;
      }
      break;
    case 0x9d76:
      cVar2 = FUN_1e5dcfed1b0(param_1,0x40);
      if (cVar2 != '\0') {
        uVar3 = FUN_1e5dcfe2130(param_1 + 0x968,lVar1);
        return uVar3;
      }
    }
    return 4;
  }
  switch(iVar4) {
  case 0x75a3:
    if (-2 < lVar1) {
      *(longlong *)(param_1 + 0x310) = lVar1;
      return 0;
    }
    break;
  case 0x75a4:
    if (-2 < lVar1) {
      *(longlong *)(param_1 + 0x330) = lVar1;
      return 0;
    }
    break;
  case 0x75a5:
    if (-1 < lVar1) {
      *(longlong *)(param_1 + 0x6d0) = lVar1;
      return 0;
    }
    break;
  default:
    goto switchD_1e5dcfe24ce_caseD_75a6;
  case 0x75a8:
    if (-2 < lVar1) {
      if ((*(longlong *)(param_1 + 0x240) < lVar1) &&
         (*(longlong *)(param_1 + 0x230) == *(longlong *)(param_1 + 0x928))) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
        *(undefined8 *)(param_1 + 0x928) = 0;
        *(undefined8 *)(param_1 + 0x230) = 0;
      }
      *(longlong *)(param_1 + 0x240) = lVar1;
      return 0;
    }
    break;
  case 0x75c1:
    if (-1 < lVar1) {
      *(longlong *)(param_1 + 800) = lVar1;
      return 0;
    }
    break;
  case 0x75c2:
    if (-1 < lVar1) {
      *(longlong *)(param_1 + 0x328) = lVar1;
      return 0;
    }
    break;
  case 0x763e:
    *(longlong *)(param_1 + 0x518) = lVar1;
    return 0;
  }
  return 0x2b;
switchD_1e5dcfe22fd_caseD_0:
  lVar1 = *param_3;
  switch(iVar4 + -0x2727) {
  case 0:
    *(longlong *)(param_1 + 0x338) = lVar1;
    return 0;
  case 5:
    *(longlong *)(param_1 + 0x6e0) = lVar1;
    return 0;
  case 0x10:
    *(longlong *)(param_1 + 0x6e8) = lVar1;
    return 0;
  case 0x2f:
    *(longlong *)(param_1 + 0x500) = lVar1;
    return 0;
  case 0x46:
    *(longlong *)(param_1 + 0x6f0) = lVar1;
    return 0;
  case 0x51:
    *(longlong *)(param_1 + 0x6c8) = lVar1;
    return 0;
  case 0xa4:
    *(longlong *)(param_1 + 0xa20) = lVar1;
    return 0;
  case 0xb4:
    *(longlong *)(param_1 + 0x508) = lVar1;
    *(longlong *)(param_1 + 0x11d0) = lVar1;
    return 0;
  case 0xcd:
    *(longlong *)(param_1 + 0x6a0) = lVar1;
    return 0;
  case 0xdc:
    *(longlong *)(param_1 + 0x510) = lVar1;
    return 0;
  }
switchD_1e5dcfe24ce_caseD_75a6:
  return 0x30;
}

