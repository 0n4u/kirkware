/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7aca0
 * RVA: 0x7ACA0
 * Ghidra symbol: FUN_1e5dcc7aca0
 * Signature: undefined FUN_1e5dcc7aca0(void)
 */

undefined8 * FUN_1e5dcc7aca0(undefined8 *param_1,undefined8 *param_2)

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
  psVar1 = (short *)((longlong)puVar5 + param_1[2] * 2);
  psVar3 = (short *)FUN_1e5dcc7a4e0(puVar5,psVar1);
  psVar4 = psVar1;
  if (psVar3 == psVar1) {
LAB_1e5dcc7ad1c:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_1e5dcc86cd0(param_2,psVar4,(longlong)psVar1 - (longlong)psVar4 >> 1);
    return param_2;
  }
  do {
    psVar2 = psVar1;
    if ((*psVar3 != 0x5c) && (*psVar3 != 0x2f)) break;
    psVar3 = psVar3 + 1;
  } while (psVar3 != psVar1);
  do {
    psVar4 = psVar2;
    if (psVar3 == psVar4) goto LAB_1e5dcc7ad1c;
    if ((psVar4[-1] == 0x5c) || (psVar2 = psVar4 + -1, psVar4[-1] == 0x2f)) goto LAB_1e5dcc7ad1c;
  } while( true );
}

