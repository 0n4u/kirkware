/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f510
 * RVA: 0x36F510
 * Ghidra symbol: FUN_1e5dcf6f510
 * Signature: undefined FUN_1e5dcf6f510(void)
 */

undefined8 * FUN_1e5dcf6f510(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  ulonglong *puVar1;
  longlong *plVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  puVar1 = (ulonglong *)(param_3 + 2);
  bVar3 = *(byte *)*param_1;
  if (bVar3 != 0) {
    if (*puVar1 < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(param_3[1] + *param_3) = (char)(0x202b2d00 >> ((bVar3 & 3) << 3));
    param_3[1] = param_3[1] + 1;
  }
  uVar4 = *(undefined1 *)param_1[1];
  if (*puVar1 < param_3[1] + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(undefined1 *)(param_3[1] + *param_3) = uVar4;
  lVar6 = param_3[1];
  param_3[1] = lVar6 + 1;
  if (*(char *)param_1[2] != '\0') {
    uVar4 = *(undefined1 *)param_1[3];
    if (*puVar1 < lVar6 + 2U) {
      (*(code *)param_3[3])(param_3);
    }
    plVar2 = param_3 + 1;
    *(undefined1 *)(*plVar2 + *param_3) = uVar4;
    lVar6 = param_3[1] + 1;
    param_3[1] = lVar6;
    puVar5 = (undefined1 *)param_1[1];
    if (0 < (int)*(uint *)param_1[4]) {
      uVar7 = (ulonglong)*(uint *)param_1[4];
      do {
        uVar4 = *puVar5;
        if ((ulonglong)param_3[2] < lVar6 + 1U) {
          (*(code *)param_3[3])(param_3);
        }
        *(undefined1 *)(*param_3 + *plVar2) = uVar4;
        *plVar2 = *plVar2 + 1;
        lVar6 = *plVar2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    FUN_1e5dcf63e60(param_3,*(longlong *)param_1[5],
                    (longlong)*(int *)param_1[6] + *(longlong *)param_1[5]);
  }
  *param_2 = param_3;
  return param_2;
}

