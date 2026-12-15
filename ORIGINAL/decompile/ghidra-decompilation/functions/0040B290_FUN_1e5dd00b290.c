/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b290
 * RVA: 0x40B290
 * Ghidra symbol: FUN_1e5dd00b290
 * Signature: undefined FUN_1e5dd00b290(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd00b290(longlong param_1,longlong param_2,undefined8 param_3,char *param_4)

{
  int *piVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  char cVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_108 [32];
  undefined1 *local_e8;
  uint *local_e0;
  undefined4 local_d8;
  uint local_c8;
  int local_c4 [3];
  undefined1 local_b8 [46];
  undefined1 local_8a [46];
  undefined4 local_5c;
  undefined4 local_58;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  piVar1 = *(int **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = '\x01';
    return 0;
  }
  uVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))();
  local_c8 = (uint)uVar2;
  if (local_c8 != 0) {
    return uVar2;
  }
  if (*param_4 == (char)uVar2) {
    return uVar2;
  }
  if (*piVar1 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x7b0) == 0) {
      uVar2 = FUN_1e5dd0022e0(*(undefined8 *)(param_1 + 8),param_2,local_c4,local_b8);
      if ((int)uVar2 == 0) {
        puVar7 = &DAT_1e5dd1b2758;
        puVar8 = local_8a;
        if (*(undefined1 **)(param_2 + 0x908) != (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_2 + 0x908);
        }
        if (local_c4[0] != 0) {
          puVar7 = &DAT_1e5dd1b2750;
        }
        local_d8 = local_5c;
        local_e0 = (uint *)CONCAT44(local_e0._4_4_,local_58);
        local_e8 = local_b8;
        uVar2 = FUN_1e5dcfe8520(lVar3 + 8,"PROXY %s %s %s %i %i\r\n",puVar7,puVar8);
        goto LAB_1e5dd00b3b3;
      }
    }
    else {
      uVar2 = thunk_FUN_1e5dcfe86d0(lVar3 + 8,"PROXY UNKNOWN\r\n",0xf);
LAB_1e5dd00b3b3:
      if ((int)uVar2 == 0) {
        *piVar1 = 1;
        goto LAB_1e5dd00b3c5;
      }
    }
  }
  else {
    local_c8 = 0;
    if (*piVar1 == 1) {
LAB_1e5dd00b3c5:
      local_c8 = 0;
      lVar3 = FUN_1e5dcc0eaa0(piVar1 + 2);
      if (lVar3 == 0) {
LAB_1e5dd00b43d:
        *piVar1 = 2;
        goto LAB_1e5dd00b443;
      }
      uVar4 = FUN_1e5dcc0eab0(piVar1 + 2);
      local_e0 = &local_c8;
      local_e8 = (undefined1 *)((ulonglong)local_e8 & 0xffffffffffffff00);
      lVar5 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,uVar4,lVar3);
      if (lVar5 < 0) {
        if (local_c8 == 0x51) {
          local_c8 = 0;
          lVar5 = 0;
          goto LAB_1e5dd00b418;
        }
        goto LAB_1e5dd00b450;
      }
LAB_1e5dd00b418:
      FUN_1e5dcfe8600(piVar1 + 2,lVar3 - lVar5);
      lVar3 = FUN_1e5dcc0eaa0();
      if (lVar3 == 0) goto LAB_1e5dd00b43d;
      uVar2 = 0;
    }
    else {
LAB_1e5dd00b443:
      FUN_1e5dcfe8570();
LAB_1e5dd00b450:
      uVar2 = (ulonglong)local_c8;
      if (local_c8 != 0) goto LAB_1e5dd00b45d;
    }
    if (*piVar1 == 2) {
      cVar6 = '\x01';
      goto LAB_1e5dd00b45f;
    }
  }
LAB_1e5dd00b45d:
  cVar6 = '\0';
LAB_1e5dd00b45f:
  *param_4 = cVar6;
  *(char *)(param_1 + 0x24) = cVar6;
  return uVar2;
}

