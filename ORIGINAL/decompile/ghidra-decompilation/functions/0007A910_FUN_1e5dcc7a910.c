/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a910
 * RVA: 0x7A910
 * Ghidra symbol: FUN_1e5dcc7a910
 * Signature: undefined FUN_1e5dcc7a910(void)
 */

undefined8 * FUN_1e5dcc7a910(undefined8 *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  short *psVar7;
  
  puVar5 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  psVar4 = (short *)((longlong)puVar5 + param_1[2] * 2);
  psVar3 = (short *)FUN_1e5dcc7a4e0(puVar5,psVar4);
  psVar7 = psVar4;
  if (psVar3 != psVar4) {
    do {
      psVar2 = psVar4;
      if ((*psVar3 != 0x5c) && (*psVar3 != 0x2f)) break;
      psVar3 = psVar3 + 1;
    } while (psVar3 != psVar4);
    do {
      psVar7 = psVar2;
      if (psVar3 == psVar7) break;
      sVar1 = psVar7[-1];
      if ((sVar1 == 0x5c) || (psVar2 = psVar7 + -1, sVar1 == 0x2f)) break;
    } while( true );
  }
  psVar4 = (short *)thunk_FUN_1e5dd09e770(psVar7,psVar4,0x3a);
  if ((psVar7 != psVar4) && (psVar3 = psVar4 + -1, psVar7 != psVar3)) {
    if (*psVar3 == 0x2e) {
      if ((psVar7 != psVar4 + -2) || (psVar4[-2] != 0x2e)) {
LAB_1e5dcc7a9d7:
        psVar4 = psVar3;
      }
    }
    else {
      for (psVar3 = psVar4 + -2; psVar7 != psVar3; psVar3 = psVar3 + -1) {
        if (*psVar3 == 0x2e) goto LAB_1e5dcc7a9d7;
      }
    }
  }
  uVar6 = (longlong)psVar4 - (longlong)puVar5 >> 1;
  if ((ulonglong)param_1[2] < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  param_1[2] = uVar6;
  puVar5 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  *(undefined2 *)((longlong)puVar5 + uVar6 * 2) = 0;
  if (*(longlong *)(param_2 + 8) != 0) {
    psVar4 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar4 = *(short **)param_2;
    }
    if (*psVar4 != 0x2e) {
      FUN_1e5dcc85370(param_1,0x2e);
    }
  }
  psVar4 = param_2 + 8;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(short **)param_2;
  }
  FUN_1e5dcc855f0(param_1,param_2,*(undefined8 *)psVar4);
  return param_1;
}

