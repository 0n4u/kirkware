/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62940
 * RVA: 0x162940
 * Ghidra symbol: FUN_1e5dcd62940
 * Signature: undefined FUN_1e5dcd62940(void)
 */

uint * FUN_1e5dcd62940(uint param_1,int param_2,int param_3,char *param_4,longlong param_5,
                      uint param_6,uint param_7,int param_8,uint *param_9,uint param_10)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  *(int *)(param_5 + (ulonglong)param_6 * 4) = param_2;
  do {
    do {
      if (param_8 == 0) {
        return param_9;
      }
      uVar3 = param_3 - param_2;
      param_8 = param_8 + -1;
      if (param_7 <= uVar3) {
        return param_9;
      }
      pcVar2 = param_4 + -(ulonglong)uVar3;
      uVar1 = 0;
      if (param_6 < uVar3) {
        uVar1 = param_7;
      }
      param_2 = *(int *)(param_5 + (ulonglong)((uVar1 - uVar3) + param_6) * 4);
    } while ((pcVar2[param_10] != param_4[param_10]) || (*pcVar2 != *param_4));
    uVar1 = 1;
    if (param_1 != 1) {
      do {
        if (pcVar2[uVar1] != param_4[uVar1]) break;
        uVar1 = uVar1 + 1;
      } while (uVar1 != param_1);
    }
    if (param_10 < uVar1) {
      *param_9 = uVar1;
      param_9[1] = uVar3 - 1;
      param_9 = param_9 + 2;
      param_10 = uVar1;
      if (uVar1 == param_1) {
        return param_9;
      }
    }
  } while( true );
}

