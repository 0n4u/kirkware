/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd019ba0
 * RVA: 0x419BA0
 * Ghidra symbol: FUN_1e5dd019ba0
 * Signature: undefined FUN_1e5dd019ba0(void)
 */

undefined8 FUN_1e5dd019ba0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = FUN_1e5dd019510();
    return uVar2;
  }
  if (iVar1 == 1) {
    uVar2 = FUN_1e5dd0191d0();
    return uVar2;
  }
  if (iVar1 == 2) {
    uVar2 = FUN_1e5dd019d50();
    return uVar2;
  }
  if (iVar1 != 3) {
    FUN_1e5dcfe90a0(*(undefined8 *)(param_1 + 4),&DAT_1e5dd24786c,"Internal state machine error");
    return 0x47;
  }
  FUN_1e5dcfe9190(*(undefined8 *)(param_1 + 4),&DAT_1e5dd24786c,"TFTP finished");
  return 0;
}

