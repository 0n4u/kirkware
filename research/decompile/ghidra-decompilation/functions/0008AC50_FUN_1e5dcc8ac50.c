/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8ac50
 * RVA: 0x8AC50
 * Ghidra symbol: FUN_1e5dcc8ac50
 * Signature: undefined FUN_1e5dcc8ac50(void)
 */

char * FUN_1e5dcc8ac50(char *param_1,char *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  
  do {
    if (param_3 == (uint *)0x0) {
      return param_1;
    }
    uVar6 = 0;
    if (param_3[3] != 0) {
      uVar2 = *param_3;
      do {
        uVar3 = 0;
        pcVar4 = param_1;
        if ((ulonglong)uVar2 != 0) {
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar1 != *(char *)(uVar6 + *(longlong *)(param_3 + 4) + uVar3)) break;
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar2);
        }
        if (pcVar4 == param_2) {
          return param_2;
        }
        uVar5 = (int)uVar6 + uVar2;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < param_3[3]);
    }
    param_3 = *(uint **)(param_3 + 6);
  } while( true );
}

