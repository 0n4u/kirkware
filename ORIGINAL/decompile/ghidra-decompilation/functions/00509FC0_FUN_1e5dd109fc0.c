/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd109fc0
 * RVA: 0x509FC0
 * Ghidra symbol: FUN_1e5dd109fc0
 * Signature: undefined FUN_1e5dd109fc0(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd109fc0(longlong *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_38 [4];
  undefined2 local_18;
  ushort local_16;
  
  uVar7 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
  local_38[3] = *param_1;
  uVar8 = 1;
  local_18 = 1;
  local_16 = *(ushort *)((longlong)param_1 + 10);
  local_38[0] = 0;
  uVar3 = uVar7;
  if (uVar7 != 0) {
    plVar4 = (longlong *)(local_38[3] + -8 + uVar7 * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar6 = 1;
  puVar5 = local_38;
  do {
    if (*puVar5 != 0) break;
    puVar5 = puVar5 + -1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (uVar3 == 0) {
    if (uVar6 == 0) {
      return 0xfffffff2;
    }
LAB_1e5dd10a055:
    if (uVar6 <= uVar3) {
      if (uVar3 == 0) {
        return 0xfffffff2;
      }
      puVar5 = (ulonglong *)(local_38[3] + -8 + uVar3 * 8);
      while ((uVar6 = *(ulonglong *)(((longlong)local_38 - local_38[3]) + (longlong)puVar5),
             uVar1 = *puVar5, uVar6 > uVar1 || uVar1 == uVar6 && (uVar6 <= uVar1))) {
        puVar5 = puVar5 + -1;
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) {
          return 0xfffffff2;
        }
      }
    }
  }
  else if (uVar3 <= uVar6) goto LAB_1e5dd10a055;
  local_38[1] = 1;
  uVar3 = uVar7;
  if (uVar7 != 0) {
    plVar4 = (longlong *)(local_38[3] + -8 + uVar7 * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar6 = 1;
  puVar5 = local_38 + 1;
  do {
    if (*puVar5 != 0) break;
    puVar5 = puVar5 + -1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (uVar3 == 0) {
    if (uVar6 == 0) {
      return 0xfffffff2;
    }
LAB_1e5dd10a0e5:
    if (uVar6 <= uVar3) {
      if (uVar3 != 0) {
        puVar5 = (ulonglong *)(local_38[3] + -8 + uVar3 * 8);
        do {
          uVar6 = *(ulonglong *)((longlong)local_38 + (8 - local_38[3]) + (longlong)puVar5);
          uVar1 = *puVar5;
          if ((uVar1 >= uVar6 && uVar1 != uVar6) || (uVar1 < uVar6)) goto LAB_1e5dd10a11e;
          puVar5 = puVar5 + -1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      return 0xfffffff2;
    }
  }
  else if (uVar3 <= uVar6) goto LAB_1e5dd10a0e5;
LAB_1e5dd10a11e:
  local_38[2] = 2;
  if (uVar7 != 0) {
    plVar4 = (longlong *)(local_38[3] + (uVar7 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  puVar5 = local_38 + 2;
  do {
    if (*puVar5 != 0) break;
    puVar5 = puVar5 + -1;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (uVar7 == 0) {
    if (uVar8 == 0) {
      return 0;
    }
  }
  else if (uVar8 < uVar7) goto LAB_1e5dd10a19c;
  if (uVar8 <= uVar7) {
    if (uVar7 != 0) {
      puVar5 = (ulonglong *)(local_38[3] + -8 + uVar7 * 8);
      do {
        uVar3 = *(ulonglong *)((longlong)local_38 + (0x10 - local_38[3]) + (longlong)puVar5);
        uVar8 = *puVar5;
        if ((uVar8 >= uVar3 && uVar8 != uVar3) || (uVar8 < uVar3)) goto LAB_1e5dd10a19c;
        puVar5 = puVar5 + -1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    return 0;
  }
LAB_1e5dd10a19c:
  uVar2 = FUN_1e5dd10b570(local_38 + 3);
  if (uVar2 == 0) {
    uVar3 = FUN_1e5dd10b6c0(local_38 + 3,(longlong)param_2,param_3,param_4);
  }
  else {
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 1) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

