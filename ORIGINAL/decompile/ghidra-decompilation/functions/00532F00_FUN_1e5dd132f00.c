/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132f00
 * RVA: 0x532F00
 * Ghidra symbol: FUN_1e5dd132f00
 * Signature: undefined FUN_1e5dd132f00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd132f00(undefined8 *param_1,longlong param_2,longlong param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  undefined1 auStack_b8 [32];
  byte local_98 [16];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  uVar1 = FUN_1e5dd101b90(*param_1);
  if ((param_2 == 0) || (bVar3 = 2, param_3 == 0)) {
    bVar3 = 1;
  }
  local_98[0] = 0;
  while( true ) {
    iVar2 = FUN_1e5dd101c90(param_1);
    if (iVar2 != 0) break;
    iVar2 = FUN_1e5dd101e40(param_1,param_1 + 3,uVar1);
    if (iVar2 != 0) break;
    iVar2 = FUN_1e5dd101e40(param_1,local_98,1);
    if (iVar2 != 0) break;
    if (bVar3 == 2) {
      iVar2 = FUN_1e5dd101e40(param_1,param_2,param_3);
      if (iVar2 != 0) break;
    }
    iVar2 = FUN_1e5dd101bb0(param_1,local_88);
    if (iVar2 != 0) break;
    iVar2 = FUN_1e5dd101cf0(param_1,local_88,uVar1);
    if (iVar2 != 0) break;
    iVar2 = FUN_1e5dd101e40(param_1,param_1 + 3,uVar1);
    if (iVar2 != 0) break;
    iVar2 = FUN_1e5dd101bb0(param_1,param_1 + 3);
    if ((iVar2 != 0) || (local_98[0] = local_98[0] + 1, bVar3 <= local_98[0])) break;
  }
  FUN_1e5dd1016b0(local_88,0x40);
  return iVar2;
}

