/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeeb80
 * RVA: 0x3EEB80
 * Ghidra symbol: FUN_1e5dcfeeb80
 * Signature: undefined FUN_1e5dcfeeb80(void)
 */

bool FUN_1e5dcfeeb80(undefined8 param_1,ulonglong param_2,longlong param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (*(char *)(param_3 + uVar2) != '\0');
  if (param_2 <= uVar2) {
    param_3 = (uVar2 - param_2) + param_3;
    iVar1 = FUN_1e5dcfe8420(param_1,param_3,param_2);
    if (iVar1 != 0) {
      if (uVar2 != param_2) {
        return *(char *)(param_3 + -1) == '.';
      }
      return true;
    }
  }
  return false;
}

