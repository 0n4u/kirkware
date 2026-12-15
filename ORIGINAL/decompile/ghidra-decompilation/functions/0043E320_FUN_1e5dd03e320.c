/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e320
 * RVA: 0x43E320
 * Ghidra symbol: FUN_1e5dd03e320
 * Signature: undefined FUN_1e5dd03e320(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd03e320(longlong param_1,undefined4 param_2,longlong *param_3,longlong *param_4,
               longlong *param_5)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_428 [32];
  longlong *local_408;
  longlong local_3f8;
  longlong *local_3f0;
  undefined1 local_3e8 [912];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_428;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined4 *)param_4 = 0;
  local_3f0 = param_5;
  *param_5 = 0;
  do {
    local_3f8 = 0;
    if (param_3[0x11] != 0) {
      lVar4 = FUN_1e5dcc0eaa0(param_3 + 0xc);
      FUN_1e5dcfe8600(param_3 + 0xc,lVar4 - param_3[0x11]);
      param_3[0x11] = 0;
    }
    if (param_3[0x10] == 0) {
      local_408 = &local_3f8;
      uVar5 = FUN_1e5dd002e40(param_1,param_2,local_3e8,900);
      if ((int)uVar5 == 0x51) {
        return 0;
      }
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_3f8 < 1) {
        iVar3 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_1,"response reading failed (errno: %d)",iVar3);
        return 0x38;
      }
      uVar5 = thunk_FUN_1e5dcfe86d0(param_3 + 0xc,local_3e8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (int)local_3f8;
      *param_3 = *param_3 + local_3f8;
    }
    lVar4 = FUN_1e5dcc0eab0(param_3 + 0xc);
    uVar5 = FUN_1e5dcc0eaa0(param_3 + 0xc);
    lVar6 = FUN_1e5dd16bb50(lVar4,10,uVar5);
    while (lVar6 != 0) {
      uVar8 = (lVar6 - lVar4) + 1;
      FUN_1e5dcfe8fc0(param_1,1,lVar4,uVar8);
      uVar5 = FUN_1e5dcfe71b0(param_1,2,lVar4,uVar8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_408 = param_4;
      cVar2 = (*(code *)param_3[0x13])(param_1,uVar1,lVar4,uVar8);
      if (cVar2 != '\0') {
        param_3[0x11] = uVar8;
        uVar7 = FUN_1e5dcc0eaa0(param_3 + 0xc);
        if (uVar8 < uVar7) {
          lVar4 = FUN_1e5dcc0eaa0(param_3 + 0xc);
          lVar4 = lVar4 - uVar8;
        }
        else {
          lVar4 = 0;
        }
        param_3[0x10] = lVar4;
        *local_3f0 = *param_3;
        *param_3 = 0;
        goto LAB_1e5dd03e565;
      }
      uVar7 = FUN_1e5dcc0eaa0(param_3 + 0xc);
      if (uVar8 < uVar7) {
        lVar4 = FUN_1e5dcc0eaa0();
        FUN_1e5dcfe8600(param_3 + 0xc,lVar4 - uVar8);
      }
      else {
        FUN_1e5dcfe85c0(param_3 + 0xc);
      }
      lVar4 = FUN_1e5dcc0eab0(param_3 + 0xc);
      uVar5 = FUN_1e5dcc0eaa0(param_3 + 0xc);
      lVar6 = FUN_1e5dd16bb50(lVar4,10,uVar5);
    }
    param_3[0x10] = 0;
    if (local_3f8 != 900) {
LAB_1e5dd03e565:
      *(undefined1 *)(param_3 + 1) = 0;
      return 0;
    }
  } while( true );
}

