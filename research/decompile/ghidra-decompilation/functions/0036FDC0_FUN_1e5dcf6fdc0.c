/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6fdc0
 * RVA: 0x36FDC0
 * Ghidra symbol: FUN_1e5dcf6fdc0
 * Signature: undefined FUN_1e5dcf6fdc0(void)
 */

undefined8 * FUN_1e5dcf6fdc0(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  ulonglong *puVar1;
  longlong *plVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 local_38 [16];
  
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
  if (*(char *)param_1[2] == '\0') {
    *param_2 = param_3;
  }
  else {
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
        *(undefined1 *)(*plVar2 + *param_3) = uVar4;
        *plVar2 = *plVar2 + 1;
        lVar6 = *plVar2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    lVar6 = FUN_1e5dcf66400(local_38,param_3,*(undefined8 *)param_1[5],*(undefined4 *)param_1[6]);
    *param_2 = *(undefined8 *)(lVar6 + 8);
  }
  return param_2;
}

