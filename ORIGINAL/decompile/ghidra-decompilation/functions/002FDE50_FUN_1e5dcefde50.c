/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefde50
 * RVA: 0x2FDE50
 * Ghidra symbol: FUN_1e5dcefde50
 * Signature: undefined FUN_1e5dcefde50(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcefebdd) */
/* WARNING: Removing unreachable block (ram,0x01e5dceff11b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcefed95) */
/* WARNING: Removing unreachable block (ram,0x01e5dceff130) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dcefde50(undefined8 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  char *pcVar13;
  longlong *plVar14;
  int *piVar15;
  undefined8 *puVar16;
  bool bVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 local_278;
  int local_270;
  char *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
  char *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined8 local_1b8 [2];
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  
  if (param_3 == (int *)0x0) {
    uVar10 = (*DAT_1e5dd3ea918)();
  }
  else {
    if (*param_3 != 0) {
      DAT_1e5dd3ea8b0 = param_3;
    }
    if (DAT_1e5dd3ea565 == '\0') {
      uVar10 = FUN_1e5dda9c6ac();
      return uVar10;
    }
    FUN_1e5dcef9d60();
    iStack_1a4 = 0;
    iStack_1a0 = 0;
    iStack_19c = 0;
    if (DAT_1e5dd3d4a94 == '\0') {
      if (DAT_1e5dd3d4a81 == '\0') {
        DAT_1e5dd3d4a84 = param_3[8];
        FUN_1e5dcefc560(param_3);
        param_3[8] = DAT_1e5dd3d4a84;
        _DAT_1e5dd3ce9a4 = *(undefined8 *)(param_3 + 2);
        DAT_1e5dd3ce9ac = param_3[4];
      }
      lVar11 = 2;
      piVar3 = param_3;
      puVar4 = local_1b8;
      do {
        puVar16 = puVar4;
        piVar15 = piVar3;
        uVar12 = *(undefined8 *)(piVar15 + 2);
        *puVar16 = *(undefined8 *)piVar15;
        puVar16[1] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 6);
        puVar16[2] = *(undefined8 *)(piVar15 + 4);
        puVar16[3] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 10);
        puVar16[4] = *(undefined8 *)(piVar15 + 8);
        puVar16[5] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 0xe);
        puVar16[6] = *(undefined8 *)(piVar15 + 0xc);
        puVar16[7] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 0x12);
        puVar16[8] = *(undefined8 *)(piVar15 + 0x10);
        puVar16[9] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 0x16);
        puVar16[10] = *(undefined8 *)(piVar15 + 0x14);
        puVar16[0xb] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 0x1a);
        puVar16[0xc] = *(undefined8 *)(piVar15 + 0x18);
        puVar16[0xd] = uVar12;
        uVar12 = *(undefined8 *)(piVar15 + 0x1e);
        puVar16[0xe] = *(undefined8 *)(piVar15 + 0x1c);
        puVar16[0xf] = uVar12;
        lVar11 = lVar11 + -1;
        piVar3 = piVar15 + 0x20;
        puVar4 = puVar16 + 0x10;
      } while (lVar11 != 0);
      uVar12 = *(undefined8 *)(piVar15 + 0x22);
      puVar16[0x10] = *(undefined8 *)(piVar15 + 0x20);
      puVar16[0x11] = uVar12;
      uVar12 = *(undefined8 *)(piVar15 + 0x26);
      puVar16[0x12] = *(undefined8 *)(piVar15 + 0x24);
      puVar16[0x13] = uVar12;
      uVar12 = *(undefined8 *)(piVar15 + 0x2a);
      puVar16[0x14] = *(undefined8 *)(piVar15 + 0x28);
      puVar16[0x15] = uVar12;
      puVar16[0x16] = *(undefined8 *)(piVar15 + 0x2c);
      *(int *)(puVar16 + 0x17) = piVar15[0x2e];
      param_3[8] = DAT_1e5dd3d4a84;
      if (DAT_1e5dd3d4a81 != '\0') {
        if (*param_3 == 0) {
          *(undefined8 *)(param_3 + 2) = DAT_1e5dd3d4a74;
          iVar7 = DAT_1e5dd3d4a7c;
        }
        else {
          *(undefined8 *)(param_3 + 2) = _DAT_1e5dd3d4a68;
          iVar7 = DAT_1e5dd3d4a70;
        }
        param_3[4] = iVar7;
      }
      pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
      builtin_strncpy(pcVar13,"exploits_cusercmd_restoration",0x1e);
      plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_278);
      if ((*(char *)(*plVar14 + 0x30) == '\0') || (DAT_1e5dd3d4a81 == '\0')) {
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      thunk_FUN_1e5dcd2e250();
      if (bVar17) {
        param_3[8] = DAT_1e5dd3d4a84;
        param_3[6] = iStack_1a0;
        param_3[5] = iStack_1a4;
        param_3[7] = iStack_19c;
      }
    }
    else {
      DAT_1e5dd3d4a74 = *(undefined8 *)(param_3 + 2);
      DAT_1e5dd3d4a7c = param_3[4];
      DAT_1e5dd3ce98c = *(undefined8 *)(param_3 + 2);
      DAT_1e5dd3ce994 = param_3[4];
      DAT_1e5dd3ce998 = *(undefined8 *)(param_3 + 2);
      DAT_1e5dd3ce9a0 = param_3[4];
    }
    iVar2 = iStack_19c;
    iVar1 = iStack_1a0;
    iVar7 = iStack_1a4;
    uVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    uVar12 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar8);
    cVar5 = FUN_1e5dcc125b0(extraout_XMM0_Qa,uVar12);
    if (((cVar5 != '\0') &&
        (iVar9 = *DAT_1e5dd3ea8b0, bVar17 = DAT_1e5dd3ea914 != iVar9, DAT_1e5dd3ea914 = iVar9,
        bVar17)) && (*DAT_1e5dd3ea7e8 != '\0')) {
      local_278 = DAT_1e5dd3ce98c;
      local_270 = DAT_1e5dd3ce994;
      FUN_1e5dcc12cc0(iVar9,&local_278);
      local_278 = DAT_1e5dd3ce998;
      local_270 = DAT_1e5dd3ce9a0;
      FUN_1e5dcc12dd0(DAT_1e5dd3ce998,&local_278);
    }
    bVar6 = (*DAT_1e5dd3ea918)(param_1,param_2,param_3);
    uVar12 = extraout_XMM0_Qa_00;
    if (DAT_1e5dd3d4a94 == '\0') {
      pcVar13 = (char *)FUN_1e5dcc108e0(0x20);
      builtin_strncpy(pcVar13,"exploits_cusercmd_override",0x1b);
      plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_278);
      cVar5 = *(char *)(*plVar14 + 0x30);
      thunk_FUN_1e5dcd2e250();
      if (cVar5 == '\0') {
        if (DAT_1e5dd3d4a80 != '\0') {
          if ((bVar6 != 0) &&
             ((**(code **)(*DAT_1e5dd3ea8a8 + 0xa0))(DAT_1e5dd3ea8a8,&DAT_1e5dd3d4a74),
             *param_3 == 0)) {
            (**(code **)(*DAT_1e5dd3ea7d8 + 0x68))(DAT_1e5dd3ea7d8,&DAT_1e5dd3d4a74);
          }
          local_258 = (char *)0x0;
          uStack_250 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_258 = (char *)FUN_1e5dcc108e0(0x20);
          local_248 = 0x1d;
          uStack_240 = 0x1f;
          builtin_strncpy(local_258,"exploits_cusercmd_restoration",0x1e);
          plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_278,&local_258);
          if ((*(char *)(*plVar14 + 0x30) == '\0') || (DAT_1e5dd3d4a81 == '\0')) {
            bVar17 = false;
          }
          else {
            bVar17 = true;
          }
          uVar12 = extraout_XMM0_Qa_01;
          if (0xf < uStack_240) {
            uVar12 = FUN_1e5dcc11830(&local_258,local_258);
          }
          if (bVar17) {
            param_3[8] = DAT_1e5dd3d4a84;
            param_3[6] = iVar1;
            param_3[5] = iVar7;
            param_3[7] = iVar2;
          }
          _DAT_1e5dd3d4a80 = 0;
          uVar10 = FUN_1e5dcdbf370(uVar12,param_3);
          return uVar10 & 0xffffffffffffff00;
        }
        DAT_1e5dd3d4a74 = *(undefined8 *)(param_3 + 2);
        DAT_1e5dd3d4a7c = param_3[4];
      }
      else {
        if (*param_3 == 0) {
          *(undefined8 *)(param_3 + 2) = DAT_1e5dd3d4a74;
          iVar9 = DAT_1e5dd3d4a7c;
        }
        else {
          *(undefined8 *)(param_3 + 2) = _DAT_1e5dd3d4a68;
          iVar9 = DAT_1e5dd3d4a70;
        }
        param_3[4] = iVar9;
        (**(code **)(*DAT_1e5dd3ea8a8 + 0xa0))(DAT_1e5dd3ea8a8,&DAT_1e5dd3d4a74);
      }
      local_218 = (char *)0x0;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      local_218 = (char *)FUN_1e5dcc108e0(0x20);
      local_208 = 0x1d;
      uStack_200 = 0x1f;
      builtin_strncpy(local_218,"exploits_cusercmd_restoration",0x1e);
      plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_278);
      if ((*(char *)(*plVar14 + 0x30) == '\0') || (DAT_1e5dd3d4a81 == '\0')) {
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      uVar12 = extraout_XMM0_Qa_02;
      if (0xf < uStack_200) {
        if ((0xfff < uStack_200 + 1) &&
           ((char *)0x1f < local_218 + (-8 - *(longlong *)(local_218 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar12 = thunk_FUN_1e5dcd2e250();
      }
      if (bVar17) {
        param_3[8] = DAT_1e5dd3d4a84;
        param_3[6] = iVar1;
        param_3[5] = iVar7;
        param_3[7] = iVar2;
      }
      _DAT_1e5dd3d4a80 = 0;
    }
    FUN_1e5dcdbf370(uVar12,param_3);
    uVar10 = (ulonglong)bVar6;
  }
  return uVar10;
}

