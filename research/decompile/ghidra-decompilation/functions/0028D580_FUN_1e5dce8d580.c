/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8d580
 * RVA: 0x28D580
 * Ghidra symbol: FUN_1e5dce8d580
 * Signature: undefined FUN_1e5dce8d580(void)
 */

float * FUN_1e5dce8d580(undefined8 *param_1,float *param_2,undefined8 param_3,uint param_4,
                       float param_5)

{
  char ****ppppcVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  char ****ppppcVar6;
  longlong lVar7;
  char ****ppppcVar8;
  float fVar9;
  float fVar10;
  float local_res8;
  float local_resc;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char ***local_58 [3];
  ulonglong local_40;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  FUN_1e5dcc0f400(local_58,param_3);
  FUN_1e5dce8b8d0(local_58);
  lVar7 = DAT_1e5dd3ea8c8;
  ppppcVar8 = local_58;
  if (0xf < local_40) {
    ppppcVar8 = (char ****)local_58[0];
  }
  ppppcVar6 = ppppcVar8;
  if (ppppcVar8 != (char ****)&DAT_ffffffffffffffff) {
    while (*(char *)ppppcVar6 != '\0') {
      ppppcVar1 = (char ****)((longlong)ppppcVar6 + 1);
      if (((*(char *)ppppcVar6 == '#') && (*(char *)ppppcVar1 == '#')) ||
         (ppppcVar6 = ppppcVar1, ppppcVar1 == (char ****)&DAT_ffffffffffffffff)) break;
    }
  }
  fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (ppppcVar8 != ppppcVar6) {
    uVar11 = CONCAT44(uVar12,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar11,ppppcVar8,ppppcVar6,0);
    uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
    fVar10 = local_resc;
  }
  fVar10 = (*(float *)param_1[1] + ((float *)*param_1)[1] + *(float *)param_1[2] * 0.5) -
           fVar10 * 0.5;
  lVar4 = *(longlong *)param_1[3];
  ppppcVar8 = local_58;
  if (0xf < local_40) {
    ppppcVar8 = (char ****)local_58[0];
  }
  do {
    ppppcVar6 = ppppcVar8;
    if ((ppppcVar6 == (char ****)&DAT_ffffffffffffffff) || (*(char *)ppppcVar6 == '\0')) break;
    ppppcVar8 = (char ****)((longlong)ppppcVar6 + 1);
  } while ((*(char *)ppppcVar6 != '#') || (*(char *)ppppcVar8 != '#'));
  ppppcVar8 = local_58;
  if (0xf < local_40) {
    ppppcVar8 = (char ****)local_58[0];
  }
  local_res8 = *(float *)param_1[4] + *(float *)*param_1;
  local_resc = fVar10;
  if ((param_4 & 0xff000000) != 0) {
    if (ppppcVar6 == (char ****)0x0) {
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)((longlong)ppppcVar8 + lVar5) != '\0');
      ppppcVar6 = (char ****)((longlong)ppppcVar8 + lVar5);
    }
    if (ppppcVar8 != ppppcVar6) {
      local_68 = *(undefined4 *)(lVar4 + 0x88);
      uStack_64 = *(undefined4 *)(lVar4 + 0x8c);
      uStack_60 = *(undefined4 *)(lVar4 + 0x90);
      uStack_5c = *(undefined4 *)(lVar4 + 0x94);
      uVar11 = CONCAT44(uVar12,param_4);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar4 + 0x38) + 8),lVar4,
                      *(undefined4 *)(*(longlong *)(lVar4 + 0x38) + 0x10),&local_res8,uVar11,
                      &local_68,ppppcVar8,ppppcVar6,0,0);
      uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
      lVar7 = DAT_1e5dd3ea8c8;
    }
  }
  ppppcVar8 = local_58;
  if (0xf < local_40) {
    ppppcVar8 = (char ****)local_58[0];
  }
  ppppcVar6 = ppppcVar8;
  if (ppppcVar8 != (char ****)&DAT_ffffffffffffffff) {
    do {
      if ((*(char *)ppppcVar6 == '\0') ||
         ((ppppcVar1 = (char ****)((longlong)ppppcVar6 + 1), *(char *)ppppcVar6 == '#' &&
          (*(char *)ppppcVar1 == '#')))) break;
      ppppcVar6 = ppppcVar1;
    } while (ppppcVar1 != (char ****)&DAT_ffffffffffffffff);
  }
  fVar9 = *(float *)(lVar7 + 0x3d80);
  if (ppppcVar8 != ppppcVar6) {
    FUN_1e5dcdff070(*(undefined8 *)(lVar7 + 0x3d78),&local_res8,*(float *)(lVar7 + 0x3d80),
                    0x7f7fffff,CONCAT44(uVar12,0xbf800000),ppppcVar8,ppppcVar6,0);
    fVar9 = local_resc;
  }
  fVar2 = *(float *)param_1[4];
  fVar3 = *(float *)*param_1;
  *param_2 = fVar2 + fVar3;
  param_2[1] = fVar10;
  param_2[2] = fVar2 + fVar3 + param_5;
  param_2[3] = fVar9 + fVar10;
  if (0xf < local_40) {
    ppppcVar8 = (char ****)local_58[0];
    if ((0xfff < local_40 + 1) &&
       (ppppcVar8 = (char ****)local_58[0][-1],
       (char *)0x1f < (char *)((longlong)local_58[0] + (-8 - (longlong)ppppcVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppcVar8);
  }
  return param_2;
}

