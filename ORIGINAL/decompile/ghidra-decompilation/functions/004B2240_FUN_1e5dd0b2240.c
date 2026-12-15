/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2240
 * RVA: 0x4B2240
 * Ghidra symbol: FUN_1e5dd0b2240
 * Signature: undefined FUN_1e5dd0b2240(void)
 */

ulonglong FUN_1e5dd0b2240(longlong *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  
  do {
    if (*(longlong **)(param_3 + 0x38) != (longlong *)0x0) {
      uVar2 = (**(code **)(**(longlong **)(param_3 + 0x38) + 0x10))();
      if ((char)uVar2 != '\0') {
LAB_1e5dd0b22cc:
        return uVar2 & 0xffffffffffffff00;
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2,1);
    if (uVar2 == 1) {
      return 1;
    }
    if (-1 < (longlong)uVar2) goto LAB_1e5dd0b22cc;
    iVar1 = WSAGetLastError();
    uVar2 = CONCAT44(extraout_var,iVar1);
    if (((1 < iVar1 - 0x2733U) && (iVar1 != 0x2afa)) ||
       (uVar2 = (ulonglong)*(uint *)(param_1 + 1), *(uint *)(param_1 + 1) == 0xffffffff))
    goto LAB_1e5dd0b22cc;
    uVar2 = FUN_1e5dd0b2080(1,1,(int)param_1[1],param_1 + 0xc);
    if ((int)uVar2 == 3) goto LAB_1e5dd0b22cc;
  } while( true );
}

