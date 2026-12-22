/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6800
 * RVA: 0x3E6800
 * Ghidra symbol: FUN_1e5dcfe6800
 * Signature: undefined FUN_1e5dcfe6800(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfe6800(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStack_1058 [32];
  undefined1 local_1038 [4096];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1058;
  lVar1 = *(longlong *)(param_2 + 0x10);
  iVar2 = 2;
  if (*(longlong *)(lVar1 + 0x38) != 0) {
    return 0x1a;
  }
  if (*(longlong *)(param_1 + 0x238) != 0) {
    FUN_1e5dcffa720(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x238))(*(undefined8 *)(param_1 + 0x2c8),param_3,0);
    FUN_1e5dcffa720(param_1,0);
    if (iVar2 == 0) goto LAB_1e5dcfe690c;
  }
  lVar6 = 0;
  if (iVar2 != 2) {
    FUN_1e5dcfe90a0(param_1,"Could not seek stream");
    return 0x1a;
  }
  do {
    if (param_3 - lVar6 < 0x1001) {
      uVar5 = FUN_1e5dcc05b00();
    }
    else {
      uVar5 = 0x1000;
    }
    FUN_1e5dcffa720(param_1,1);
    uVar3 = (**(code **)(lVar1 + 0x20))(local_1038,1,uVar5,*(undefined8 *)(lVar1 + 0x28));
    FUN_1e5dcffa720(param_1,0);
    lVar6 = lVar6 + uVar3;
    if ((uVar3 == 0) || (uVar5 < uVar3)) {
      FUN_1e5dcfe90a0(param_1,"Could only read %lld bytes from the input",lVar6);
      return 0x1a;
    }
  } while (lVar6 < param_3);
LAB_1e5dcfe690c:
  if ((*(longlong *)(lVar1 + 0x30) < 1) ||
     (param_3 = *(longlong *)(lVar1 + 0x30) - param_3, *(longlong *)(lVar1 + 0x30) = param_3,
     0 < param_3)) {
    uVar4 = 0;
  }
  else {
    FUN_1e5dcfe90a0(param_1,"File already completely uploaded");
    uVar4 = 0x12;
  }
  return uVar4;
}

