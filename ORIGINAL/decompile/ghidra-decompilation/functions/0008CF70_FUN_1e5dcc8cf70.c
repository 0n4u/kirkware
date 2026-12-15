/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8cf70
 * RVA: 0x8CF70
 * Ghidra symbol: FUN_1e5dcc8cf70
 * Signature: undefined FUN_1e5dcc8cf70(void)
 */

ulonglong FUN_1e5dcc8cf70(longlong param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  
  uVar6 = 0;
  uVar4 = uVar6;
  uVar8 = uVar6;
  do {
    if ((longlong)param_3 - (longlong)param_2 ==
        (ulonglong)*(uint *)((longlong)&DAT_1e5dd2635e0 + uVar4)) {
      puVar7 = *(undefined1 **)((longlong)&PTR_s_alnum_1e5dd2635d0 + uVar4);
      puVar5 = param_2;
      while( true ) {
        if (puVar5 == param_3) goto LAB_1e5dcc8d029;
        uVar1 = *puVar7;
        cVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x20))
                          (*(longlong **)(param_1 + 8),*puVar5);
        cVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x20))
                          (*(longlong **)(param_1 + 8),uVar1);
        if (cVar2 != cVar3) break;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    uVar8 = (ulonglong)((int)uVar8 + 1);
    uVar4 = uVar8 * 0x18;
  } while ((&PTR_s_alnum_1e5dd2635d0)[uVar8 * 3] != (undefined *)0x0);
LAB_1e5dcc8d029:
  if ((&PTR_s_alnum_1e5dd2635d0)[uVar8 * 3] != (undefined *)0x0) {
    uVar6 = (ulonglong)*(ushort *)(&DAT_1e5dd2635e4 + uVar8 * 0x18);
  }
  if ((param_4 != '\0') && ((uVar6 & 3) != 0)) {
    uVar6 = (ulonglong)(ushort)((ushort)uVar6 | 3);
  }
  return uVar6;
}

