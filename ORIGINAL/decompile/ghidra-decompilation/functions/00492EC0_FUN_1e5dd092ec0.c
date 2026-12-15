/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd092ec0
 * RVA: 0x492EC0
 * Ghidra symbol: FUN_1e5dd092ec0
 * Signature: undefined FUN_1e5dd092ec0(void)
 */

undefined8
FUN_1e5dd092ec0(int *param_1,undefined8 *param_2,longlong param_3,ulonglong *param_4,
               ulonglong param_5)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  
LAB_1e5dd092ef7:
  uVar3 = *param_4;
  if ((param_5 <= uVar3) && (*param_1 != 6)) {
    return 0;
  }
  switch(*param_1) {
  case 0:
    goto switchD_1e5dd092f1f_caseD_0;
  case 1:
    *(ulonglong *)(param_1 + 0xc) =
         *(longlong *)(param_1 + 0xc) + (ulonglong)*(byte *)(uVar3 + param_3) * 0x100;
    *param_4 = uVar3 + 1;
    *param_1 = 2;
    goto LAB_1e5dd092ef7;
  case 2:
    uVar6 = *(undefined8 *)(param_1 + 2);
    *(ulonglong *)(param_1 + 0xc) =
         *(longlong *)(param_1 + 0xc) + (ulonglong)*(byte *)(uVar3 + param_3) + 1;
    uVar4 = *(undefined8 *)(param_1 + 0xc);
    *param_4 = uVar3 + 1;
    *param_1 = 3;
    (**(code **)(param_1 + 8))(uVar6,uVar4,0);
    goto LAB_1e5dd092ef7;
  case 3:
    *(ulonglong *)(param_1 + 0xe) = (ulonglong)*(byte *)(uVar3 + param_3) << 8;
    *param_4 = uVar3 + 1;
    *param_1 = 4;
    goto LAB_1e5dd092ef7;
  case 4:
    *(ulonglong *)(param_1 + 0xe) =
         *(longlong *)(param_1 + 0xe) + (ulonglong)*(byte *)(uVar3 + param_3) + 1;
    *param_4 = uVar3 + 1;
    *param_1 = param_1[1];
    goto LAB_1e5dd092ef7;
  case 5:
    uVar2 = *(undefined1 *)(uVar3 + param_3);
    *param_4 = uVar3 + 1;
    cVar5 = FUN_1e5dd090da0(param_1 + 0x12,uVar2);
    if (cVar5 != '\0') {
      return 9;
    }
    (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 2));
    *param_1 = 6;
    goto LAB_1e5dd092ef7;
  case 6:
    uVar6 = (**(code **)(param_1 + 4))(*(undefined8 *)(param_1 + 2),param_2,param_3,param_4,param_5)
    ;
    if (*(ulonglong *)(param_1 + 0xe) < *param_4 - uVar3) {
      return 9;
    }
    lVar8 = *(ulonglong *)(param_1 + 0xe) - (*param_4 - uVar3);
    *(longlong *)(param_1 + 0xe) = lVar8;
    if ((int)uVar6 != 1) {
      return uVar6;
    }
    if (lVar8 != 0) {
      return 9;
    }
    break;
  case 7:
    uVar9 = param_5;
    if (*(ulonglong *)(param_1 + 0xe) < param_5 - uVar3) {
      uVar9 = *(ulonglong *)(param_1 + 0xe) + uVar3;
    }
    lVar7 = FUN_1e5dd087520(param_3,param_4,uVar9,*param_2,param_2 + 1,param_2[3]);
    lVar8 = *(longlong *)(param_1 + 0xe);
    cVar5 = *(char *)(param_2 + 5);
    *(longlong *)(param_1 + 0xe) = lVar8 - lVar7;
    if (cVar5 == '\0') {
      param_2[2] = param_2[1] + -0x240;
    }
    if (lVar8 - lVar7 != 0) {
      return 0;
    }
    break;
  default:
    return 0xb;
  }
  *param_1 = 0;
  goto LAB_1e5dd092ef7;
switchD_1e5dd092f1f_caseD_0:
  bVar1 = *(byte *)(uVar3 + param_3);
  *param_4 = uVar3 + 1;
  if (bVar1 == 0) {
    return 1;
  }
  if ((bVar1 < 0xe0) && (bVar1 != 1)) {
    if (*(char *)((longlong)param_1 + 0x41) != '\0') {
      return 9;
    }
    cVar5 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    cVar5 = '\x01';
  }
  if (bVar1 < 0x80) {
    if (2 < bVar1) {
      return 9;
    }
    *param_1 = 3;
    param_1[1] = 7;
  }
  else {
    *param_1 = 1;
    *(ulonglong *)(param_1 + 0xc) = (ulonglong)((bVar1 & 0x1f) << 0x10);
    if (bVar1 < 0xc0) {
      if ((char)param_1[0x10] != '\0') {
        return 9;
      }
      param_1[1] = 6;
      if (0x9f < bVar1) {
        (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 2),param_1 + 0x12);
        cVar5 = *(char *)((longlong)param_1 + 0x41);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x10) = 0;
      param_1[1] = 5;
    }
  }
  if (cVar5 != '\0') {
    *(undefined1 *)((longlong)param_1 + 0x41) = 0;
    *(undefined1 *)((longlong)param_2 + 0x29) = 1;
    return 0;
  }
  goto LAB_1e5dd092ef7;
}

