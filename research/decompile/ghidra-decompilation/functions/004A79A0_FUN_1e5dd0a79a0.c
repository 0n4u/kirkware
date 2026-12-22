/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a79a0
 * RVA: 0x4A79A0
 * Ghidra symbol: FUN_1e5dd0a79a0
 * Signature: undefined FUN_1e5dd0a79a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0a79a0(longlong param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auStack_88 [32];
  undefined1 local_68;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_68 = 0;
  FUN_1e5dd0ad9c0(param_1,1000,&DAT_1e5dd2f8e88,0);
  if (*(longlong *)(param_1 + 0x5d0) != 0) {
    LOCK();
    *(undefined1 *)(param_1 + 0x5c8) = 1;
    UNLOCK();
    FUN_1e5dd0a2860(param_1 + 0x688);
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x5d0),0xffffffff);
    CloseHandle(*(HANDLE *)(param_1 + 0x5d0));
    *(undefined8 *)(param_1 + 0x5d0) = 0;
    LOCK();
    *(undefined1 *)(param_1 + 0x5c8) = 0;
    UNLOCK();
  }
  local_20 = (longlong *)0x0;
  FUN_1e5dd0b18d0(param_1,local_58);
  if (local_20 != (longlong *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
  }
  thunk_FUN_1e5dcc2a450(param_1 + 0x708);
  uVar1 = *(ulonglong *)(param_1 + 0x6f8);
  if (0xf < uVar1) {
    uVar5 = uVar1 + 1;
    lVar3 = *(longlong *)(param_1 + 0x6e0);
    lVar4 = lVar3;
    if (0xfff < uVar5) {
      uVar5 = uVar1 + 0x28;
      lVar4 = *(longlong *)(lVar3 + -8);
      lVar3 = lVar3 - lVar4;
      if (0x1f < lVar3 - 8U) goto LAB_1e5dd0a7bce;
    }
    thunk_FUN_1e5dcd2e250(lVar4,uVar5);
  }
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0xf;
  *(undefined1 *)(param_1 + 0x6e0) = 0;
  _guard_check_icall(param_1 + 0x688);
  _guard_check_icall(param_1 + 0x638);
  _guard_check_icall(param_1 + 0x5d8);
  plVar2 = *(longlong **)(param_1 + 0x5c0);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != (longlong *)(param_1 + 0x588));
    *(undefined8 *)(param_1 + 0x5c0) = 0;
  }
  _guard_check_icall(param_1 + 0x538);
  FUN_1e5dd0a7800(param_1 + 0x488);
  FUN_1e5dcd0b010(param_1 + 0x470,param_1 + 0x470,
                  *(undefined8 *)(*(longlong *)(param_1 + 0x470) + 8));
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 0x470),0x60);
  uVar5 = *(ulonglong *)(param_1 + 0x468);
  if (0xf < uVar5) {
    lVar3 = *(longlong *)(param_1 + 0x450);
    lVar4 = lVar3;
    if (0xfff < uVar5 + 1) {
      uVar5 = uVar5 + 0x28;
      lVar4 = *(longlong *)(lVar3 + -8);
      lVar3 = lVar3 - lVar4;
      if (0x1f < lVar3 - 8U) {
LAB_1e5dd0a7bce:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar3,uVar5);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0xf;
  *(undefined1 *)(param_1 + 0x450) = 0;
  FUN_1e5dd0ad430(param_1);
  return;
}

