/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00f20
 * RVA: 0x200F20
 * Ghidra symbol: FUN_1e5dce00f20
 * Signature: undefined FUN_1e5dce00f20(void)
 */

ulonglong FUN_1e5dce00f20(int *param_1,undefined8 param_2,undefined8 *param_3,uint param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint local_48 [3];
  undefined8 local_3c;
  int local_20;
  
  plVar1 = (longlong *)(param_1 + 6);
  uVar7 = FUN_1e5dcf77a60(param_2,*param_3,*(undefined4 *)(param_3 + 1),*(undefined4 *)(param_3 + 2)
                          ,plVar1);
  if (((int)uVar7 == 0) && (uVar7 = FUN_1e5dcf79a70(*plVar1), (int)uVar7 == 0)) {
    param_4 = param_4 | *(uint *)((longlong)param_3 + 0x4c);
    uVar8 = 0;
    param_1[8] = param_4;
    if ((param_4 >> 9 & 1) == 0) {
      uVar8 = 8;
    }
    if ((param_4 & 1) != 0) {
      uVar8 = uVar8 | 2;
    }
    if ((param_4 & 2) != 0) {
      uVar8 = uVar8 | 0x8000;
    }
    if ((param_4 & 4) != 0) {
      uVar8 = uVar8 | 0x20;
    }
    if ((param_4 & 8) == 0) {
      if ((param_4 & 0x10) != 0) {
        uVar8 = uVar8 | 0x20000;
      }
    }
    else {
      uVar8 = uVar8 | 0x10000;
    }
    param_1[9] = uVar8;
    param_1[10] = param_4 >> 6 & 2;
    if ((param_4 >> 8 & 1) != 0) {
      param_1[9] = uVar8 | 0x100000;
    }
    local_48[1] = 0;
    local_3c = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    local_48[0] = ~((uint)param_1[8] >> 9) & 1;
    iVar9 = (int)(longlong)*(float *)((longlong)param_3 + 0x14);
    local_48[2] = iVar9 << 6;
    FUN_1e5dcf798a0(*plVar1,local_48);
    lVar3 = *(longlong *)(*plVar1 + 0x80);
    uVar2 = *(undefined8 *)(lVar3 + 0x28);
    iVar4 = *(int *)(lVar3 + 0x24);
    iVar6 = *(int *)(lVar3 + 0x30);
    local_20 = (int)uVar2;
    *param_1 = iVar9;
    uVar8 = iVar4 + 0x3f;
    param_1[1] = (int)(float)((int)((uVar8 & 0xffffffc0) + ((int)uVar8 >> 0x1f & 0x3fU)) >> 6);
    iVar9 = (int)((ulonglong)uVar2 >> 0x20);
    uVar8 = iVar9 + 0x3f;
    param_1[2] = (int)(float)((int)((local_20 + 0x3fU & 0xffffffc0) +
                                   ((int)(local_20 + 0x3fU) >> 0x1f & 0x3fU)) >> 6);
    uVar5 = local_20 + 0x3f + (iVar9 - iVar4);
    param_1[3] = (int)(float)((int)((uVar8 & 0xffffffc0) + ((int)uVar8 >> 0x1f & 0x3fU)) >> 6);
    uVar8 = iVar6 + 0x3f;
    iVar6 = (uVar8 & 0xffffffc0) + ((int)uVar8 >> 0x1f & 0x3fU);
    param_1[4] = (int)(float)((int)((uVar5 & 0xffffffc0) + ((int)uVar5 >> 0x1f & 0x3fU)) >> 6);
    param_1[5] = (int)(float)(iVar6 >> 6);
    return CONCAT71((uint7)(uint3)(iVar6 >> 0xe),1);
  }
  return uVar7 & 0xffffffffffffff00;
}

