/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0450f0
 * RVA: 0x4450F0
 * Ghidra symbol: FUN_1e5dd0450f0
 * Signature: undefined FUN_1e5dd0450f0(void)
 */

ulonglong FUN_1e5dd0450f0(longlong param_1,ulonglong param_2,ulonglong param_3,char *param_4)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = param_3;
  if ((param_1 != 0) && (param_3 < param_2)) {
    if ((param_4 != (char *)0x0) && (cVar1 = *param_4, cVar1 != '\0')) {
      do {
        if (param_2 - 1 <= uVar2) break;
        *(char *)(param_1 + uVar2) = cVar1;
        uVar2 = uVar2 + 1;
        cVar1 = param_4[uVar2 - param_3];
      } while (cVar1 != '\0');
    }
    *(undefined1 *)(param_1 + uVar2) = 0;
  }
  return uVar2;
}

