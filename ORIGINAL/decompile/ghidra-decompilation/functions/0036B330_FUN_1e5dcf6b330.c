/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b330
 * RVA: 0x36B330
 * Ghidra symbol: FUN_1e5dcf6b330
 * Signature: undefined FUN_1e5dcf6b330(void)
 */

undefined8 * FUN_1e5dcf6b330(undefined8 *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  longlong lVar7;
  undefined1 local_38 [16];
  
  lVar7 = 0x3f;
  if ((param_3 | 1) != 0) {
    for (; (param_3 | 1) >> lVar7 == 0; lVar7 = lVar7 + -1) {
    }
  }
  lVar4 = param_2[1];
  bVar1 = (&DAT_1e5dd1916f0)[(int)lVar7];
  uVar2 = *(ulonglong *)(&DAT_1e5dd191730 + (ulonglong)bVar1 * 8);
  lVar7 = (ulonglong)(uint)bVar1 - (ulonglong)(param_3 < uVar2);
  uVar5 = lVar7 + lVar4;
  if ((uVar5 <= (ulonglong)param_2[2]) ||
     ((*(code *)param_2[3])(param_2,uVar5), uVar5 <= (ulonglong)param_2[2])) {
    param_2[1] = uVar5;
    lVar4 = *param_2 + lVar4;
    if (lVar4 != 0) {
      puVar6 = (undefined2 *)(lVar7 + lVar4);
      while (99 < param_3) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = param_3;
        lVar7 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar3,8);
        puVar6 = puVar6 + -1;
        uVar5 = (param_3 - lVar7 >> 1) + lVar7 >> 6;
        *puVar6 = *(undefined2 *)(&DAT_1e5dd191620 + (param_3 + uVar5 * -100) * 2);
        param_3 = uVar5;
      }
      if (param_3 < 10) {
        *param_1 = param_2;
        *(char *)((longlong)puVar6 + -1) = (char)param_3 + '0';
        return param_1;
      }
      puVar6[-1] = *(undefined2 *)(&DAT_1e5dd191620 + param_3 * 2);
      *param_1 = param_2;
      return param_1;
    }
  }
  lVar7 = FUN_1e5dcf66400(local_38,param_2,param_3,(uint)bVar1 - (uint)(param_3 < uVar2));
  *param_1 = *(undefined8 *)(lVar7 + 8);
  return param_1;
}

