/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd135f40
 * RVA: 0x535F40
 * Ghidra symbol: FUN_1e5dd135f40
 * Signature: undefined FUN_1e5dd135f40(void)
 */

undefined8
FUN_1e5dd135f40(undefined8 param_1,longlong param_2,ulonglong *param_3,longlong param_4,
               longlong param_5,longlong param_6,byte *param_7)

{
  char *pcVar1;
  ulonglong uVar2;
  
  uVar2 = *param_3;
  if (0xf < uVar2) {
    return 0xffffffa4;
  }
  if (param_2 != 0) {
    param_6 = param_6 - (longlong)param_7;
    do {
      param_2 = param_2 + -1;
      if (uVar2 == 0) {
        FUN_1e5dd136010(param_1,param_4,param_5);
        pcVar1 = (char *)(param_4 + 0xf);
        do {
          *pcVar1 = *pcVar1 + '\x01';
          if (*pcVar1 != '\0') break;
          pcVar1 = pcVar1 + -1;
        } while (0 < (longlong)(pcVar1 + (1 - param_4)));
      }
      *param_7 = param_7[param_6] ^ *(byte *)(uVar2 + param_5);
      param_7 = param_7 + 1;
      uVar2 = (ulonglong)((int)uVar2 + 1U & 0xf);
    } while (param_2 != 0);
  }
  *param_3 = uVar2;
  return 0;
}

