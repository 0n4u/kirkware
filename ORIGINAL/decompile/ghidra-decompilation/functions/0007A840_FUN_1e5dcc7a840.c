/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a840
 * RVA: 0x7A840
 * Ghidra symbol: FUN_1e5dcc7a840
 * Signature: undefined FUN_1e5dcc7a840(void)
 */

void FUN_1e5dcc7a840(undefined8 *param_1,undefined8 param_2)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  short *psVar4;
  short *psVar5;
  undefined8 *puVar6;
  short *psVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[3];
  puVar6 = param_1;
  if (7 < uVar2) {
    puVar6 = (undefined8 *)*param_1;
  }
  uVar3 = param_1[2];
  psVar7 = (short *)((longlong)puVar6 + uVar3 * 2);
  psVar5 = (short *)FUN_1e5dcc7a4e0(puVar6,psVar7);
  if (psVar5 == psVar7) {
LAB_1e5dcc7a8be:
    uVar8 = (longlong)psVar7 - (longlong)puVar6 >> 1;
    if (uVar8 <= uVar3) {
      param_1[2] = uVar8;
      puVar6 = param_1;
      if (7 < uVar2) {
        puVar6 = (undefined8 *)*param_1;
      }
      *(undefined2 *)((longlong)puVar6 + uVar8 * 2) = 0;
      FUN_1e5dcc7a660(param_1,param_2);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  do {
    psVar4 = psVar7;
    if ((*psVar5 != 0x5c) && (*psVar5 != 0x2f)) break;
    psVar5 = psVar5 + 1;
  } while (psVar5 != psVar7);
  do {
    psVar7 = psVar4;
    if (psVar5 == psVar7) goto LAB_1e5dcc7a8be;
    sVar1 = psVar7[-1];
    if ((sVar1 == 0x5c) || (psVar4 = psVar7 + -1, sVar1 == 0x2f)) goto LAB_1e5dcc7a8be;
  } while( true );
}

