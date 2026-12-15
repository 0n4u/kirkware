/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b440
 * RVA: 0x52B440
 * Ghidra symbol: FUN_1e5dd12b440
 * Signature: undefined FUN_1e5dd12b440(void)
 */

undefined8 FUN_1e5dd12b440(longlong *param_1,undefined8 param_2,ulonglong *param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  
  if (*param_1 == 0) {
    return 0xffff9f00;
  }
  uVar5 = 0;
  *param_3 = 0;
  lVar2 = *param_1;
  uVar1 = *(uint *)(lVar2 + 8);
  uVar6 = uVar1 & 0xf000;
  if (uVar6 == 0x2000) {
    if (param_1[3] == 0) {
      return 0xffff9f00;
    }
  }
  else if (((uVar6 - 0x3000 & 0xffff8fff) == 0) && (uVar6 != 0x8000)) {
    return 0;
  }
  if ((byte)((char)(uVar1 >> 0x10) + 0xb4U) < 2) {
    return 0;
  }
  if (uVar6 == 0x1000) {
LAB_1e5dd12b4e6:
    if (param_1[6] != 0) {
      return 0xffff9d80;
    }
    return 0;
  }
  if (uVar6 != 0x2000) {
    return 0xffff9f80;
  }
  iVar7 = *(int *)((longlong)param_1 + 0xc);
  uVar6 = 0;
  if (iVar7 == 1) {
    if ((code *)param_1[2] == (code *)0x0) goto LAB_1e5dd12b4e6;
    uVar3 = uVar5;
    if ((lVar2 != 0) && (uVar3 = param_1[9], param_1[9] == 0)) {
      uVar3 = (ulonglong)((uVar1 >> 5 & 7) << 2);
    }
    (*(code *)param_1[2])(param_1 + 4,(longlong)(int)uVar3,param_1[6]);
    iVar7 = *(int *)((longlong)param_1 + 0xc);
  }
  else {
    uVar3 = (ulonglong)(uVar1 & 0x1f);
    if (lVar2 == 0) {
      uVar3 = uVar5;
    }
    if (uVar3 != param_1[6]) {
      if (param_1[2] != 0) {
        return 0xffff9d80;
      }
      if (param_1[6] != 0) {
        return 0xffff9d80;
      }
      return 0;
    }
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    uVar6 = *(uint *)(lVar2 + 8) & 0x1f;
  }
  uVar4 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                       [*(uint *)(lVar2 + 8) >> 0x1a & 0x1f] + 0x10))
                    (param_1[10],iVar7,uVar6,param_1 + 7,param_1 + 4,param_2);
  if ((int)uVar4 == 0) {
    lVar2 = *param_1;
    if (*(int *)((longlong)param_1 + 0xc) != 0) {
      if (lVar2 != 0) {
        uVar5 = (ulonglong)(*(uint *)(lVar2 + 8) & 0x1f);
      }
      *param_3 = uVar5;
      return 0;
    }
    if (lVar2 != 0) {
      uVar5 = (ulonglong)(*(uint *)(lVar2 + 8) & 0x1f);
    }
    uVar4 = (*(code *)param_1[3])(param_2,uVar5,param_3);
    return uVar4;
  }
  return uVar4;
}

