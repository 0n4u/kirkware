/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9d340
 * RVA: 0x39D340
 * Ghidra symbol: FUN_1e5dcf9d340
 * Signature: undefined FUN_1e5dcf9d340(void)
 */

undefined8 FUN_1e5dcf9d340(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 1000);
  if (*(longlong *)(lVar2 + 0x4d8) == 0) {
    return 0xa3;
  }
  pcVar3 = *(code **)(*(longlong *)(lVar2 + 0x10e0) + 8);
  if (pcVar3 == (code *)0x0) {
    return 7;
  }
  uVar4 = (*pcVar3)(*(undefined8 *)(lVar1 + 0x98),param_1,*(undefined4 *)(lVar2 + 0x20),
                    &LAB_1e5dcfa2340,0,lVar1);
  return uVar4;
}

