/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b180
 * RVA: 0x36B180
 * Ghidra symbol: FUN_1e5dcf6b180
 * Signature: undefined FUN_1e5dcf6b180(void)
 */

undefined8 * FUN_1e5dcf6b180(undefined8 *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 local_48 [16];
  
  uVar7 = -param_3;
  if (-1 < (longlong)param_3) {
    uVar7 = param_3;
  }
  lVar5 = 0x3f;
  if ((uVar7 | 1) != 0) {
    for (; (uVar7 | 1) >> lVar5 == 0; lVar5 = lVar5 + -1) {
    }
  }
  bVar1 = (&DAT_1e5dd1916f0)[(int)lVar5];
  uVar4 = *(ulonglong *)(&DAT_1e5dd191730 + (ulonglong)bVar1 * 8);
  lVar9 = (ulonglong)(uint)bVar1 - (ulonglong)(uVar7 < uVar4);
  lVar5 = param_2[1];
  uVar10 = (lVar9 - ((longlong)param_3 >> 0x3f)) + lVar5;
  if ((ulonglong)param_2[2] < uVar10) {
    (*(code *)param_2[3])(param_2,uVar10);
  }
  puVar6 = (ulonglong *)(param_2 + 1);
  if (uVar10 <= (ulonglong)param_2[2]) {
    *puVar6 = uVar10;
    puVar3 = (undefined1 *)(lVar5 + *param_2);
    if (puVar3 != (undefined1 *)0x0) {
      if ((longlong)param_3 < 0) {
        *puVar3 = 0x2d;
        puVar3 = puVar3 + 1;
      }
      puVar8 = (undefined2 *)(puVar3 + lVar9);
      while (99 < uVar7) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar7;
        lVar5 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar2,8);
        puVar8 = puVar8 + -1;
        uVar4 = (uVar7 - lVar5 >> 1) + lVar5 >> 6;
        *puVar8 = *(undefined2 *)(&DAT_1e5dd191620 + (uVar7 + uVar4 * -100) * 2);
        uVar7 = uVar4;
      }
      if (uVar7 < 10) {
        *param_1 = param_2;
        *(char *)((longlong)puVar8 + -1) = (char)uVar7 + '0';
        return param_1;
      }
      puVar8[-1] = *(undefined2 *)(&DAT_1e5dd191620 + uVar7 * 2);
      *param_1 = param_2;
      return param_1;
    }
  }
  if ((longlong)param_3 < 0) {
    if ((ulonglong)param_2[2] < *puVar6 + 1) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(*puVar6 + *param_2) = 0x2d;
    *puVar6 = *puVar6 + 1;
  }
  lVar5 = FUN_1e5dcf66400(local_48,param_2,uVar7,(uint)bVar1 - (uint)(uVar7 < uVar4));
  *param_1 = *(undefined8 *)(lVar5 + 8);
  return param_1;
}

