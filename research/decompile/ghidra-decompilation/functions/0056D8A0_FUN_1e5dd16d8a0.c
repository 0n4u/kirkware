/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d8a0
 * RVA: 0x56D8A0
 * Ghidra symbol: FUN_1e5dd16d8a0
 * Signature: undefined FUN_1e5dd16d8a0(void)
 */

void FUN_1e5dd16d8a0(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(char *)(param_2 + 0x20) == '\0') && (lVar3 = *(longlong *)(param_2 + 0x28), lVar3 != 0)) {
    pcVar1 = *(code **)(param_2 + 0x30);
    lVar2 = *(longlong *)(param_2 + 0x50);
    do {
      (*pcVar1)(lVar3 * 0x100 + -0x100 + lVar2);
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  return;
}

