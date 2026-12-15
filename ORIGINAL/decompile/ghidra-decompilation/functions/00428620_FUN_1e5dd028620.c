/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028620
 * RVA: 0x428620
 * Ghidra symbol: FUN_1e5dd028620
 * Signature: undefined FUN_1e5dd028620(void)
 */

int FUN_1e5dd028620(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x1d9) != '\0') {
    iVar1 = FUN_1e5dd029fe0();
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x1d9) == '\0')) {
      if ((*(char *)(param_1 + 0x1ea) == '\0') &&
         (lVar2 = FUN_1e5dcc0eaa0(param_1 + 0xc60), lVar2 != 0)) {
        uVar3 = FUN_1e5dcc0eaa0(param_1 + 0xc60);
        uVar4 = FUN_1e5dcc0eab0(param_1 + 0xc60);
        iVar1 = FUN_1e5dcfe71b0(param_1,1,uVar4,uVar3);
      }
      FUN_1e5dcfe8570(param_1 + 0xc60);
    }
    return iVar1;
  }
  *param_4 = 0;
  return 0;
}

