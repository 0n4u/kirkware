/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e470
 * RVA: 0x10E470
 * Ghidra symbol: FUN_1e5dcd0e470
 * Signature: undefined FUN_1e5dcd0e470(void)
 */

void FUN_1e5dcd0e470(undefined8 param_1,undefined8 *param_2,undefined1 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar2 = *param_4;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  param_4[3] = 0xf;
  *(undefined1 *)param_4 = 0;
  uVar8 = 0;
  param_4[2] = 0;
  uVar1 = *param_3;
  lVar6 = FUN_1e5dccdce60(uVar1);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = uVar8;
  param_2[3] = uVar8;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(lVar6 + lVar7) != '\0');
  FUN_1e5dcc0ca90(param_2,lVar6);
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  param_2[6] = uVar4;
  param_2[7] = uVar5;
  *(undefined1 *)(param_2 + 8) = uVar1;
  return;
}

