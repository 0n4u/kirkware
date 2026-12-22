/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02a420
 * RVA: 0x42A420
 * Ghidra symbol: FUN_1e5dd02a420
 * Signature: undefined FUN_1e5dd02a420(void)
 */

ulonglong FUN_1e5dd02a420(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong local_res8;
  
  uVar7 = 0;
  cVar2 = '\0';
  if (*(char *)(param_1 + 0x1e8) != '\0') {
    uVar4 = FUN_1e5dd035580();
    uVar7 = uVar4 & 0xffffffff;
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  lVar5 = FUN_1e5dcfe7800(param_1);
  if ((((param_4 == 1) || (param_4 == 2)) || (param_4 == 3)) || (param_4 == 4)) {
    if (((-1 < lVar5) && (*(char *)(param_1 + 0x1e8) == '\0')) &&
       ((*(char *)(param_1 + 0x1eb) != '\0' ||
        (lVar6 = FUN_1e5dd032ca0(param_1,"Content-Length",0xe), lVar6 == 0)))) {
      uVar3 = FUN_1e5dcfe8520(param_2,"Content-Length: %lld\r\n",lVar5);
      uVar7 = (ulonglong)uVar3;
    }
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if ((*(longlong *)(param_1 + 0x11d8) != 0) && (param_4 - 2U < 2)) {
      for (puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x11d8) + 0x48);
          puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)puVar1[1]) {
        uVar3 = FUN_1e5dcfe8520(param_2,&DAT_1e5dd1babb8,*puVar1);
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
      }
    }
    if ((param_4 == 1) && (lVar6 = FUN_1e5dd032ca0(param_1,"Content-Type",0xc), lVar6 == 0)) {
      uVar3 = thunk_FUN_1e5dcfe86d0
                        (param_2,"Content-Type: application/x-www-form-urlencoded\r\n",0x31);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
    }
    cVar2 = '\0';
    if (*(int *)(param_1 + 0x154) == 0) {
      lVar6 = FUN_1e5dd032ca0(param_1,"Expect",6);
      if (lVar6 == 0) {
        if (((*(char *)(param_1 + 0x135f) == '\0') && (param_3 == 0xb)) &&
           (uVar7 = FUN_1e5dcfe72b0(param_1), 0x100000 < uVar7)) {
          uVar3 = thunk_FUN_1e5dcfe86d0(param_2,"Expect: 100-continue\r\n",0x16);
          if (uVar3 != 0) {
            return (ulonglong)uVar3;
          }
          cVar2 = '\x01';
        }
      }
      else {
        cVar2 = FUN_1e5dd027b50(lVar6,"Expect:",7,"100-continue",0xc);
      }
    }
  }
  uVar3 = thunk_FUN_1e5dcfe86d0(param_2,&DAT_1e5dd26904c,2);
  uVar7 = (ulonglong)uVar3;
  if (uVar3 == 0) {
    FUN_1e5dd0070f0(param_1,lVar5);
    if (cVar2 != '\0') {
      local_res8 = 0;
      uVar3 = FUN_1e5dcfe72e0(&local_res8,param_1,&PTR_s_cr_exp100_1e5dd1ba6f0,2);
      if ((uVar3 == 0) && (uVar3 = FUN_1e5dcfe7240(param_1,local_res8), uVar3 == 0)) {
        *(undefined4 *)(*(longlong *)(local_res8 + 0x10) + 0x30) = 2;
        uVar7 = 0;
      }
      else {
        uVar7 = (ulonglong)uVar3;
        if (local_res8 != 0) {
          FUN_1e5dcfe73f0(param_1);
        }
        if (uVar3 != 0) {
          return uVar7;
        }
      }
    }
    FUN_1e5dd033720(param_1,3,0xffffffffffffffff,1);
  }
  return uVar7;
}

