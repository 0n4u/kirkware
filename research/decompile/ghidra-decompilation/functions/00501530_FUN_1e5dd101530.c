/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101530
 * RVA: 0x501530
 * Ghidra symbol: FUN_1e5dd101530
 * Signature: undefined FUN_1e5dd101530(void)
 */

void FUN_1e5dd101530(uint param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_3 != 0) {
    FUN_1e5dd16b110(param_2,0);
    uVar1 = -param_1;
    if (-1 < (int)param_1) {
      uVar1 = param_1;
    }
    uVar3 = uVar1 & 0xff80;
    if (uVar3 != 0) {
      lVar2 = FUN_1e5dd1005c0(uVar1);
      if (lVar2 == 0) {
        FUN_1e5dcc2b4f0(param_2,param_3,"UNKNOWN ERROR CODE (%04X)",uVar3);
      }
      else {
        FUN_1e5dcc2b4f0(param_2,param_3,&DAT_1e5dd24786c,lVar2);
      }
      if (uVar3 == 0x7780) {
        return;
      }
    }
    if ((uVar1 & 0xffff007f) != 0) {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(char *)(param_2 + lVar2) != '\0');
      if (lVar2 != 0) {
        uVar4 = param_3 - lVar2;
        if (uVar4 < 5) {
          return;
        }
        FUN_1e5dcc2b4f0(param_2 + lVar2,uVar4,&DAT_1e5dd1f3fd8);
        param_2 = param_2 + lVar2 + 3;
        param_3 = uVar4 - 3;
      }
      lVar2 = FUN_1e5dd1010e0(uVar1);
      if (lVar2 == 0) {
        FUN_1e5dcc2b4f0(param_2,param_3,"UNKNOWN ERROR CODE (%04X)",uVar1 & 0xffff007f);
      }
      else {
        FUN_1e5dcc2b4f0(param_2,param_3,&DAT_1e5dd24786c,lVar2);
      }
    }
  }
  return;
}

