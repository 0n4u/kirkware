/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164ba0
 * RVA: 0x564BA0
 * Ghidra symbol: FUN_1e5dd164ba0
 * Signature: undefined FUN_1e5dd164ba0(void)
 */

void FUN_1e5dd164ba0(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x578);
    pcVar2 = *(code **)(param_1 + 0x570);
    (*pcVar2)(uVar1,*(undefined8 *)(param_1 + 0x548));
    (*pcVar2)(uVar1,*(undefined8 *)(param_1 + 0x558));
    (*pcVar2)(uVar1,*(undefined8 *)(param_1 + 0x560));
    (*pcVar2)(uVar1,param_1);
  }
  return;
}

