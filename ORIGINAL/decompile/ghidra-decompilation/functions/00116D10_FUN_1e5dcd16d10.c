/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16d10
 * RVA: 0x116D10
 * Ghidra symbol: FUN_1e5dcd16d10
 * Signature: undefined FUN_1e5dcd16d10(void)
 */

uint FUN_1e5dcd16d10(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1e5dcce3ee0((undefined8 *)(param_1 + 600));
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_1e5dcd18750(param_1,iVar1);
    if (iVar1 == 0xc) {
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined4 *)(param_1 + 0x260) = 0;
      *(undefined8 *)(param_1 + 0x2a8) = 0;
      if (param_4 == 0) {
        uVar2 = FUN_1e5dcd0c9b0();
        return uVar2 & 0xffffff00;
      }
      uVar2 = FUN_1e5dcd16db0(param_1,param_2 + param_3,param_4,0);
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

