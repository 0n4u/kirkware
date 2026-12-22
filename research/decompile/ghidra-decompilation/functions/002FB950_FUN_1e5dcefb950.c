/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefb950
 * RVA: 0x2FB950
 * Ghidra symbol: FUN_1e5dcefb950
 * Signature: undefined FUN_1e5dcefb950(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_1e5dcefb950(longlong *param_1,longlong *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  SIZE_T SVar6;
  char *pcVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  bool bVar18;
  int iVar19;
  undefined1 uVar20;
  longlong unaff_GS_OFFSET;
  char *local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  ulonglong uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 uStack_1350;
  undefined8 local_1348;
  undefined8 uStack_1340;
  int local_1338 [8];
  _MEMORY_BASIC_INFORMATION local_1318;
  undefined **local_12e8;
  undefined1 local_12e0;
  undefined8 local_12d8;
  undefined8 local_12c8;
  undefined4 local_12c0;
  undefined8 local_12a0;
  undefined4 local_1298;
  undefined4 local_1294;
  undefined4 local_1290;
  undefined2 local_128c;
  undefined8 local_1288;
  undefined1 *puStack_1280;
  undefined4 local_1278;
  undefined8 local_1274;
  ushort local_126c;
  undefined8 local_1268;
  int local_1258;
  int iStack_1254;
  undefined8 uStack_1250;
  undefined8 local_1248;
  undefined8 uStack_1240;
  uint local_1238;
  undefined8 local_1218;
  undefined4 uStack_1210;
  undefined4 auStack_1204 [59];
  undefined8 local_1118;
  undefined8 uStack_1110;
  undefined8 local_1108;
  undefined8 uStack_1100;
  uint local_10f8;
  undefined8 local_10d8;
  undefined4 uStack_10d0;
  undefined4 auStack_10c4 [59];
  undefined1 local_fd8 [4008];
  undefined8 uStack_30;
  
  uStack_30 = 0x1e5dcefb972;
  bVar18 = false;
  iVar4 = (**(code **)(*param_2 + 0x40))(param_2);
  uVar20 = 1;
  if (iVar4 != 10) {
    uVar20 = param_4;
  }
  iVar4 = (**(code **)(*param_2 + 0x38))(param_2);
  if (iVar4 == 0x12) {
    local_1388 = (char *)0x0;
    uStack_1380 = 0;
    local_1378 = 0;
    uStack_1370 = 0;
    local_1388 = (char *)FUN_1e5dcc108e0(0x20);
    local_1378 = 0x15;
    uStack_1370 = 0x1f;
    builtin_strncpy(local_1388,"misc_block_lua_errors",0x16);
    bVar18 = true;
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1368);
    if (*(char *)(*plVar5 + 0x30) != '\0') {
      bVar2 = true;
      goto LAB_1e5dcefba3f;
    }
  }
  bVar2 = false;
LAB_1e5dcefba3f:
  if ((bVar18) && (0xf < uStack_1370)) {
    if ((0xfff < uStack_1370 + 1) &&
       ((char *)0x1f < local_1388 + (-8 - *(longlong *)(local_1388 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    local_1318.BaseAddress = (PVOID)0x0;
    local_1318.AllocationBase = (PVOID)0x0;
    local_1318.AllocationProtect = 0;
    local_1318._20_4_ = 0;
    local_1318.RegionSize = 0;
    local_1318.State = 0;
    local_1318.Protect = 0;
    local_1318.Type = 0;
    local_1318._44_4_ = 0;
    pcVar7 = (char *)param_2[0xc];
    SVar6 = VirtualQuery(pcVar7,&local_1318,0x30);
    if ((((SVar6 != 0) && (local_1318.Protect != 1)) && (pcVar7 != (char *)0x0)) &&
       (*pcVar7 == '\x02')) {
      return '\x01';
    }
  }
  pcVar7 = (char *)(**(code **)(*param_2 + 0x48))(param_2);
  iVar4 = strcmp(pcVar7,"clc_Move");
  if (iVar4 == 0) {
    FUN_1e5dcefac50(param_2,param_1);
    iVar4 = *(int *)(DAT_1e5dd3ea7e0 + 0x57c) + *(int *)(DAT_1e5dd3ea7e0 + 0x580) + 1;
    local_12d8 = 0;
    local_12e8 = &PTR_FUN_1e5dd27fbb0;
    local_12a0 = 0;
    local_1298 = 0;
    local_1294 = 0xffffffff;
    local_1290 = 0;
    local_128c = 0x100;
    local_1288 = 0;
    puStack_1280 = (undefined1 *)0x0;
    local_1278 = 0;
    local_1274 = 0xffffffff;
    local_126c = 0x100;
    local_1268 = 0;
    local_12e0 = 0;
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd77f2f0) &&
       (FUN_1e5dd09be68(&DAT_1e5dd77f2f0), DAT_1e5dd77f2f0 == -1)) {
      local_1358 = 0x42b40bf092cd5229;
      uStack_1350 = 0x69994c91304bbede;
      local_1348 = 0xb71a9fa6f1cb2603;
      uStack_1340 = 0x571ef8d70a36b0a0;
      local_1318.BaseAddress = (PVOID)0x3330203043204646;
      local_1318.AllocationBase = (PVOID)0x3420364320384620;
      local_1318.AllocationProtect = 0x34322034;
      local_1318._20_4_ = 0x203f3f20;
      local_1318.RegionSize = 0x4438203834203f3f;
      local_1318.State = 0x353020;
      local_1318.Protect = 0;
      local_1318.Type = 0;
      local_1318._44_4_ = 0;
      local_1368 = 0x5997aa62a03f8bdf;
      uStack_1360 = 0x7129c1638501ddac;
      local_1388 = (char *)0x642e656e69676e65;
      uStack_1380 = 0x6c6c;
      lVar8 = FUN_1e5dcf21e20(&local_1388,&local_1318);
      DAT_1e5dd77f2b8 = (undefined **)(lVar8 + (longlong)*(int *)(lVar8 + 0xc) + 0x10);
      _Init_thread_footer(&DAT_1e5dd77f2f0);
    }
    local_12e8 = DAT_1e5dd77f2b8;
    puStack_1280 = local_fd8;
    local_1278 = 4000;
    local_1274 = 32000;
    local_126c = local_126c & 0xff00;
    iVar14 = *(int *)(DAT_1e5dd3ea7e0 + 0x580) + 1;
    local_12c8 = CONCAT44(iVar14,(int)local_12c8);
    local_1338[1] = 0xf;
    local_1338[0] = 0;
    piVar11 = local_1338;
    if (-1 < iVar14) {
      piVar11 = (int *)((longlong)&local_12c8 + 4);
    }
    piVar9 = local_1338 + 1;
    if (iVar14 < 0x10) {
      piVar9 = piVar11;
    }
    local_12c8._4_4_ = *piVar9;
    iVar14 = (*(int *)(DAT_1e5dd3ea7e0 + 0x580) - local_12c8._4_4_) + 1;
    local_1338[3] = iVar14;
    if (iVar14 < 2) {
      local_1338[3] = 2;
    }
    local_1338[4] = 7;
    local_1338[2] = 0;
    piVar11 = local_1338 + 2;
    if (-1 < local_1338[3]) {
      piVar11 = local_1338 + 3;
    }
    piVar9 = local_1338 + 4;
    if (local_1338[3] < 8) {
      piVar9 = piVar11;
    }
    local_12c8._0_4_ = *piVar9;
    bVar18 = true;
    iVar17 = (iVar4 - (int)local_12c8) - local_12c8._4_4_;
    iVar19 = -1;
    while (iVar17 = iVar17 + 1, iVar17 <= iVar4) {
      if ((bVar18) &&
         (lVar8 = (**(code **)(*DAT_1e5dd3ea810 + 0xb8))
                            (DAT_1e5dd3ea810,&puStack_1280,iVar19,iVar17,
                             (iVar4 - local_12c8._4_4_) + 1 <= iVar17), lVar8 != 0)) {
        bVar18 = true;
        iVar19 = iVar17;
      }
      else {
        bVar18 = false;
        iVar19 = iVar17;
      }
    }
    cVar3 = '\0';
    if (bVar18) {
      local_12c0 = local_1274._4_4_;
      if (0 < iVar14) {
        *(int *)(param_1 + 4) = (int)param_1[4] - iVar14;
      }
      FUN_1e5dcc15b80();
      cVar3 = (*DAT_1e5dd3ea920)(param_1,&local_12e8,0,0);
      if ((cVar3 != '\0') && (0 < DAT_1e5dd40a9ac)) {
        if ((*(int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) <
             DAT_1e5dd77f290) && (FUN_1e5dd09be68(&DAT_1e5dd77f290), DAT_1e5dd77f290 == -1)) {
          local_1388 = (char *)0x642e746e65696c63;
          uStack_1380 = 0x6c6c;
          local_1318.BaseAddress = (PVOID)0x5997aa62a03f8bdf;
          local_1318.AllocationBase = (PVOID)0x7129c1638501ddac;
          local_1318.AllocationProtect = 0x92cd5229;
          local_1318._20_4_ = 0x42b40bf0;
          local_1318.RegionSize = 0x69994c91304bbede;
          local_1368 = 0x3f203f203f203845;
          uStack_1360 = 0x3038203134203f20;
          local_1358 = 0x203f203f20453720;
          uStack_1350 = 0x4431203437;
          lVar8 = FUN_1e5dcf48e30(&local_1368,&local_1388);
          DAT_1e5dd77f298 = (code *)(lVar8 + (longlong)*(int *)(lVar8 + 1) + 5);
          _Init_thread_footer(&DAT_1e5dd77f290);
        }
        (**(code **)(*param_1 + 0x178))(param_1,0);
        puVar10 = (undefined8 *)(**(code **)(*DAT_1e5dd3ea820 + 0x40))(DAT_1e5dd3ea820,iVar19);
        uStack_1110 = 0;
        local_1108 = 0;
        uStack_1100 = 0;
        local_10d8 = 0;
        uStack_10d0 = 0;
        puVar15 = auStack_10c4;
        lVar8 = 0x14;
        while (lVar8 != 0) {
          *(undefined8 *)(puVar15 + -2) = 0;
          *puVar15 = 0;
          puVar15 = puVar15 + 3;
          lVar8 = lVar8 + -1;
        }
        uStack_1250 = 0;
        local_1248 = 0;
        uStack_1240 = 0;
        local_1218 = 0;
        uStack_1210 = 0;
        puVar15 = auStack_1204;
        lVar8 = 0x14;
        while (lVar8 != 0) {
          *(undefined8 *)(puVar15 + -2) = 0;
          *puVar15 = 0;
          puVar15 = puVar15 + 3;
          lVar8 = lVar8 + -1;
        }
        if (puVar10 != (undefined8 *)0x0) {
          lVar8 = 2;
          puVar13 = &local_1118;
          do {
            puVar16 = puVar13;
            puVar12 = puVar10;
            uVar1 = puVar12[1];
            *puVar16 = *puVar12;
            puVar16[1] = uVar1;
            uVar1 = puVar12[3];
            puVar16[2] = puVar12[2];
            puVar16[3] = uVar1;
            uVar1 = puVar12[5];
            puVar16[4] = puVar12[4];
            puVar16[5] = uVar1;
            uVar1 = puVar12[7];
            puVar16[6] = puVar12[6];
            puVar16[7] = uVar1;
            uVar1 = puVar12[9];
            puVar16[8] = puVar12[8];
            puVar16[9] = uVar1;
            uVar1 = puVar12[0xb];
            puVar16[10] = puVar12[10];
            puVar16[0xb] = uVar1;
            uVar1 = puVar12[0xd];
            puVar16[0xc] = puVar12[0xc];
            puVar16[0xd] = uVar1;
            uVar1 = puVar12[0xf];
            puVar16[0xe] = puVar12[0xe];
            puVar16[0xf] = uVar1;
            lVar8 = lVar8 + -1;
            puVar10 = puVar12 + 0x10;
            puVar13 = puVar16 + 0x10;
          } while (lVar8 != 0);
          uVar1 = puVar12[0x11];
          puVar16[0x10] = puVar12[0x10];
          puVar16[0x11] = uVar1;
          uVar1 = puVar12[0x13];
          puVar16[0x12] = puVar12[0x12];
          puVar16[0x13] = uVar1;
          uVar1 = puVar12[0x15];
          puVar16[0x14] = puVar12[0x14];
          puVar16[0x15] = uVar1;
          puVar16[0x16] = puVar12[0x16];
          *(undefined4 *)(puVar16 + 0x17) = *(undefined4 *)(puVar12 + 0x17);
          local_10f8 = local_10f8 & 0xfffffffe;
        }
        lVar8 = 2;
        piVar11 = &local_1258;
        puVar10 = &local_1118;
        do {
          puVar13 = puVar10;
          piVar9 = piVar11;
          uVar1 = puVar13[1];
          *(undefined8 *)piVar9 = *puVar13;
          *(undefined8 *)(piVar9 + 2) = uVar1;
          uVar1 = puVar13[3];
          *(undefined8 *)(piVar9 + 4) = puVar13[2];
          *(undefined8 *)(piVar9 + 6) = uVar1;
          uVar1 = puVar13[5];
          *(undefined8 *)(piVar9 + 8) = puVar13[4];
          *(undefined8 *)(piVar9 + 10) = uVar1;
          uVar1 = puVar13[7];
          *(undefined8 *)(piVar9 + 0xc) = puVar13[6];
          *(undefined8 *)(piVar9 + 0xe) = uVar1;
          uVar1 = puVar13[9];
          *(undefined8 *)(piVar9 + 0x10) = puVar13[8];
          *(undefined8 *)(piVar9 + 0x12) = uVar1;
          uVar1 = puVar13[0xb];
          *(undefined8 *)(piVar9 + 0x14) = puVar13[10];
          *(undefined8 *)(piVar9 + 0x16) = uVar1;
          uVar1 = puVar13[0xd];
          *(undefined8 *)(piVar9 + 0x18) = puVar13[0xc];
          *(undefined8 *)(piVar9 + 0x1a) = uVar1;
          uVar1 = puVar13[0xf];
          *(undefined8 *)(piVar9 + 0x1c) = puVar13[0xe];
          *(undefined8 *)(piVar9 + 0x1e) = uVar1;
          lVar8 = lVar8 + -1;
          piVar11 = piVar9 + 0x20;
          puVar10 = puVar13 + 0x10;
        } while (lVar8 != 0);
        uVar1 = puVar13[0x11];
        *(undefined8 *)(piVar9 + 0x20) = puVar13[0x10];
        *(undefined8 *)(piVar9 + 0x22) = uVar1;
        uVar1 = puVar13[0x13];
        *(undefined8 *)(piVar9 + 0x24) = puVar13[0x12];
        *(undefined8 *)(piVar9 + 0x26) = uVar1;
        uVar1 = puVar13[0x15];
        *(undefined8 *)(piVar9 + 0x28) = puVar13[0x14];
        *(undefined8 *)(piVar9 + 0x2a) = uVar1;
        *(undefined8 *)(piVar9 + 0x2c) = puVar13[0x16];
        piVar9[0x2e] = *(int *)(puVar13 + 0x17);
        iStack_1254 = local_1118._4_4_ + 0x7fffffff;
        local_1258 = local_1258 + 1;
        while( true ) {
          iVar4 = 0;
          if (DAT_1e5dd40a9ac < 1) break;
          local_12c8 = 0;
          FUN_1e5dd16b110(local_fd8,0,4000);
          puStack_1280 = local_fd8;
          local_1278 = 4000;
          local_1274 = 32000;
          local_126c = local_126c & 0xff00;
          iVar14 = 0xf;
          if (DAT_1e5dd40a9ac < 0xf) {
            iVar14 = DAT_1e5dd40a9ac;
          }
          DAT_1e5dd40a9ac = DAT_1e5dd40a9ac - iVar14;
          for (; iVar4 < iVar14; iVar4 = iVar4 + 1) {
            (*DAT_1e5dd77f298)(&puStack_1280,&local_1258);
            lVar8 = 2;
            puVar10 = &local_1118;
            piVar11 = &local_1258;
            do {
              piVar9 = piVar11;
              puVar13 = puVar10;
              uVar1 = *(undefined8 *)(piVar9 + 2);
              *puVar13 = *(undefined8 *)piVar9;
              puVar13[1] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 6);
              puVar13[2] = *(undefined8 *)(piVar9 + 4);
              puVar13[3] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 10);
              puVar13[4] = *(undefined8 *)(piVar9 + 8);
              puVar13[5] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 0xe);
              puVar13[6] = *(undefined8 *)(piVar9 + 0xc);
              puVar13[7] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 0x12);
              puVar13[8] = *(undefined8 *)(piVar9 + 0x10);
              puVar13[9] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 0x16);
              puVar13[10] = *(undefined8 *)(piVar9 + 0x14);
              puVar13[0xb] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 0x1a);
              puVar13[0xc] = *(undefined8 *)(piVar9 + 0x18);
              puVar13[0xd] = uVar1;
              uVar1 = *(undefined8 *)(piVar9 + 0x1e);
              puVar13[0xe] = *(undefined8 *)(piVar9 + 0x1c);
              puVar13[0xf] = uVar1;
              lVar8 = lVar8 + -1;
              puVar10 = puVar13 + 0x10;
              piVar11 = piVar9 + 0x20;
            } while (lVar8 != 0);
            uVar1 = *(undefined8 *)(piVar9 + 0x22);
            puVar13[0x10] = *(undefined8 *)(piVar9 + 0x20);
            puVar13[0x11] = uVar1;
            uVar1 = *(undefined8 *)(piVar9 + 0x26);
            puVar13[0x12] = *(undefined8 *)(piVar9 + 0x24);
            puVar13[0x13] = uVar1;
            uVar1 = *(undefined8 *)(piVar9 + 0x2a);
            puVar13[0x14] = *(undefined8 *)(piVar9 + 0x28);
            puVar13[0x15] = uVar1;
            puVar13[0x16] = *(undefined8 *)(piVar9 + 0x2c);
            *(int *)(puVar13 + 0x17) = piVar9[0x2e];
            iStack_1254 = iStack_1254 + 1;
            local_1258 = local_1258 + 1;
            local_1238 = local_1238 ^ 1;
          }
          local_12c8 = CONCAT44(local_12c8._4_4_ + iVar14,(int)local_12c8);
          (*DAT_1e5dd3ea920)(param_1,&local_12e8,0,0);
          (**(code **)(*param_1 + 0x178))(param_1);
        }
      }
    }
  }
  else {
    cVar3 = (*DAT_1e5dd3ea920)(param_1,param_2,param_3,uVar20);
  }
  return cVar3;
}

