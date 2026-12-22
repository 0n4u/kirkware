/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ec488
 * RVA: 0x4EC488
 * Ghidra symbol: FUN_1e5dd0ec488
 * Signature: undefined FUN_1e5dd0ec488(void)
 */

ulonglong FUN_1e5dd0ec488(short *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint local_res8 [2];
  
  local_res8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_1e5dd0ef1a0(param_1,&DAT_1e5dd1fb778), iVar1 == 0)) {
    uVar3 = 0x20001004;
  }
  else {
    iVar1 = FUN_1e5dd0e6c50(param_1,L"utf8");
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_1e5dd0e6c50(param_1,L"utf-8");
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_1e5dd0ef1a0(param_1,&DAT_1e5dd1fb790);
    if (iVar1 != 0) {
      uVar2 = FUN_1e5dd0d33e4(param_1);
      return uVar2;
    }
    uVar3 = 0x2000000b;
  }
  uVar2 = FUN_1e5dd0e2a08(param_2 + 600,uVar3,local_res8,2);
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if ((int)local_res8[0] < 3) {
    return 0xfde9;
  }
  return (ulonglong)local_res8[0];
}

