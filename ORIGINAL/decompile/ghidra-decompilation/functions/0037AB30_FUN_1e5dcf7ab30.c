/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ab30
 * RVA: 0x37AB30
 * Ghidra symbol: FUN_1e5dcf7ab30
 * Signature: undefined FUN_1e5dcf7ab30(void)
 */

byte FUN_1e5dcf7ab30(longlong param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < 0) {
    return 0x55;
  }
  bVar1 = 0;
  uVar3 = *(int *)(param_1 + 0xc) + param_2;
  if (*(code **)(param_1 + 0x20) == (code *)0x0) {
    if (*(uint *)(param_1 + 8) < uVar3) {
      return 0x55;
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x20))(param_1,uVar3,0,0);
    bVar1 = -(iVar2 != 0) & 0x55;
    if (iVar2 != 0) {
      return bVar1;
    }
  }
  *(uint *)(param_1 + 0xc) = uVar3;
  return bVar1;
}

