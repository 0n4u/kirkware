/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ba10
 * RVA: 0x7BA10
 * Ghidra symbol: FUN_1e5dcc7ba10
 * Signature: undefined FUN_1e5dcc7ba10(void)
 */

undefined8 * FUN_1e5dcc7ba10(short *param_1,undefined8 *param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  psVar3 = param_1;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    psVar3 = *(short **)param_1;
  }
  psVar1 = psVar3 + *(longlong *)(param_1 + 8);
  psVar2 = (short *)FUN_1e5dcc7a4e0(psVar3,psVar1);
  if ((psVar3 == psVar2) && (psVar2 != psVar1)) {
    do {
      if ((*psVar2 != 0x5c) && (*psVar2 != 0x2f)) break;
      psVar2 = psVar2 + 1;
    } while (psVar2 != psVar1);
    if ((psVar3 == psVar2) && (psVar2 != psVar1)) {
      while (*psVar2 != 0x5c) {
        if ((*psVar2 == 0x2f) || (psVar2 = psVar2 + 1, psVar2 == psVar1)) break;
      }
    }
  }
  local_20 = 0;
  uStack_18 = 0;
  local_30 = 0;
  uStack_28 = 0;
  FUN_1e5dcc86cd0(&local_30,psVar3,(longlong)psVar2 - (longlong)psVar3 >> 1);
  psVar3 = param_1;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    psVar3 = *(short **)param_1;
  }
  *param_2 = psVar3;
  param_2[1] = local_30;
  param_2[2] = uStack_28;
  param_2[3] = local_20;
  param_2[4] = uStack_18;
  param_2[5] = param_1;
  return param_2;
}

