/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc23f80
 * RVA: 0x23F80
 * Ghidra symbol: FUN_1e5dcc23f80
 * Signature: undefined FUN_1e5dcc23f80(void)
 */

longlong * FUN_1e5dcc23f80(longlong *param_1,longlong *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 local_48 [24];
  undefined1 local_30 [31];
  char local_11 [9];
  
  puVar2 = (undefined8 *)*param_1;
  puVar4 = local_48;
  if ((int)param_3 < 0) {
    local_48[0] = 0x2d;
    puVar4 = local_48 + 1;
  }
  pcVar7 = local_11 + 1;
  uVar3 = -param_3;
  if (-1 < (int)param_3) {
    uVar3 = param_3;
  }
  do {
    pcVar7 = pcVar7 + -1;
    *pcVar7 = (char)uVar3 + (char)((ulonglong)uVar3 / 10) * -10 + '0';
    uVar3 = (uint)((ulonglong)uVar3 / 10);
  } while (uVar3 != 0);
  pcVar5 = local_11 + (1 - (longlong)pcVar7);
  if ((longlong)(local_30 + -(longlong)puVar4) < (longlong)pcVar5) {
    puVar4 = local_30;
    puVar6 = local_48;
  }
  else {
    FUN_1e5dd16b4d0(puVar4,pcVar7,pcVar5);
    puVar4 = puVar4 + (longlong)pcVar5;
    puVar6 = local_48;
    if (local_48 == puVar4) goto LAB_1e5dcc24080;
  }
  do {
    uVar1 = *puVar6;
    if ((ulonglong)puVar2[3] < puVar2[2] + 1) {
      (**(code **)*puVar2)(puVar2);
    }
    puVar6 = puVar6 + 1;
    *(undefined1 *)(puVar2[2] + puVar2[1]) = uVar1;
    puVar2[2] = puVar2[2] + 1;
  } while (puVar6 != puVar4);
LAB_1e5dcc24080:
  *param_2 = (longlong)puVar2;
  return param_2;
}

