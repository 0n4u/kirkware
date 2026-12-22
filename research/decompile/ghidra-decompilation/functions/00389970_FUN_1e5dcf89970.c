/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89970
 * RVA: 0x389970
 * Ghidra symbol: FUN_1e5dcf89970
 * Signature: undefined FUN_1e5dcf89970(void)
 */

undefined8 FUN_1e5dcf89970(longlong param_1,char *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  iVar1 = strcmp(param_2,"interpreter-version");
  if (iVar1 == 0) {
    if (param_4 == '\0') {
      iVar1 = *param_3;
    }
    else {
      iVar1 = FUN_1e5dd0c6a98(param_3,0,10);
    }
    if (iVar1 == 0x23) {
      *(undefined4 *)(param_1 + 0x78) = 0x23;
      uVar2 = 0;
    }
    else if ((iVar1 - 0x26U & 0xfffffffd) == 0) {
      *(undefined4 *)(param_1 + 0x78) = 0x28;
    }
    else {
      uVar2 = 7;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}

