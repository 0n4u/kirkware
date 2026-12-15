/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6dc40
 * RVA: 0x36DC40
 * Ghidra symbol: FUN_1e5dcf6dc40
 * Signature: undefined FUN_1e5dcf6dc40(void)
 */

ulonglong *
FUN_1e5dcf6dc40(ulonglong *param_1,longlong *param_2,uint *param_3,longlong param_4,
               ulonglong param_5,uint *param_6)

{
  uint *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar7 = *param_3 - param_5;
  if (*param_3 <= param_5) {
    uVar7 = 0;
  }
  uVar5 = uVar7 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_3 + 9) & 0xf] & 0x3f);
  if ((ulonglong)param_2[2] < *(byte *)((longlong)param_3 + 0xf) * uVar7 + param_2[1] + param_4) {
    (*(code *)param_2[3])(param_2);
  }
  if (uVar5 != 0) {
    puVar2 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_2,uVar5,(longlong)param_3 + 0xb);
    param_2 = (longlong *)*puVar2;
  }
  puVar1 = param_6;
  for (uVar4 = *param_6 & 0xffffff; uVar4 != 0; uVar4 = uVar4 >> 8) {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(*param_2 + param_2[1]) = (char)uVar4;
    param_2[1] = param_2[1] + 1;
  }
  for (lVar6 = *(longlong *)(puVar1 + 4); lVar6 != 0; lVar6 = lVar6 + -1) {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(*param_2 + param_2[1]) = 0x30;
    param_2[1] = param_2[1] + 1;
  }
  FUN_1e5dcf67010(&param_5,param_2,*(undefined8 *)(puVar1 + 6),puVar1[8],
                  *(byte *)((longlong)puVar1 + 0x2d) >> 7);
  if (uVar7 - uVar5 != 0) {
    puVar3 = (ulonglong *)FUN_1e5dcf65ac0(&param_5,param_5,uVar7 - uVar5,(longlong)param_3 + 0xb);
    param_5 = *puVar3;
  }
  *param_1 = param_5;
  return param_1;
}

