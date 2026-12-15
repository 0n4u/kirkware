/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c0f0
 * RVA: 0x37C0F0
 * Ghidra symbol: FUN_1e5dcf7c0f0
 * Signature: undefined FUN_1e5dcf7c0f0(void)
 */

undefined8 FUN_1e5dcf7c0f0(longlong *param_1,int param_2,uint *param_3)

{
  undefined8 *puVar1;
  uint *puVar2;
  longlong lVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char cVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  uVar14 = 0;
  uVar16 = *(uint *)(param_1 + 0xc);
  uVar8 = (ulonglong)uVar16;
  if (uVar16 == 0x53564720) {
    lVar3 = *param_1;
    plVar15 = (longlong *)0x0;
    if (lVar3 != 0) {
      puVar12 = (undefined8 *)(lVar3 + 0x18);
      puVar1 = puVar12 + *(uint *)(lVar3 + 0x14);
      for (; plVar15 = (longlong *)0x0, puVar12 < puVar1; puVar12 = puVar12 + 1) {
        plVar15 = (longlong *)*puVar12;
        iVar5 = strcmp(*(char **)(*plVar15 + 8),"ot-svg");
        if (iVar5 == 0) break;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf7c18b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)**(undefined8 **)(*plVar15 + 0x18))(plVar15,param_1,0);
    return uVar9;
  }
  if (uVar16 != 0x6f75746c) goto LAB_1e5dcf7c484;
  uVar16 = uVar14;
  uVar20 = uVar14;
  if (param_3 != (uint *)0x0) {
    uVar16 = *param_3;
    uVar20 = param_3[1];
  }
  if (param_1 != (longlong *)0xffffffffffffff68) {
    if (*(ushort *)((longlong)param_1 + 0x9a) == 0) {
      local_34 = 0;
      local_2c = 0;
      local_30 = local_34;
      local_38 = uVar14;
    }
    else {
      puVar4 = (uint *)param_1[0x14];
      puVar2 = puVar4 + (ulonglong)*(ushort *)((longlong)param_1 + 0x9a) * 2;
      local_38 = *puVar4;
      local_30 = *puVar4;
      local_34 = puVar4[1];
      uVar14 = puVar4[1];
      while (local_2c = uVar14, puVar4 = puVar4 + 2, puVar4 < puVar2) {
        uVar6 = *puVar4;
        uVar14 = puVar4[1];
        uVar11 = uVar6;
        if ((int)local_38 <= (int)uVar6) {
          uVar11 = local_38;
        }
        if ((int)uVar6 <= (int)local_30) {
          uVar6 = local_30;
        }
        uVar7 = uVar14;
        if ((int)local_34 <= (int)uVar14) {
          uVar7 = local_34;
        }
        local_38 = uVar11;
        local_30 = uVar6;
        local_34 = uVar7;
        if ((int)uVar14 <= (int)local_2c) {
          uVar14 = local_2c;
        }
      }
    }
  }
  iVar5 = ((int)local_2c >> 6) + ((int)uVar20 >> 6);
  iVar13 = ((int)local_38 >> 6) + ((int)uVar16 >> 6);
  iVar18 = ((int)local_30 >> 6) + ((int)uVar16 >> 6);
  local_38 = (local_38 & 0x3f) + (uVar16 & 0x3f);
  iVar19 = ((int)local_34 >> 6) + ((int)uVar20 >> 6);
  local_34 = (local_34 & 0x3f) + (uVar20 & 0x3f);
  local_30 = (local_30 & 0x3f) + (uVar16 & 0x3f);
  local_2c = (local_2c & 0x3f) + (uVar20 & 0x3f);
  if ((param_2 == 0) || (param_2 == 1)) {
LAB_1e5dcf7c406:
    cVar10 = '\x02';
LAB_1e5dcf7c40b:
    iVar5 = iVar5 + ((int)(local_2c + 0x3f) >> 6);
    iVar18 = ((int)(local_30 + 0x3f) >> 6) + iVar18;
    iVar13 = ((int)local_38 >> 6) + iVar13;
    iVar19 = ((int)local_34 >> 6) + iVar19;
    uVar16 = iVar18 - iVar13;
    iVar17 = iVar5 - iVar19;
    if (cVar10 == '\x01') goto LAB_1e5dcf7c38c;
    if (cVar10 == '\x02') {
LAB_1e5dcf7c46c:
      uVar8 = (ulonglong)uVar16;
    }
    else {
      if (cVar10 != '\x05') {
        if (cVar10 == '\x06') {
          iVar17 = iVar17 * 3;
        }
        goto LAB_1e5dcf7c46c;
      }
      uVar16 = uVar16 * 3;
      uVar8 = (ulonglong)(uVar16 + 3 & 0xfffffffc);
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        cVar10 = '\x05';
        FUN_1e5dcf7c760(&local_38,param_1,3);
      }
      else {
        if (param_2 != 4) goto LAB_1e5dcf7c406;
        cVar10 = '\x06';
        FUN_1e5dcf7c760(&local_38,param_1,4);
      }
      goto LAB_1e5dcf7c40b;
    }
    iVar18 = (local_30 + 0x20 >> 6) + iVar18;
    iVar13 = (local_38 + 0x1f >> 6) + iVar13;
    cVar10 = '\x01';
    if (iVar13 == iVar18) {
      if ((local_30 - 0x20 & 0x3f) + (local_38 + 0x1f & 0x3f) < 0x3f) {
        iVar13 = iVar13 + -1;
      }
      else {
        iVar18 = iVar18 + 1;
      }
    }
    iVar5 = iVar5 + (local_2c + 0x20 >> 6);
    iVar19 = (local_34 + 0x1f >> 6) + iVar19;
    if (iVar19 == iVar5) {
      if ((local_2c - 0x20 & 0x3f) + (local_34 + 0x1f & 0x3f) < 0x3f) {
        iVar19 = iVar19 + -1;
      }
      else {
        iVar5 = iVar5 + 1;
      }
    }
    uVar16 = iVar18 - iVar13;
    iVar17 = iVar5 - iVar19;
LAB_1e5dcf7c38c:
    uVar8 = (ulonglong)((int)(uVar16 + 0xf) >> 3 & 0xfffffffe);
  }
  *(int *)(param_1 + 0x12) = iVar13;
  *(int *)((longlong)param_1 + 0x94) = iVar5;
  *(char *)((longlong)param_1 + 0x82) = cVar10;
  *(undefined2 *)(param_1 + 0x10) = 0x100;
  *(uint *)((longlong)param_1 + 0x6c) = uVar16;
  *(int *)(param_1 + 0xd) = iVar17;
  *(int *)(param_1 + 0xe) = (int)uVar8;
  if (((-0x8001 < iVar13) && (iVar18 < 0x8000)) && (-0x8001 < iVar19)) {
    return CONCAT71((int7)(uVar8 >> 8),0x7fff < iVar5);
  }
LAB_1e5dcf7c484:
  return CONCAT71((int7)(uVar8 >> 8),1);
}

