/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a4a0
 * RVA: 0x48A4A0
 * Ghidra symbol: FUN_1e5dd08a4a0
 * Signature: undefined FUN_1e5dd08a4a0(void)
 */

ulonglong FUN_1e5dd08a4a0(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                         longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = param_5 + 0x18 + (param_2 + 3U & 0xfffffffffffffffc) + param_1;
  if (uVar2 < 0x8000000000000000) {
    iVar1 = FUN_1e5dd091390(param_3);
    uVar2 = uVar2 + ((ulonglong)(iVar1 + 1) + 7 + param_4 & 0xfffffffffffffffc);
    if (0x7fffffffffffffff < uVar2) {
      uVar2 = 0xffffffffffffffff;
    }
    return uVar2;
  }
  return 0xffffffffffffffff;
}

