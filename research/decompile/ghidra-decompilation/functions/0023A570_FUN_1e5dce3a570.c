/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a570
 * RVA: 0x23A570
 * Ghidra symbol: FUN_1e5dce3a570
 * Signature: undefined FUN_1e5dce3a570(void)
 */

bool FUN_1e5dce3a570(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  undefined8 *puVar5;
  float *pfVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  float fVar10;
  undefined1 local_res8 [8];
  undefined4 uVar11;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar7 = DAT_1e5dd3ea8c8;
  if (*(char *)(param_1 + 0x10) != '\0') {
    return false;
  }
  lVar8 = *(longlong *)(param_1 + 8);
  fVar10 = 0.0;
  if ((((*(char *)(lVar8 + 0x75) != '\0') && (*(char *)(lVar8 + 0x76) != '\0')) &&
      (*(char *)((longlong)*(int *)(lVar8 + 0x5c) + 0xe50 + DAT_1e5dd3ea8c8) != '\0')) &&
     (0.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + (longlong)*(int *)(lVar8 + 0x5c) * 4))) {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x10) = 1;
    puVar5 = (undefined8 *)FUN_1e5dcdd4760(local_res8,*(undefined4 *)(lVar8 + 0x5c),0xbf800000);
    uVar2 = *puVar5;
    *(undefined8 *)(param_1 + 0x38) = uVar2;
    *(float *)(param_1 + 0x28) =
         *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x38);
    *(float *)(param_1 + 0x2c) =
         *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x14) * (float)((ulonglong)uVar2 >> 0x20)
    ;
  }
  if (((*(char *)(lVar8 + 0x75) == '\0') || (*(char *)(lVar8 + 0x76) == '\0')) ||
     ((cVar4 = FUN_1e5dcdd4290(0x227,0,1), cVar4 == '\0' || (*(char *)(lVar8 + 0x78) == '\0'))))
  goto LAB_1e5dce3a7e2;
  cVar4 = *(char *)(lVar7 + 0xe65);
  bVar9 = -(cVar4 != '\0') & 2;
  if (*(longlong *)(lVar8 + 0x2b8) == *(longlong *)(lVar8 + 0x2c0)) {
    if ((longlong *)*param_2 == (longlong *)0x0) {
      if ((char)param_2[0x10] != '\0') {
        lVar3 = *(longlong *)(lVar8 + 0x278);
        for (lVar8 = *(longlong *)(lVar8 + 0x270); lVar8 != lVar3; lVar8 = lVar8 + 0x10) {
          param_2 = *(longlong **)(lVar8 + 8);
          if ((char)param_2[2] != '\0') {
            (**(code **)(*param_2 + 0x60))(param_2,&local_58);
            if (((local_58 <= *(float *)(lVar7 + 0xe48)) && (fStack_54 <= *(float *)(lVar7 + 0xe4c))
                ) && ((*(float *)(lVar7 + 0xe48) < fStack_50 &&
                      (*(float *)(lVar7 + 0xe4c) < fStack_4c)))) {
              if ((param_2 != (longlong *)0x0) && ((int)param_2[4] == 1)) goto LAB_1e5dce3a8ec;
              break;
            }
          }
        }
      }
    }
    else {
      lVar7 = (**(code **)(*(longlong *)*param_2 + 0x70))();
      if (lVar7 == 0) {
        param_2 = (longlong *)*param_2;
      }
      else {
        param_2 = *(longlong **)(lVar7 + 0x28);
      }
LAB_1e5dce3a8ec:
      if ((param_2 != (longlong *)0x0) &&
         (((*(int *)(param_1 + 0xa0) != 3 || (*(longlong **)(param_1 + 0xb0) != param_2)) ||
          (cVar4 != '\0')))) {
        *(longlong **)(param_1 + 0xb0) = param_2;
        (**(code **)(*param_2 + 0x60))(param_2,&local_58);
        uVar11 = 3;
        pfVar6 = &local_58;
        goto LAB_1e5dce3a7c8;
      }
    }
LAB_1e5dce3a7a9:
    pfVar6 = (float *)FUN_1e5dce2f210(*(undefined8 *)(param_1 + 8),&local_58);
    bVar9 = 2;
    uVar11 = 4;
  }
  else {
    if (((*(int *)(param_1 + 0xa0) == 2) &&
        (*(longlong *)(param_1 + 0xa8) == *(longlong *)(lVar8 + 0x2e8))) && (cVar4 == '\0'))
    goto LAB_1e5dce3a7a9;
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar8 + 0x2e8);
    pfVar6 = (float *)FUN_1e5dce2f130(lVar8,&local_58);
    uVar11 = 2;
  }
LAB_1e5dce3a7c8:
  FUN_1e5dce3afe0(param_1,pfVar6,bVar9,0xbf800000,uVar11);
LAB_1e5dce3a7e2:
  if (*(float *)(param_1 + 0x14) != 0.0) {
    fVar10 = 1.0 / *(float *)(param_1 + 0x14);
  }
  local_58 = *(float *)(param_1 + 0x28) * fVar10;
  fStack_54 = *(float *)(param_1 + 0x2c) * fVar10;
  fStack_4c = (*(float *)(*(longlong *)(param_1 + 0x40) + 0x10) - -*(float *)(param_1 + 0x2c)) *
              fVar10;
  fStack_50 = (*(float *)(*(longlong *)(param_1 + 0x40) + 0xc) - -*(float *)(param_1 + 0x28)) *
              fVar10;
  if (((*(float *)(param_1 + 0x18) != local_58) || (*(float *)(param_1 + 0x1c) != fStack_54)) ||
     ((*(float *)(param_1 + 0x20) != fStack_50 || (*(float *)(param_1 + 0x24) != fStack_4c)))) {
    lVar7 = *(longlong *)(param_1 + 8);
    *(float *)(param_1 + 0x18) = local_58;
    *(float *)(param_1 + 0x1c) = fStack_54;
    *(float *)(param_1 + 0x20) = fStack_50;
    *(float *)(param_1 + 0x24) = fStack_4c;
    puVar1 = (uint *)(lVar7 + 0x82c);
    *puVar1 = *puVar1 | 1;
    *(undefined1 *)(lVar7 + 0x828) = 1;
  }
  cVar4 = FUN_1e5dce3aab0(param_1);
  if (cVar4 == '\0') {
    return *(char *)(param_1 + 0x10) != '\0';
  }
  return true;
}

