/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfb90
 * RVA: 0x3DFB90
 * Ghidra symbol: FUN_1e5dcfdfb90
 * Signature: undefined FUN_1e5dcfdfb90(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfdfb90(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_1068 [32];
  undefined1 local_1048 [16];
  undefined1 local_1038 [4096];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x1e5dcfdfba6;
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1068;
  lVar1 = *(longlong *)(param_2 + 0x10);
  if (0 < param_3) {
    lVar5 = 0;
    do {
      if (param_3 - lVar5 < 0x1001) {
        uVar4 = FUN_1e5dcc05b00();
      }
      else {
        uVar4 = 0x1000;
      }
      uVar2 = *(undefined8 *)(lVar1 + 0x20);
      do {
        local_1048[0] = 0;
        uVar3 = FUN_1e5dcfe1ac0(uVar2,local_1038,uVar4,local_1048);
      } while (uVar3 == 0xfffffffffffffffe);
      lVar5 = lVar5 + uVar3;
      if ((uVar3 == 0) || (uVar4 < uVar3)) {
        FUN_1e5dcfe90a0(param_1,"Could only read %lld bytes from the mime post",lVar5);
        return 0x1a;
      }
    } while (lVar5 < param_3);
    if ((0 < *(longlong *)(lVar1 + 0x28)) &&
       (param_3 = *(longlong *)(lVar1 + 0x28) - param_3, *(longlong *)(lVar1 + 0x28) = param_3,
       param_3 < 1)) {
      FUN_1e5dcfe90a0(param_1,"Mime post already completely uploaded");
      return 0x12;
    }
  }
  return 0;
}

