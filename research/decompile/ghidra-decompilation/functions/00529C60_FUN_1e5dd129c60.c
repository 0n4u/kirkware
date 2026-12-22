/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129c60
 * RVA: 0x529C60
 * Ghidra symbol: FUN_1e5dd129c60
 * Signature: undefined FUN_1e5dd129c60(void)
 */

void FUN_1e5dd129c60(longlong param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                    ulonglong *param_5,ulonglong param_6,longlong param_7,ulonglong *param_8)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  FUN_1e5dd16b110(param_8,0,param_6 * 0x10 + 8);
  uVar3 = 0;
  if (param_6 == 0) {
    uVar3 = *param_8;
    uVar6 = 0;
  }
  else {
    do {
      lVar1 = *(longlong *)(param_2 + uVar3 * 8);
      lVar2 = *param_3;
      uVar6 = *param_8;
      FUN_1e5dd1297c0(param_8,param_6 + 2,param_3,param_4,lVar1);
      FUN_1e5dd1297c0(param_8,param_6 + 2,param_5,param_6,(lVar1 * lVar2 + uVar6) * param_7);
      param_8 = param_8 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_6);
    uVar3 = param_8[param_6];
    uVar6 = 0;
    puVar4 = param_5;
    do {
      uVar5 = *(longlong *)((longlong)puVar4 + ((longlong)param_8 - (longlong)param_5)) - uVar6;
      uVar6 = (ulonglong)
              (*(ulonglong *)((longlong)puVar4 + ((longlong)param_8 - (longlong)param_5)) < uVar6) +
              (ulonglong)(uVar5 < *puVar4);
      *(ulonglong *)((param_1 - (longlong)param_5) + -8 + (longlong)(puVar4 + 1)) = uVar5 - *puVar4;
      param_6 = param_6 - 1;
      puVar4 = puVar4 + 1;
    } while (param_6 != 0);
  }
  uVar3 = DAT_1e5dd3e8ab8 ^ uVar6 ^ uVar3;
  FUN_1e5dd115700((longlong)(-(uVar3 >> 1) | -uVar3) >> 0x3f,param_1,param_8,0);
  return;
}

