/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd480
 * RVA: 0x3FD480
 * Ghidra symbol: FUN_1e5dcffd480
 * Signature: undefined FUN_1e5dcffd480(void)
 */

undefined8 FUN_1e5dcffd480(longlong param_1,undefined1 *param_2,int *param_3)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_res8 [8];
  longlong local_res18 [2];
  undefined1 local_38 [16];
  
  uVar6 = 0;
  uVar5 = 0;
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x2b8) != 0) {
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0xe8) + 0x26b) = 1;
    }
    iVar3 = (**(code **)(param_1 + 0x2b8))
                      (*(undefined8 *)(param_1 + 0x2c0),param_1 + 0x13cc,param_1 + 0x13fa,
                       *(undefined4 *)(param_1 + 0x1428),*(undefined4 *)(param_1 + 0x142c));
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0xe8) + 0x26b) = 0;
    }
    if (iVar3 != 0) {
      FUN_1e5dcfe90a0(param_1,"operation aborted by pre-request callback");
      FUN_1e5dcffb790(param_1,0x2a,0);
      *param_2 = 1;
      *param_3 = 0x2a;
      return 0;
    }
  }
  if ((*(char *)(param_1 + 0xa3a) != '\0') && (*(char *)(param_1 + 0xa3b) == '\0')) {
    FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),0);
    if (*(int *)(param_1 + 0x60) != 0xf) {
      *(undefined4 *)(param_1 + 0x60) = 0xf;
    }
    *param_3 = 0;
    return 0xffffffff;
  }
  local_res8[0] = '\0';
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x10);
  if (pcVar1 != (code *)0x0) {
    iVar4 = (*pcVar1)(param_1,local_res8);
  }
  if (iVar4 == 0) {
    if (local_res8[0] != '\0') {
      if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3c4) != '\0') {
        if (*(int *)(param_1 + 0x60) != 0xb) {
          *(undefined4 *)(param_1 + 0x60) = 0xb;
        }
        *param_3 = 0;
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x60) != 0xc) {
        *(undefined4 *)(param_1 + 0x60) = 0xc;
        *(undefined1 *)(param_1 + 0x1e5) = 0;
        FUN_1e5dd007230(local_38,param_1,7);
      }
      *param_3 = 0;
      return 0xffffffff;
    }
    if ((*(char *)(param_1 + 0x135e) != '\0') &&
       ((*(char *)(*(longlong *)(param_1 + 0x1370) + 0x40) - 5U & 0xfd) == 0)) {
      FUN_1e5dcffb790(param_1,0,0);
      FUN_1e5dcffb730(param_1,0x10 - (uint)(*(longlong *)(param_1 + 0x18) != 0));
      *param_3 = 0;
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x60) != 10) {
      *(undefined4 *)(param_1 + 0x60) = 10;
    }
    *param_3 = 0;
    return 0xffffffff;
  }
  if ((iVar4 == 0x37) && (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3be) != '\0')) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0);
    local_res18[0] = 0;
    iVar3 = FUN_1e5dd033180(param_1,local_res18);
    if (iVar3 != 0) {
      *param_2 = 1;
      iVar4 = iVar3;
    }
    iVar3 = FUN_1e5dcffb790(param_1,iVar4,0);
    uVar5 = uVar6;
    if (local_res18[0] == 0) {
      *param_2 = 1;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    }
    else if ((iVar3 == 0) || (iVar3 == 0x37)) {
      if ((lVar2 == 0) || (pcVar1 = *(code **)(lVar2 + 0x88), pcVar1 == (code *)0x0)) {
        iVar4 = 0x2f;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
      }
      else {
        iVar4 = (*pcVar1)(param_1,local_res18[0],2);
        if (iVar4 == 0) {
          if (*(int *)(param_1 + 0x60) != 2) {
            *(undefined4 *)(param_1 + 0x60) = 2;
          }
          uVar6 = 0xffffffff;
          iVar4 = 0;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res18[0]);
        uVar5 = uVar6;
      }
    }
    else {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
      iVar4 = iVar3;
    }
  }
  else {
    if (*(longlong *)(param_1 + 0x18) != 0) {
      FUN_1e5dcffb790(param_1,iVar4,0);
    }
    *param_2 = 1;
  }
  *param_3 = iVar4;
  return uVar5;
}

