/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ad60
 * RVA: 0x7AD60
 * Ghidra symbol: FUN_1e5dcc7ad60
 * Signature: undefined FUN_1e5dcc7ad60(void)
 */

undefined8 * FUN_1e5dcc7ad60(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined8 *puVar5;
  
  puVar5 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  psVar3 = (short *)((longlong)puVar5 + param_1[2] * 2);
  psVar2 = (short *)FUN_1e5dcc7a4e0(puVar5,psVar3);
  psVar4 = psVar3;
  if (psVar2 != psVar3) {
    do {
      psVar1 = psVar3;
      if ((*psVar2 != 0x5c) && (*psVar2 != 0x2f)) break;
      psVar2 = psVar2 + 1;
    } while (psVar2 != psVar3);
    do {
      psVar4 = psVar1;
      if (psVar2 == psVar4) break;
      if ((psVar4[-1] == 0x5c) || (psVar1 = psVar4 + -1, psVar4[-1] == 0x2f)) break;
    } while( true );
  }
  psVar3 = (short *)thunk_FUN_1e5dd09e770(psVar4,psVar3,0x3a);
  if ((psVar4 != psVar3) && (psVar2 = psVar3 + -1, psVar4 != psVar2)) {
    if (*psVar2 == 0x2e) {
      if ((psVar4 != psVar3 + -2) || (psVar3[-2] != 0x2e)) goto LAB_1e5dcc7ae32;
    }
    else {
      for (psVar2 = psVar3 + -2; psVar4 != psVar2; psVar2 = psVar2 + -1) {
        if (*psVar2 == 0x2e) goto LAB_1e5dcc7ae32;
      }
    }
  }
  psVar2 = psVar3;
LAB_1e5dcc7ae32:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_1e5dcc86cd0(param_2,psVar2,(longlong)psVar3 - (longlong)psVar2 >> 1);
  return param_2;
}

