/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0319b0
 * RVA: 0x4319B0
 * Ghidra symbol: FUN_1e5dd0319b0
 * Signature: undefined FUN_1e5dd0319b0(void)
 */

longlong FUN_1e5dd0319b0(int param_1,undefined4 *param_2,longlong param_3,u_short param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  u_short uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined2 *puVar9;
  
  lVar7 = -1;
  do {
    lVar8 = lVar7;
    lVar7 = lVar8 + 1;
  } while (*(char *)(lVar7 + param_3) != '\0');
  lVar8 = lVar8 + 2;
  if (param_1 == 2) {
    lVar7 = 0x10;
  }
  else {
    if (param_1 != 0x17) {
      return 0;
    }
    lVar7 = 0x1c;
  }
  lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar7 + 0x30 + lVar8);
  if (lVar5 == 0) {
    return 0;
  }
  *(longlong *)(lVar5 + 0x20) = lVar5 + 0x30;
  lVar6 = lVar5 + 0x30 + lVar7;
  *(longlong *)(lVar5 + 0x18) = lVar6;
  FUN_1e5dd16b4d0(lVar6,param_3,lVar8);
  *(int *)(lVar5 + 4) = param_1;
  *(undefined4 *)(lVar5 + 8) = 1;
  *(int *)(lVar5 + 0x10) = (int)lVar7;
  if (param_1 == 2) {
    puVar9 = *(undefined2 **)(lVar5 + 0x20);
    *(undefined4 *)(puVar9 + 2) = *param_2;
  }
  else {
    if (param_1 != 0x17) {
      return lVar5;
    }
    puVar9 = *(undefined2 **)(lVar5 + 0x20);
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(puVar9 + 4) = *param_2;
    *(undefined4 *)(puVar9 + 6) = uVar1;
    *(undefined4 *)(puVar9 + 8) = uVar2;
    *(undefined4 *)(puVar9 + 10) = uVar3;
  }
  *puVar9 = (short)param_1;
  uVar4 = htons(param_4);
  puVar9[1] = uVar4;
  return lVar5;
}

