/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00e490
 * RVA: 0x40E490
 * Ghidra symbol: FUN_1e5dd00e490
 * Signature: undefined FUN_1e5dd00e490(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd00e490(longlong param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  undefined1 auStack_4f8 [32];
  undefined8 local_4d8;
  int *local_4d0;
  undefined8 local_4c8;
  undefined4 local_4c0;
  longlong local_4b8;
  undefined4 *local_4b0;
  longlong *local_4a8;
  longlong local_4a0;
  int local_498 [2];
  ulonglong local_490;
  undefined8 local_488;
  undefined4 local_480;
  undefined4 local_47c;
  int *local_478;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 *local_468;
  undefined4 local_460;
  undefined4 local_45c;
  ulonglong *local_458;
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4f8;
  lVar1 = *(longlong *)(param_1 + 0x10);
  iVar4 = 0;
  plVar2 = *(longlong **)(lVar1 + 0x40);
  local_498[0] = 0;
  if (*(char *)(param_1 + 0x25) != '\0') {
    *param_4 = '\x01';
    return 0;
  }
  *param_4 = '\0';
  if (plVar2[1] != 0) {
    FUN_1e5dcfe9190(param_2,"schannel: shutting down SSL/TLS connection with %s port %d",
                    *(undefined8 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0x2c));
  }
  if ((plVar2[1] == 0) || (*(char *)(param_1 + 0x25) != '\0')) {
LAB_1e5dd00e74f:
    *param_4 = '\x01';
LAB_1e5dd00e752:
    iVar4 = local_498[0];
    if (local_498[0] == 0) {
LAB_1e5dd00e75a:
      if (*param_4 == '\0') {
        uVar7 = 0;
        goto LAB_1e5dd00e5ac;
      }
    }
  }
  else {
    if (*plVar2 == 0) goto LAB_1e5dd00e752;
    if (*(char *)((longlong)plVar2 + 0x6d) == '\0') {
      local_478 = local_498 + 1;
      local_498[1] = 1;
      local_468 = &local_480;
      local_480 = 4;
      local_47c = 2;
      local_470 = 0;
      local_46c = 1;
      iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x50))(plVar2[1],&local_470);
      if (iVar3 != 0) {
        uVar5 = FUN_1e5dd011f70(iVar3,local_448,0x100);
        FUN_1e5dcfe90a0(param_2,"schannel: ApplyControlToken failure: %s",uVar5);
        goto LAB_1e5dd00e5a5;
      }
      local_4b8 = plVar2[1];
      local_458 = &local_490;
      local_4a8 = plVar2 + 0xc;
      local_4a0 = local_4b8 + 0x10;
      local_490 = 0;
      local_4b0 = &local_460;
      local_4c0 = 0;
      local_4c8 = 0;
      local_488 = 0;
      local_460 = 0;
      local_45c = 1;
      local_4d0 = (int *)((ulonglong)local_4d0 & 0xffffffff00000000);
      local_4d8 = (int *)((ulonglong)local_4d8._4_4_ << 0x20);
      iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x30))
                        (*plVar2,local_4b8,*(undefined8 *)(*plVar2 + 0x18),
                         *(undefined4 *)((longlong)plVar2 + 0x5c));
      if ((iVar3 != 0) && (iVar3 != 0x90317)) goto LAB_1e5dd00e70a;
      local_4d0 = local_498;
      local_4d8 = (int *)((ulonglong)local_4d8 & 0xffffffffffffff00);
      lVar6 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,local_488,local_490 & 0xffffffff)
      ;
      (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      if (local_498[0] == 0) {
        if ((longlong)(local_490 & 0xffffffff) <= lVar6) {
          *(undefined1 *)((longlong)plVar2 + 0x6d) = 1;
LAB_1e5dd00e707:
          *param_4 = '\x01';
          goto LAB_1e5dd00e70a;
        }
        uVar5 = FUN_1e5dd0128d0(0);
        FUN_1e5dcfe90a0(param_2,"schannel: failed to send close msg: %s (bytes written: %zd)",uVar5,
                        lVar6);
LAB_1e5dd00e5a5:
        iVar4 = 0x37;
        goto LAB_1e5dd00e5aa;
      }
      if (local_498[0] != 0x51) {
        if (*(char *)((longlong)plVar2 + 0x69) != '\0') {
          local_498[0] = 0;
          goto LAB_1e5dd00e707;
        }
        FUN_1e5dcfe90a0(param_2,"schannel: error sending close msg: %d");
        goto LAB_1e5dd00e5a5;
      }
      *(undefined4 *)(lVar1 + 0xc4) = 2;
      goto LAB_1e5dd00e75a;
    }
LAB_1e5dd00e70a:
    if ((((*plVar2 == 0) || (plVar2[1] == 0)) || ((char)plVar2[0xd] != '\0')) ||
       (*(char *)((longlong)plVar2 + 0x69) != '\0')) goto LAB_1e5dd00e752;
    local_4d8 = local_498;
    lVar6 = FUN_1e5dd00dec0(param_1,param_2,local_448,0x400);
    if (0 < lVar6) goto LAB_1e5dd00e752;
    if (lVar6 == 0) {
      *(undefined1 *)((longlong)plVar2 + 0x69) = 1;
      goto LAB_1e5dd00e74f;
    }
    if ((lVar6 < 0) && (local_498[0] == 0x51)) {
      *(undefined4 *)(lVar1 + 0xc4) = 1;
      goto LAB_1e5dd00e752;
    }
    FUN_1e5dcfe91e0(param_2,param_1,"SSL shutdown, error %d");
    iVar4 = 0x38;
  }
LAB_1e5dd00e5aa:
  uVar7 = 1;
LAB_1e5dd00e5ac:
  *(undefined1 *)(param_1 + 0x25) = uVar7;
  return iVar4;
}

