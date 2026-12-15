/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10dc30
 * RVA: 0x50DC30
 * Ghidra symbol: FUN_1e5dd10dc30
 * Signature: undefined FUN_1e5dd10dc30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd10dc30(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   longlong param_5,undefined8 param_6)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_128 [32];
  undefined1 *local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined8 local_b8;
  longlong local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  local_b0 = param_5;
  local_b8 = param_6;
  FUN_1e5dd108220(local_e8);
  FUN_1e5dd108220(local_d8);
  FUN_1e5dd108220(local_c8);
  FUN_1e5dd108220(local_a8);
  FUN_1e5dd108220(local_98);
  FUN_1e5dd108220(local_88);
  FUN_1e5dd108220(local_78);
  FUN_1e5dd108220(local_68);
  if (param_5 == 0) {
    iVar2 = -0x4f80;
  }
  else {
    iVar2 = FUN_1e5dd1054c0(local_a8,param_4);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1054c0(local_e8,param_4);
      if ((iVar2 == 0) && (iVar2 = FUN_1e5dd1054c0(local_d8,param_4 + 0x10), iVar2 == 0)) {
        iVar2 = FUN_1e5dd1054c0(local_c8,param_4 + 0x20);
      }
      if (((iVar2 == 0) && (iVar2 = FUN_1e5dd10a240(param_2,1), iVar2 == 0)) &&
         (iVar2 = FUN_1e5dd10a240(param_2 + 0x20,0), iVar2 == 0)) {
        FUN_1e5dd107710(param_2 + 0x10);
        iVar2 = FUN_1e5dd1053e0(local_e8,param_1 + 8);
        while (-1 < iVar2) {
          iVar2 = FUN_1e5dd10b210(local_e8,local_e8,param_1 + 8);
          if (iVar2 != 0) goto LAB_1e5dd10deb0;
          iVar2 = FUN_1e5dd1053e0(local_e8,param_1 + 8);
        }
        iVar2 = FUN_1e5dd10f3f0(param_1,local_e8,param_5,local_b8);
        if (iVar2 == 0) {
          lVar3 = *(longlong *)(param_1 + 0x80) + 1;
          while (lVar3 != 0) {
            lVar3 = lVar3 + -1;
            uVar1 = FUN_1e5dd108150(param_3,lVar3);
            iVar2 = FUN_1e5dd10ae00(param_2,local_e8,uVar1);
            if ((iVar2 != 0) || (iVar2 = FUN_1e5dd10ae00(param_2 + 0x20,local_c8,uVar1), iVar2 != 0)
               ) goto LAB_1e5dd10deb0;
            local_f8 = local_98;
            local_100 = local_a8;
            local_108 = local_e8;
            iVar2 = FUN_1e5dd10cdf0(param_1,param_2,local_e8,param_2);
            if ((iVar2 != 0) ||
               ((iVar2 = FUN_1e5dd10ae00(param_2,local_e8,uVar1), iVar2 != 0 ||
                (iVar2 = FUN_1e5dd10ae00(param_2 + 0x20,local_c8,uVar1), iVar2 != 0))))
            goto LAB_1e5dd10deb0;
          }
          iVar2 = FUN_1e5dd10f3f0(param_1,param_2,local_b0,local_b8);
          if (iVar2 == 0) {
            iVar2 = FUN_1e5dd10ebb0(param_1,param_2);
          }
        }
      }
    }
LAB_1e5dd10deb0:
    FUN_1e5dd107710(local_e8);
    FUN_1e5dd107710(local_d8);
    FUN_1e5dd107710(local_c8);
    FUN_1e5dd107710(local_a8);
    FUN_1e5dd107710(local_98);
    FUN_1e5dd107710(local_88);
    FUN_1e5dd107710(local_78);
    FUN_1e5dd107710(local_68);
  }
  return iVar2;
}

