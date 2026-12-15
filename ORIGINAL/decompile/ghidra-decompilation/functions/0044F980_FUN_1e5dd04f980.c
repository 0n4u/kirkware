/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04f980
 * RVA: 0x44F980
 * Ghidra symbol: FUN_1e5dd04f980
 * Signature: undefined FUN_1e5dd04f980(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd04f980(longlong param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  undefined1 auStack_448 [32];
  byte local_428;
  byte local_427;
  byte local_426;
  byte local_425;
  undefined1 local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_448;
  while (param_2 != 0) {
    uVar1 = 0x400;
    if (param_2 < 0x400) {
      uVar1 = param_2;
    }
    param_2 = param_2 - uVar1;
    if (param_1 != 0) {
      FUN_1e5dd04db90(param_1,local_418,uVar1);
      FUN_1e5dd0460f0(param_1,local_418,uVar1);
    }
  }
  bVar2 = true;
  if ((*(uint *)(param_1 + 0x238) & 0x20000000) == 0) {
    if ((*(uint *)(param_1 + 0x168) >> 0xb & 1) != 0) {
      *(undefined4 *)(param_1 + 0x494) = 0x81;
      FUN_1e5dd04db90(param_1,&local_428,4);
      return 0;
    }
  }
  else {
    bVar2 = (*(uint *)(param_1 + 0x168) & 0x300) != 0x300;
  }
  *(undefined4 *)(param_1 + 0x494) = 0x81;
  FUN_1e5dd04db90(param_1,&local_428,4);
  if ((bVar2) &&
     ((((uint)local_428 * 0x100 + (uint)local_427) * 0x100 + (uint)local_426) * 0x100 +
      (uint)local_425 != *(int *)(param_1 + 0x26c))) {
    if ((*(uint *)(param_1 + 0x238) & 0x20000000) == 0) {
      uVar1 = *(uint *)(param_1 + 0x168) >> 10;
    }
    else {
      uVar1 = ~(*(uint *)(param_1 + 0x168) >> 9);
    }
    if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044ae0(param_1,"CRC error");
    }
    FUN_1e5dd044b80();
    return 1;
  }
  return 0;
}

