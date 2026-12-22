/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe12f0
 * RVA: 0x3E12F0
 * Ghidra symbol: FUN_1e5dcfe12f0
 * Signature: undefined FUN_1e5dcfe12f0(void)
 */

undefined8 FUN_1e5dcfe12f0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  iVar1 = (*(uint *)(param_1 + 0x14) & 2) * 2;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  if (iVar1 < *(int *)(param_1 + 0x78)) {
    uVar3 = 2;
    if (*(code **)(param_1 + 0x28) == (code *)0x0) goto LAB_1e5dcfe136e;
    uVar3 = (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x38),0,0);
    iVar2 = (int)uVar3;
    if (iVar2 == -1) {
      uVar3 = 2;
      goto LAB_1e5dcfe136e;
    }
    if (iVar2 != 0) {
      if (1 < iVar2 - 1U) {
        uVar3 = 1;
      }
      goto LAB_1e5dcfe136e;
    }
  }
  *(int *)(param_1 + 0x78) = iVar1;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
LAB_1e5dcfe136e:
  *(undefined8 *)(param_1 + 0x1b0) = 1;
  return uVar3;
}

