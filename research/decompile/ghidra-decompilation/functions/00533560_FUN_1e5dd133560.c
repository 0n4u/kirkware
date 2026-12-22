/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133560
 * RVA: 0x533560
 * Ghidra symbol: FUN_1e5dd133560
 * Signature: undefined FUN_1e5dd133560(void)
 */

undefined8
FUN_1e5dd133560(undefined8 param_1,uint param_2,longlong param_3,ulonglong *param_4,longlong param_5
               ,byte *param_6,byte *param_7)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((param_2 < 2) && (uVar2 = *param_4, uVar2 < 0x10)) {
    if (param_3 != 0) {
      if (param_2 == 0) {
        lVar3 = (longlong)param_6 - (longlong)param_7;
        do {
          param_3 = param_3 + -1;
          if (uVar2 == 0) {
            FUN_1e5dd133760(param_1,1,param_5,param_5);
          }
          bVar1 = param_7[lVar3];
          *param_7 = bVar1 ^ *(byte *)(uVar2 + param_5);
          param_7 = param_7 + 1;
          *(byte *)(uVar2 + param_5) = bVar1;
          uVar2 = (ulonglong)((int)uVar2 + 1U & 0xf);
        } while (param_3 != 0);
      }
      else {
        do {
          param_3 = param_3 + -1;
          if (uVar2 == 0) {
            FUN_1e5dd133760(param_1,1,param_5,param_5);
          }
          bVar1 = *param_6;
          param_6 = param_6 + 1;
          bVar1 = bVar1 ^ *(byte *)(uVar2 + param_5);
          *param_7 = bVar1;
          param_7 = param_7 + 1;
          *(byte *)(uVar2 + param_5) = bVar1;
          uVar2 = (ulonglong)((int)uVar2 + 1U & 0xf);
        } while (param_3 != 0);
      }
    }
    *param_4 = uVar2;
    return 0;
  }
  return 0xffffffdc;
}

