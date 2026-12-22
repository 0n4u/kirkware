/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08bf70
 * RVA: 0x48BF70
 * Ghidra symbol: FUN_1e5dd08bf70
 * Signature: undefined FUN_1e5dd08bf70(void)
 */

int FUN_1e5dd08bf70(int *param_1,longlong param_2,ulonglong *param_3,ulonglong param_4)

{
  longlong *plVar1;
  byte bVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar4 = *param_3;
  uVar10 = uVar4;
  if (param_4 <= uVar4) {
    return 10;
  }
  do {
    switch(*param_1) {
    case 0:
      cVar3 = *(char *)(uVar10 + param_2);
      *param_3 = uVar10 + 1;
      if (cVar3 != '\0') {
        return 9;
      }
      *param_1 = 1;
      break;
    case 1:
      iVar8 = FUN_1e5dd094640(param_1 + 0x46,param_1 + 0x4c,param_2,param_3,param_4);
      if (iVar8 != 1) goto LAB_1e5dd08c19b;
      if (*(longlong *)(param_1 + 0x46) != *(longlong *)(param_1 + 6)) {
        return 9;
      }
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      iVar8 = 2;
      if (*(longlong *)(param_1 + 0x46) == 0) {
        iVar8 = 4;
      }
      *param_1 = iVar8;
      break;
    case 2:
    case 3:
      lVar9 = 0x120;
      if (*param_1 != 2) {
        lVar9 = 0x128;
      }
      iVar8 = FUN_1e5dd094640(lVar9 + (longlong)param_1,param_1 + 0x4c,param_2,param_3,param_4);
      if (iVar8 != 1) goto LAB_1e5dd08c19b;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      if (*param_1 == 2) {
        if (0x7ffffffffffffff7 < *(longlong *)(param_1 + 0x48) - 5U) {
          return 9;
        }
        *param_1 = 3;
      }
      else {
        FUN_1e5dd08be00(param_1 + 0x24,*(longlong *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x4a)
                       );
        if (*(ulonglong *)(param_1 + 2) < *(ulonglong *)(param_1 + 0x24)) {
          return 9;
        }
        if (*(ulonglong *)(param_1 + 4) < *(ulonglong *)(param_1 + 0x26)) {
          return 9;
        }
        if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x2a)) {
          return 9;
        }
        plVar1 = (longlong *)(param_1 + 0x46);
        *plVar1 = *plVar1 + -1;
        iVar8 = 2;
        if (*plVar1 == 0) {
          iVar8 = 4;
        }
        *param_1 = iVar8;
      }
      break;
    case 4:
      uVar5 = *(undefined8 *)(param_1 + 0x2a);
      iVar8 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 0x28));
      *param_1 = 5;
      *(ulonglong *)(param_1 + 0x4c) = (ulonglong)(-(iVar8 + 1 + (int)uVar5) & 3);
    case 5:
      if (*(longlong *)(param_1 + 0x4c) == 0) {
        if (*(longlong *)(param_1 + 2) != *(longlong *)(param_1 + 0x24)) {
          return 9;
        }
        if (*(longlong *)(param_1 + 4) != *(longlong *)(param_1 + 0x26)) {
          return 9;
        }
        if (*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x2a)) {
          return 9;
        }
        FUN_1e5dd08b800(param_1 + 10,10);
        FUN_1e5dd08b800(param_1 + 0x2c,10);
        uVar7 = FUN_1e5dd08b880(10);
        iVar8 = memcmp(param_1 + 10,param_1 + 0x2c,(ulonglong)uVar7);
        if (iVar8 != 0) {
          return 9;
        }
        iVar8 = thunk_FUN_1e5dd090ee0(uVar4 + param_2,*param_3 - uVar4,param_1[0x4e]);
        param_1[0x4e] = iVar8;
        *param_1 = 6;
        goto switchD_1e5dd08bfe7_caseD_6;
      }
      *(longlong *)(param_1 + 0x4c) = *(longlong *)(param_1 + 0x4c) + -1;
      cVar3 = *(char *)(*param_3 + param_2);
      *param_3 = *param_3 + 1;
      if (cVar3 != '\0') {
        return 9;
      }
      break;
    case 6:
      goto switchD_1e5dd08bfe7_caseD_6;
    default:
      return 0xb;
    }
    iVar8 = 0;
    uVar10 = *param_3;
  } while (*param_3 < param_4);
LAB_1e5dd08c19b:
  if (*param_3 - uVar4 != 0) {
    iVar6 = thunk_FUN_1e5dd090ee0(uVar4 + param_2,*param_3 - uVar4,param_1[0x4e]);
    param_1[0x4e] = iVar6;
    return iVar8;
  }
  return iVar8;
switchD_1e5dd08bfe7_caseD_6:
  while( true ) {
    uVar4 = *param_3;
    if (uVar4 == param_4) {
      return 0;
    }
    bVar2 = *(byte *)(param_1 + 0x4c);
    uVar7 = param_1[0x4e];
    cVar3 = *(char *)(uVar4 + param_2);
    *param_3 = uVar4 + 1;
    if ((char)(uVar7 >> ((bVar2 & 3) << 3)) != cVar3) break;
    *(longlong *)(param_1 + 0x4c) = *(longlong *)(param_1 + 0x4c) + 1;
    if (3 < *(ulonglong *)(param_1 + 0x4c)) {
      return 1;
    }
  }
  return 9;
}

