/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6caf0
 * RVA: 0x36CAF0
 * Ghidra symbol: FUN_1e5dcf6caf0
 * Signature: undefined FUN_1e5dcf6caf0(void)
 */

undefined8 *
FUN_1e5dcf6caf0(undefined8 *param_1,longlong *param_2,int param_3,uint param_4,uint *param_5,
               undefined8 param_6)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_20;
  
  puVar2 = param_5;
  uVar1 = param_5[1];
  uVar4 = (ulonglong)*param_5;
  uVar9 = (ulonglong)((param_4 >> 0x18) + param_3);
  if (uVar1 == 0xffffffff && *param_5 == 0) {
    if ((ulonglong)param_2[2] < param_2[1] + uVar9) {
      (*(code *)param_2[3])(param_2);
    }
    if (param_4 != 0) {
      for (param_4 = param_4 & 0xffffff; param_4 != 0; param_4 = param_4 >> 8) {
        if ((ulonglong)param_2[2] < param_2[1] + 1U) {
          (*(code *)param_2[3])(param_2);
        }
        *(char *)(*param_2 + param_2[1]) = (char)param_4;
        param_2[1] = param_2[1] + 1;
      }
    }
    puVar3 = (undefined8 *)FUN_1e5dcf70710(&param_6,&param_5,param_2);
    *param_1 = *puVar3;
  }
  else {
    uVar6 = 0;
    if ((*(byte *)((longlong)param_5 + 9) & 0xf) == 4) {
      uVar5 = uVar4;
      uVar7 = uVar4 - uVar9;
      if (uVar4 <= uVar9) {
        uVar5 = uVar9;
        uVar7 = uVar6;
      }
    }
    else {
      uVar5 = uVar9;
      uVar7 = uVar6;
      if (param_3 < (int)uVar1) {
        uVar5 = (ulonglong)(uVar1 + (param_4 >> 0x18));
        uVar7 = (ulonglong)(uVar1 - param_3);
      }
    }
    local_20 = param_6;
    uVar8 = uVar4 - uVar5;
    if (uVar4 <= uVar5) {
      uVar8 = uVar6;
    }
    uVar6 = uVar8 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_5 + 9) & 0xf] & 0x3f);
    uVar4 = *(byte *)((longlong)param_5 + 0xf) * uVar8 + param_2[1] + uVar5;
    if ((ulonglong)param_2[2] < uVar4) {
      (*(code *)param_2[3])(param_2,uVar4,uVar8,uVar9,param_4,uVar5,uVar7);
    }
    if (uVar6 != 0) {
      puVar3 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_2,uVar6,(longlong)puVar2 + 0xb);
      param_2 = (longlong *)*puVar3;
    }
    for (param_4 = param_4 & 0xffffff; param_4 != 0; param_4 = param_4 >> 8) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(char *)(*param_2 + param_2[1]) = (char)param_4;
      param_2[1] = param_2[1] + 1;
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(*param_2 + param_2[1]) = 0x30;
      param_2[1] = param_2[1] + 1;
    }
    FUN_1e5dcf70710(&local_20,&param_5,param_2);
    if (uVar8 - uVar6 != 0) {
      puVar3 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_5,uVar8 - uVar6,(longlong)puVar2 + 0xb);
      param_5 = (uint *)*puVar3;
    }
    *param_1 = param_5;
  }
  return param_1;
}

