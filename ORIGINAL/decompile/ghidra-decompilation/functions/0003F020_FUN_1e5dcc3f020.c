/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3f020
 * RVA: 0x3F020
 * Ghidra symbol: FUN_1e5dcc3f020
 * Signature: undefined FUN_1e5dcc3f020(void)
 */

uint FUN_1e5dcc3f020(ulonglong param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  char *pcVar15;
  undefined8 uVar16;
  longlong *plVar17;
  char *pcVar18;
  ulonglong uVar19;
  float *pfVar20;
  uint *puVar21;
  longlong lVar22;
  float *pfVar23;
  longlong lVar24;
  longlong *plVar25;
  longlong *plVar26;
  longlong *plVar27;
  float **ppfVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined8 *puVar34;
  bool bVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  float fVar52;
  float fVar53;
  ulonglong local_res8;
  ulonglong local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined1 *local_368;
  longlong lStack_360;
  longlong local_358;
  longlong local_350;
  char local_348 [8];
  longlong *local_340;
  undefined8 *local_338;
  undefined8 *local_330;
  undefined8 *puStack_328;
  undefined8 *local_320;
  longlong local_318;
  longlong lStack_310;
  undefined8 local_308;
  longlong local_300;
  undefined8 local_2f8;
  undefined1 uStack_2f0;
  undefined1 uStack_2ef;
  undefined2 uStack_2ee;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  undefined8 uStack_2e0;
  float local_2d8;
  undefined4 uStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined4 local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float local_2b0;
  longlong local_2a8;
  undefined8 *local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  longlong local_268;
  longlong local_260;
  float local_258;
  float local_254;
  float local_250 [2];
  ulonglong local_248;
  longlong local_240;
  longlong local_238;
  ulonglong local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  longlong local_1b0;
  longlong lStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_188;
  longlong local_180;
  undefined8 uStack_178;
  longlong local_170;
  ulonglong local_168;
  undefined1 local_160 [8];
  float *local_158 [3];
  float *local_140;
  undefined1 local_134 [12];
  undefined1 local_128 [16];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [12];
  undefined1 local_fc [164];
  
  lVar22 = 0;
  do {
    lVar24 = lVar22 + 1;
    if ((&DAT_1e5dd247ac0)[lVar22] != (&DAT_1e5dd260114)[lVar22]) {
      uVar12 = -(uint)((byte)(&DAT_1e5dd247ac0)[lVar22] < (byte)(&DAT_1e5dd260114)[lVar22]) | 1;
      goto LAB_1e5dcc3f0af;
    }
    lVar22 = lVar24;
  } while (lVar24 != 4);
  uVar12 = 0;
LAB_1e5dcc3f0af:
  if (uVar12 != 0) {
    return uVar12 & 0xffffff00;
  }
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0xf;
  local_180 = 0;
  lVar22 = 0;
  local_240 = 0;
  uVar32 = 0;
  local_248 = 0;
  uVar19 = 0xc;
  local_res8 = param_1;
  local_res10 = param_2;
  do {
    uVar29 = (ulonglong)*(uint *)(&DAT_1e5dd247ac0 + uVar19);
    uVar31 = uVar29 + uVar19 + 8;
    if (0xd7d8 < uVar31) goto LAB_1e5dcc40890;
    if (*(int *)((longlong)&DAT_1e5dd247ac4 + uVar19) == 0x4e4f534a) {
      FUN_1e5dcc2a700(&local_180,(longlong)&DAT_1e5dd247ac8 + uVar19);
    }
    else if (*(int *)((longlong)&DAT_1e5dd247ac4 + uVar19) == 0x4e4942) {
      lVar22 = (longlong)&DAT_1e5dd247ac8 + uVar19;
      uVar32 = uVar29;
      local_248 = uVar29;
      local_240 = lVar22;
    }
    uVar19 = uVar31;
  } while (uVar31 + 8 < 0xd7d9);
  if (((local_170 == 0) || (lVar22 == 0)) || (uVar32 == 0)) {
LAB_1e5dcc40890:
    uVar12 = 0;
    goto LAB_1e5dcc40892;
  }
  local_188 = 0;
  FUN_1e5dcc426a0(local_348,&local_180);
  if (local_348[0] == '\t') {
LAB_1e5dcc3f287:
    uVar12 = 0;
  }
  else {
    uVar19 = CONCAT71((int7)(uVar32 >> 8),local_348[0] == '\x01');
    local_res10 = CONCAT44(local_res10._4_4_,(int)uVar19);
    if (local_348[0] != '\x01') goto LAB_1e5dcc3f287;
    plVar14 = (longlong *)*local_340;
    plVar17 = (longlong *)plVar14[1];
    cVar5 = *(char *)((longlong)plVar17 + 0x19);
    plVar25 = plVar14;
    if (cVar5 == '\0') {
      plVar27 = plVar17;
      plVar26 = plVar14;
      do {
        uVar19 = plVar27[6];
        plVar25 = plVar27 + 4;
        if (0xf < (ulonglong)plVar27[7]) {
          plVar25 = (longlong *)*plVar25;
        }
        uVar32 = uVar19;
        if (6 < uVar19) {
          uVar32 = 6;
        }
        iVar6 = memcmp(plVar25,"meshes",uVar32);
        plVar25 = plVar27;
        if (iVar6 == 0) {
          if (uVar19 < 6) {
LAB_1e5dcc3f2a0:
            plVar27 = plVar27 + 2;
            plVar25 = plVar26;
          }
        }
        else if (iVar6 < 0) goto LAB_1e5dcc3f2a0;
        plVar27 = (longlong *)*plVar27;
        plVar26 = plVar25;
      } while (*(char *)((longlong)plVar27 + 0x19) == '\0');
      uVar19 = local_res10 & 0xffffffff;
    }
    plVar27 = local_340;
    if (*(char *)((longlong)plVar25 + 0x19) != '\0') goto LAB_1e5dcc3f287;
    plVar26 = plVar25 + 4;
    uVar32 = plVar25[6];
    if (0xf < (ulonglong)plVar25[7]) {
      plVar26 = (longlong *)*plVar26;
    }
    uVar31 = uVar32;
    if (6 < uVar32) {
      uVar31 = 6;
    }
    iVar6 = memcmp(plVar26,"meshes",uVar31);
    if (iVar6 != 0) {
      if (iVar6 < 0) goto LAB_1e5dcc3f2a8;
      goto LAB_1e5dcc3f287;
    }
    if (6 < uVar32) goto LAB_1e5dcc3f287;
LAB_1e5dcc3f2a8:
    if ((plVar25 == plVar14) || (plVar25 = plVar14, (char)uVar19 == '\0')) goto LAB_1e5dcc3f287;
    while (cVar5 == '\0') {
      uVar19 = plVar17[6];
      plVar26 = plVar17 + 4;
      if (0xf < (ulonglong)plVar17[7]) {
        plVar26 = (longlong *)*plVar26;
      }
      uVar32 = uVar19;
      if (9 < uVar19) {
        uVar32 = 9;
      }
      iVar6 = memcmp(plVar26,"accessors",uVar32);
      plVar26 = plVar17;
      if (iVar6 == 0) {
        if (uVar19 < 9) {
LAB_1e5dcc3f33c:
          plVar17 = plVar17 + 2;
          plVar26 = plVar25;
        }
      }
      else if (iVar6 < 0) goto LAB_1e5dcc3f33c;
      plVar17 = (longlong *)*plVar17;
      plVar25 = plVar26;
      cVar5 = *(char *)((longlong)plVar17 + 0x19);
    }
    if (*(char *)((longlong)plVar25 + 0x19) != '\0') goto LAB_1e5dcc3f287;
    plVar17 = plVar25 + 4;
    uVar19 = plVar25[6];
    if (0xf < (ulonglong)plVar25[7]) {
      plVar17 = (longlong *)*plVar17;
    }
    uVar32 = uVar19;
    if (9 < uVar19) {
      uVar32 = 9;
    }
    iVar6 = memcmp(plVar17,"accessors",uVar32);
    if (iVar6 != 0) {
      if (iVar6 < 0) goto LAB_1e5dcc3f348;
      goto LAB_1e5dcc3f287;
    }
    if (9 < uVar19) goto LAB_1e5dcc3f287;
LAB_1e5dcc3f348:
    if ((plVar25 == plVar14) ||
       (puVar13 = (undefined8 *)FUN_1e5dcc43f50(plVar27,&local_res10),
       (longlong *)*puVar13 == plVar14)) goto LAB_1e5dcc3f287;
    local_330 = (undefined8 *)0x0;
    puStack_328 = (undefined8 *)0x0;
    local_320 = (undefined8 *)0x0;
    plVar14 = (longlong *)FUN_1e5dcc43f50(plVar27,&local_res10);
    uVar8 = 0;
    uVar9 = 0;
    uVar50 = 0;
    uVar51 = 0x3f800000;
    if (*plVar14 != *plVar27) {
      lStack_360 = 0;
      local_358 = 5;
      local_350 = 0xf;
      local_368 = (undefined1 *)0x7365646f6e;
      pcVar15 = (char *)FUN_1e5dcc45c00(local_348,&local_368);
      if (*pcVar15 == '\x02') {
        lStack_360 = 0;
        local_358 = 5;
        local_350 = 0xf;
        local_368 = (undefined1 *)0x7365646f6e;
        uVar16 = FUN_1e5dcc45c00(local_348,&local_368);
        FUN_1e5dcc436a0(uVar16,&local_2f8);
        FUN_1e5dcc43610(uVar16,&local_1c0);
        cVar5 = FUN_1e5dcc42920(&local_2f8,&local_1c0);
        while (cVar5 != '\0') {
          pcVar15 = (char *)FUN_1e5dcc434b0(&local_2f8);
          if ((*pcVar15 == '\x01') &&
             (plVar14 = *(longlong **)(pcVar15 + 8),
             plVar17 = (longlong *)FUN_1e5dcc43f50(plVar14,&local_res10), *plVar17 != *plVar14)) {
            local_298 = 0;
            uStack_290 = 0x3f80000000000000;
            local_288 = 0x3f8000003f800000;
            uStack_280 = 0x3f800000;
            uVar45 = 0;
            local_278 = 0;
            uVar46 = 0;
            local_274 = 0;
            uVar16 = FUN_1e5dcc42820(pcVar15,&DAT_1e5dd26011c);
            uVar7 = FUN_1e5dcc41980(uVar16);
            uVar37 = uVar8;
            uVar38 = uVar9;
            uVar39 = uVar50;
            uVar40 = uVar51;
            local_270 = uVar7;
            if (*pcVar15 == '\x01') {
              plVar14 = *(longlong **)(pcVar15 + 8);
              plVar17 = (longlong *)FUN_1e5dcc43f50(plVar14,&local_res8);
              if ((*plVar17 != *plVar14) &&
                 (pcVar18 = (char *)FUN_1e5dcc42820(pcVar15,"translation"), *pcVar18 == '\x02')) {
                uVar16 = FUN_1e5dcc42820(pcVar15,"translation");
                uVar19 = FUN_1e5dcc435a0(uVar16);
                if (2 < uVar19) {
                  uVar16 = FUN_1e5dcc42820(pcVar15,"translation");
                  uVar16 = FUN_1e5dcc43740(uVar16,2);
                  uVar46 = FUN_1e5dcc41830(uVar16);
                  uVar16 = FUN_1e5dcc42820(pcVar15,"translation");
                  uVar16 = FUN_1e5dcc43740(uVar16,1);
                  uVar45 = FUN_1e5dcc41830(uVar16);
                  uVar16 = FUN_1e5dcc42820(pcVar15,"translation");
                  uVar16 = FUN_1e5dcc43740(uVar16,0);
                  uVar36 = FUN_1e5dcc41830(uVar16);
                  uStack_280 = CONCAT44(uVar36,(undefined4)uStack_280);
                  local_278 = uVar45;
                  local_274 = uVar46;
                }
              }
              if (*pcVar15 == '\x01') {
                plVar14 = *(longlong **)(pcVar15 + 8);
                plVar17 = (longlong *)FUN_1e5dcc43f50(plVar14,&local_res18);
                if ((*plVar17 != *plVar14) &&
                   (pcVar18 = (char *)FUN_1e5dcc42820(pcVar15,"rotation"), *pcVar18 == '\x02')) {
                  uVar16 = FUN_1e5dcc42820(pcVar15,"rotation");
                  uVar19 = FUN_1e5dcc435a0(uVar16);
                  if (3 < uVar19) {
                    uVar16 = FUN_1e5dcc42820(pcVar15,"rotation");
                    uVar16 = FUN_1e5dcc43740(uVar16,0);
                    uVar37 = FUN_1e5dcc41830(uVar16);
                    uVar16 = FUN_1e5dcc42820(pcVar15,"rotation");
                    uVar16 = FUN_1e5dcc43740(uVar16,1);
                    uVar38 = FUN_1e5dcc41830(uVar16);
                    uVar16 = FUN_1e5dcc42820(pcVar15,"rotation");
                    uVar16 = FUN_1e5dcc43740(uVar16,2);
                    uVar39 = FUN_1e5dcc41830(uVar16);
                    uVar16 = FUN_1e5dcc42820(pcVar15,"rotation");
                    uVar16 = FUN_1e5dcc43740(uVar16,3);
                    uVar40 = FUN_1e5dcc41830(uVar16);
                    local_298 = CONCAT44(uVar38,uVar37);
                    uStack_290 = CONCAT44(uVar40,uVar39);
                  }
                }
                if (((*pcVar15 == '\x01') &&
                    (plVar14 = *(longlong **)(pcVar15 + 8),
                    plVar17 = (longlong *)FUN_1e5dcc43f50(plVar14,&local_res20),
                    *plVar17 != *plVar14)) &&
                   (pcVar18 = (char *)FUN_1e5dcc42820(pcVar15,"scale"), *pcVar18 == '\x02')) {
                  uVar16 = FUN_1e5dcc42820(pcVar15,"scale");
                  uVar19 = FUN_1e5dcc435a0(uVar16);
                  if (2 < uVar19) {
                    uVar16 = FUN_1e5dcc42820(pcVar15,"scale");
                    uVar16 = FUN_1e5dcc43740(uVar16,0);
                    uVar36 = FUN_1e5dcc41830(uVar16);
                    local_288 = CONCAT44(local_288._4_4_,uVar36);
                    uVar16 = FUN_1e5dcc42820(pcVar15,"scale");
                    uVar16 = FUN_1e5dcc43740(uVar16,1);
                    uVar36 = FUN_1e5dcc41830(uVar16);
                    local_288 = CONCAT44(uVar36,(undefined4)local_288);
                    uVar16 = FUN_1e5dcc42820(pcVar15,"scale");
                    uVar16 = FUN_1e5dcc43740(uVar16,2);
                    uVar36 = FUN_1e5dcc41830(uVar16);
                    uStack_280 = CONCAT44(uStack_280._4_4_,uVar36);
                  }
                }
              }
            }
            if (puStack_328 == local_320) {
              FUN_1e5dcc464f0(&local_330);
            }
            else {
              *(undefined4 *)puStack_328 = uVar37;
              *(undefined4 *)((longlong)puStack_328 + 4) = uVar38;
              *(undefined4 *)(puStack_328 + 1) = uVar39;
              *(undefined4 *)((longlong)puStack_328 + 0xc) = uVar40;
              puStack_328[2] = local_288;
              puStack_328[3] = uStack_280;
              puStack_328[4] = CONCAT44(uVar46,uVar45);
              *(undefined4 *)(puStack_328 + 5) = uVar7;
              puStack_328 = (undefined8 *)((longlong)puStack_328 + 0x2c);
            }
          }
          FUN_1e5dcc43430(&local_2f8);
          cVar5 = FUN_1e5dcc42920(&local_2f8,&local_1c0);
        }
      }
    }
    local_338 = local_330;
    local_2a0 = puStack_328;
    if (local_330 == puStack_328) {
      local_1c0 = 0;
      uStack_1bc = 0;
      uStack_1b8 = 0;
      uStack_1b4 = 0x3f800000;
      local_1b0 = 0x3f8000003f800000;
      lStack_1a8 = 0x3f800000;
      local_1a0 = 0;
      local_198 = 0;
      if (puStack_328 == local_320) {
        FUN_1e5dcc464f0(&local_330,puStack_328);
      }
      else {
        *puStack_328 = 0;
        *(undefined4 *)(puStack_328 + 1) = 0;
        *(undefined4 *)((longlong)puStack_328 + 0xc) = 0x3f800000;
        *(undefined4 *)(puStack_328 + 2) = 0x3f800000;
        *(undefined4 *)((longlong)puStack_328 + 0x14) = 0x3f800000;
        puStack_328[3] = 0x3f800000;
        puStack_328[4] = 0;
        *(undefined4 *)(puStack_328 + 5) = 0;
        puStack_328 = (undefined8 *)((longlong)puStack_328 + 0x2c);
      }
    }
    if (DAT_1e5dd76b268 != DAT_1e5dd76b270) {
      DAT_1e5dd76b270 = DAT_1e5dd76b268;
    }
    fVar53 = 1.0;
    puVar13 = puStack_328;
    pfVar20 = DAT_1e5dd76b270;
    local_338 = local_330;
    local_2a0 = puStack_328;
    if (local_330 != puStack_328) {
      do {
        puVar34 = local_338;
        if (-1 < *(int *)(local_338 + 5)) {
          lStack_360 = 0;
          local_358 = 6;
          local_350 = 0xf;
          local_368 = (undefined1 *)0x73656873656d;
          uVar16 = FUN_1e5dcc45c00(local_348,&local_368);
          iVar6 = FUN_1e5dcc435a0(uVar16);
          pfVar20 = DAT_1e5dd76b270;
          if (*(int *)(puVar34 + 5) < iVar6) {
            lStack_360 = 0;
            local_358 = 6;
            local_350 = 0xf;
            local_368 = (undefined1 *)0x73656873656d;
            uVar16 = FUN_1e5dcc45c00(local_348,&local_368);
            pcVar15 = (char *)FUN_1e5dcc437b0(uVar16,(longlong)*(int *)(puVar34 + 5));
            pfVar20 = DAT_1e5dd76b270;
            if ((*pcVar15 == '\x01') &&
               (plVar14 = *(longlong **)(pcVar15 + 8),
               plVar17 = (longlong *)FUN_1e5dcc43f50(plVar14,local_118), puVar13 = local_2a0,
               pfVar20 = DAT_1e5dd76b270, *plVar17 != *plVar14)) {
              uVar16 = FUN_1e5dcc42820(pcVar15,"primitives");
              FUN_1e5dcc436a0(uVar16,&local_368);
              FUN_1e5dcc43610(uVar16,&local_1c0);
              while( true ) {
                if (local_368 != (undefined1 *)CONCAT44(uStack_1bc,local_1c0)) {
                  FUN_1e5dcc0ca20(&local_1c0,"cannot compare iterators of different containers");
                  FUN_1e5dcc44b00(&local_2f8,0xd4,&local_1c0);
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0be040(&local_2f8,&DAT_1e5dd2f1910);
                }
                switch(*local_368) {
                default:
                  bVar35 = local_350 == lStack_1a8;
                  break;
                case 1:
                  bVar35 = lStack_360 == CONCAT44(uStack_1b4,uStack_1b8);
                  break;
                case 2:
                  bVar35 = local_358 == local_1b0;
                }
                puVar13 = local_2a0;
                pfVar20 = DAT_1e5dd76b270;
                puVar34 = local_338;
                if (bVar35) break;
                pcVar15 = (char *)FUN_1e5dcc434b0(&local_368);
                if (*pcVar15 == '\x01') {
                  plVar14 = (longlong *)**(longlong **)(pcVar15 + 8);
                  plVar17 = (longlong *)plVar14[1];
                  cVar5 = *(char *)((longlong)plVar17 + 0x19);
                  plVar25 = plVar14;
                  while (cVar5 == '\0') {
                    uVar19 = plVar17[6];
                    plVar27 = plVar17 + 4;
                    if (0xf < (ulonglong)plVar17[7]) {
                      plVar27 = (longlong *)*plVar27;
                    }
                    uVar32 = uVar19;
                    if (10 < uVar19) {
                      uVar32 = 10;
                    }
                    iVar6 = memcmp(plVar27,"attributes",uVar32);
                    plVar27 = plVar17;
                    if (iVar6 == 0) {
                      if (uVar19 < 10) {
LAB_1e5dcc3fb64:
                        plVar17 = plVar17 + 2;
                        plVar27 = plVar25;
                      }
                    }
                    else if (iVar6 < 0) goto LAB_1e5dcc3fb64;
                    plVar17 = (longlong *)*plVar17;
                    plVar25 = plVar27;
                    cVar5 = *(char *)((longlong)plVar17 + 0x19);
                  }
                  if (*(char *)((longlong)plVar25 + 0x19) == '\0') {
                    uVar19 = plVar25[6];
                    plVar17 = plVar25 + 4;
                    if (0xf < (ulonglong)plVar25[7]) {
                      plVar17 = (longlong *)*plVar17;
                    }
                    uVar32 = uVar19;
                    if (10 < uVar19) {
                      uVar32 = 10;
                    }
                    iVar6 = memcmp(plVar17,"attributes",uVar32);
                    if (iVar6 == 0) {
                      if (uVar19 < 0xb) {
LAB_1e5dcc3fb70:
                        if ((plVar25 != plVar14) &&
                           (pcVar18 = (char *)FUN_1e5dcc42820(pcVar15,"attributes"),
                           *pcVar18 == '\x01')) {
                          plVar14 = (longlong *)**(longlong **)(pcVar18 + 8);
                          plVar17 = (longlong *)plVar14[1];
                          cVar5 = *(char *)((longlong)plVar17 + 0x19);
                          plVar25 = plVar14;
                          while (cVar5 == '\0') {
                            uVar19 = plVar17[6];
                            plVar27 = plVar17 + 4;
                            if (0xf < (ulonglong)plVar17[7]) {
                              plVar27 = (longlong *)*plVar27;
                            }
                            uVar32 = uVar19;
                            if (8 < uVar19) {
                              uVar32 = 8;
                            }
                            iVar6 = memcmp(plVar27,"POSITION",uVar32);
                            plVar27 = plVar17;
                            if (iVar6 == 0) {
                              if (uVar19 < 8) {
LAB_1e5dcc3fc34:
                                plVar17 = plVar17 + 2;
                                plVar27 = plVar25;
                              }
                            }
                            else if (iVar6 < 0) goto LAB_1e5dcc3fc34;
                            plVar17 = (longlong *)*plVar17;
                            plVar25 = plVar27;
                            cVar5 = *(char *)((longlong)plVar17 + 0x19);
                          }
                          if (*(char *)((longlong)plVar25 + 0x19) == '\0') {
                            uVar19 = plVar25[6];
                            plVar17 = plVar25 + 4;
                            if (0xf < (ulonglong)plVar25[7]) {
                              plVar17 = (longlong *)*plVar17;
                            }
                            uVar32 = uVar19;
                            if (8 < uVar19) {
                              uVar32 = 8;
                            }
                            iVar6 = memcmp(plVar17,"POSITION",uVar32);
                            if (iVar6 == 0) {
                              if (uVar19 < 9) {
LAB_1e5dcc3fc40:
                                if (plVar25 != plVar14) {
                                  uVar16 = FUN_1e5dcc42820(pcVar15,"attributes");
                                  uVar16 = FUN_1e5dcc42820(uVar16,"POSITION");
                                  uVar8 = FUN_1e5dcc41980(uVar16);
                                  uVar16 = FUN_1e5dcc42820(pcVar15,"attributes");
                                  local_res8._0_4_ = 0xffffffff;
                                  iVar6 = FUN_1e5dcc42a00(uVar16);
                                  local_res8._0_4_ = 0xffffffff;
                                  uVar9 = FUN_1e5dcc42d00(pcVar15);
                                  local_res20 = CONCAT44(local_res20._4_4_,uVar9);
                                  local_res8 = CONCAT44(local_res8._4_4_,0xffffffff);
                                  iVar10 = FUN_1e5dcc43000(pcVar15);
                                  plVar14 = local_340;
                                  local_res10 = CONCAT44(local_res10._4_4_,0xff28b4ff);
                                  if (((iVar10 < 0) || (local_348[0] != '\x01')) ||
                                     (plVar17 = (longlong *)
                                                FUN_1e5dcc43f50(local_340,local_110,"materials"),
                                     *plVar17 == *plVar14)) {
LAB_1e5dcc3fea3:
                                    fVar43 = (float)local_res10;
                                  }
                                  else {
                                    local_288 = 9;
                                    uStack_280 = 0xf;
                                    local_298 = 0x6c6169726574616d;
                                    uStack_290 = 0x73;
                                    uVar16 = FUN_1e5dcc45c00(local_348,&local_298);
                                    iVar11 = FUN_1e5dcc435a0(uVar16);
                                    if (iVar11 <= iVar10) goto LAB_1e5dcc3fea3;
                                    uStack_2ee = 0;
                                    fStack_2ec = 0.0;
                                    fStack_2e8 = 1.26117e-44;
                                    fStack_2e4 = 0.0;
                                    uStack_2e0 = 0xf;
                                    local_2f8 = 0x6c6169726574616d;
                                    uStack_2f0 = 0x73;
                                    uStack_2ef = 0;
                                    uVar16 = FUN_1e5dcc45c00(local_348,&local_2f8);
                                    pcVar15 = (char *)FUN_1e5dcc437b0(uVar16,(longlong)iVar10);
                                    if (*pcVar15 != '\x01') goto LAB_1e5dcc3fea3;
                                    plVar14 = (longlong *)**(longlong **)(pcVar15 + 8);
                                    plVar17 = (longlong *)plVar14[1];
                                    cVar5 = *(char *)((longlong)plVar17 + 0x19);
                                    plVar25 = plVar14;
                                    while (cVar5 == '\0') {
                                      plVar27 = plVar17 + 4;
                                      if (0xf < (ulonglong)plVar17[7]) {
                                        plVar27 = (longlong *)*plVar27;
                                      }
                                      uVar12 = FUN_1e5dcc2e500(plVar27,plVar17[6],
                                                               "pbrMetallicRoughness",0x14);
                                      plVar27 = plVar17;
                                      if (0x7fffffff < uVar12) {
                                        plVar17 = plVar17 + 2;
                                        plVar27 = plVar25;
                                      }
                                      plVar17 = (longlong *)*plVar17;
                                      plVar25 = plVar27;
                                      cVar5 = *(char *)((longlong)plVar17 + 0x19);
                                    }
                                    if (*(char *)((longlong)plVar25 + 0x19) != '\0')
                                    goto LAB_1e5dcc3fea3;
                                    plVar17 = plVar25 + 4;
                                    if (0xf < (ulonglong)plVar25[7]) {
                                      plVar17 = (longlong *)*plVar17;
                                    }
                                    iVar10 = FUN_1e5dcc2e500(plVar17,plVar25[6],
                                                             "pbrMetallicRoughness",0x14);
                                    if ((0 < iVar10) || (plVar25 == plVar14)) goto LAB_1e5dcc3fea3;
                                    uVar16 = FUN_1e5dcc42820(pcVar15,"pbrMetallicRoughness");
                                    cVar5 = FUN_1e5dcc43300(uVar16,"baseColorFactor");
                                    if (cVar5 == '\0') goto LAB_1e5dcc3fea3;
                                    uVar16 = FUN_1e5dcc42820(pcVar15,"pbrMetallicRoughness");
                                    uVar16 = FUN_1e5dcc42820(uVar16,"baseColorFactor");
                                    pfVar20 = (float *)FUN_1e5dcc3e8e0(local_160,uVar16);
                                    local_res10 = CONCAT44(local_res10._4_4_,*pfVar20);
                                    fVar43 = *pfVar20;
                                  }
                                  lVar22 = local_240;
                                  uVar32 = local_248;
                                  uVar31 = 0;
                                  local_res18 = 0;
                                  local_300 = 0;
                                  local_res8 = local_res8 & 0xffffffff00000000;
                                  local_268 = FUN_1e5dcc3eb00(local_348,local_240,local_248,uVar8,
                                                              &local_res18,&local_300,&local_res8);
                                  uVar19 = local_res18;
                                  if (((local_268 != 0) && (local_res18 != 0)) &&
                                     ((int)local_res8 == 0x1406)) {
                                    local_230 = 0;
                                    local_2a8 = 0;
                                    local_res18 = local_res18 & 0xffffffff00000000;
                                    local_260 = 0;
                                    if (-1 < iVar6) {
                                      local_260 = FUN_1e5dcc3eb00(local_348,lVar22,uVar32,iVar6,
                                                                  &local_230,&local_2a8,&local_res18
                                                                 );
                                    }
                                    uVar29 = local_res20;
                                    local_318 = 0;
                                    lStack_310 = 0;
                                    local_308 = 0;
                                    if ((int)local_res20 < 0) {
                                      FUN_1e5dcc438a0(&local_318,uVar19);
                                      if (uVar19 != 0) {
                                        uVar32 = uVar31;
                                        if (7 < uVar19) {
                                          lVar22 = 0x10;
                                          do {
                                            *(ulonglong *)(lVar22 + -0x10 + local_318) =
                                                 CONCAT44((int)(uVar32 + 1),(int)uVar32);
                                            *(ulonglong *)(lVar22 + -8 + local_318) =
                                                 CONCAT44((int)(uVar32 + 3),(int)(uVar32 + 2));
                                            *(ulonglong *)(lVar22 + local_318) =
                                                 CONCAT44((int)(uVar32 + 5),(int)(uVar32 + 4));
                                            puVar1 = (undefined4 *)(lVar22 + 8 + local_318);
                                            *puVar1 = (int)(uVar32 + 6);
                                            puVar1[1] = (int)(uVar32 + 7);
                                            uVar32 = uVar32 + 8;
                                            lVar22 = lVar22 + 0x20;
                                          } while (uVar32 < (uVar19 & 0xfffffffffffffff8));
                                        }
                                        for (; uVar32 < uVar19; uVar32 = uVar32 + 1) {
                                          *(int *)(local_318 + uVar32 * 4) = (int)uVar32;
                                        }
                                      }
                                    }
                                    else {
                                      local_res20 = 0;
                                      local_238 = 0;
                                      local_res8 = local_res8 & 0xffffffff00000000;
                                      puVar21 = (uint *)FUN_1e5dcc3eb00(local_348,lVar22,uVar32,
                                                                        uVar29 & 0xffffffff,
                                                                        &local_res20,&local_238,
                                                                        &local_res8);
                                      uVar32 = local_res20;
                                      if ((puVar21 == (uint *)0x0) || (local_res20 == 0)) {
                                        if (local_318 != 0) {
                                          FUN_1e5dcc2e7e0(&local_318);
                                        }
                                        goto LAB_1e5dcc4054d;
                                      }
                                      FUN_1e5dcc438a0(&local_318,local_res20);
                                      if (uVar32 != 0) {
                                        uVar29 = uVar31;
                                        do {
                                          if ((int)local_res8 == 0x1401) {
                                            uVar12 = (uint)(byte)*puVar21;
                                          }
                                          else if ((int)local_res8 == 0x1403) {
                                            uVar12 = (uint)(ushort)*puVar21;
                                          }
                                          else {
                                            uVar12 = 0;
                                            if ((int)local_res8 == 0x1405) {
                                              uVar12 = *puVar21;
                                            }
                                          }
                                          *(uint *)(local_318 + uVar29 * 4) = uVar12;
                                          uVar29 = uVar29 + 1;
                                          puVar21 = (uint *)((longlong)puVar21 + local_238);
                                        } while (uVar29 < uVar32);
                                      }
                                    }
                                    if (2 < (ulonglong)(lStack_310 - local_318 >> 2)) {
                                      uVar32 = 2;
                                      lVar22 = local_318;
                                      pfVar20 = DAT_1e5dd76b270;
                                      lVar24 = local_300;
                                      do {
                                        uVar29 = (ulonglong)*(uint *)(uVar31 + lVar22);
                                        if (((uVar29 < uVar19) &&
                                            (uVar33 = (ulonglong)*(uint *)(uVar31 + 4 + lVar22),
                                            uVar33 < uVar19)) &&
                                           (uVar30 = (ulonglong)*(uint *)(uVar31 + 8 + lVar22),
                                           uVar30 < uVar19)) {
                                          lVar22 = uVar29 * lVar24;
                                          local_204 = *(undefined4 *)(lVar22 + local_268);
                                          local_200 = *(undefined4 *)(lVar22 + 4 + local_268);
                                          local_1fc = *(undefined4 *)(lVar22 + 8 + local_268);
                                          puVar13 = (undefined8 *)
                                                    FUN_1e5dcc409e0(local_268,local_108,local_338,
                                                                    &local_204);
                                          local_2f8 = *puVar13;
                                          fVar41 = *(float *)(puVar13 + 1);
                                          uStack_2f0 = SUB41(fVar41,0);
                                          uStack_2ef = (undefined1)((uint)fVar41 >> 8);
                                          uStack_2ee = (undefined2)((uint)fVar41 >> 0x10);
                                          lVar24 = uVar33 * lVar24;
                                          local_1f8 = *(undefined4 *)(lVar24 + local_268);
                                          local_1f4 = *(undefined4 *)(lVar24 + 4 + local_268);
                                          local_1f0 = *(undefined4 *)(lVar24 + 8 + local_268);
                                          puVar13 = (undefined8 *)FUN_1e5dcc409e0(fVar41,local_fc);
                                          fStack_2ec = (float)*puVar13;
                                          fStack_2e8 = (float)((ulonglong)*puVar13 >> 0x20);
                                          fVar44 = *(float *)(puVar13 + 1);
                                          lVar22 = uVar30 * local_300;
                                          local_1ec = *(undefined4 *)(lVar22 + local_268);
                                          local_1e8 = *(undefined4 *)(lVar22 + 4 + local_268);
                                          local_1e4 = *(undefined4 *)(lVar22 + 8 + local_268);
                                          fStack_2e4 = fVar44;
                                          puVar13 = (undefined8 *)FUN_1e5dcc409e0();
                                          lVar22 = local_260;
                                          uStack_2e0 = *puVar13;
                                          local_2d8 = *(float *)(puVar13 + 1);
                                          if (((local_260 == 0) || ((int)local_res18 != 0x1406)) ||
                                             ((local_230 <= uVar29 ||
                                              ((local_230 <= uVar33 || (local_230 <= uVar30)))))) {
                                            local_21c = ((float)uStack_2e0 - (float)local_2f8) *
                                                        (fStack_2ec - (float)local_2f8);
                                            uStack_2e0._4_4_ =
                                                 (float)((ulonglong)uStack_2e0 >> 0x20);
                                            local_218 = (uStack_2e0._4_4_ - local_2f8._4_4_) *
                                                        (fStack_2e8 - local_2f8._4_4_);
                                            local_214 = (local_2d8 - fVar41) * (fVar44 - fVar41);
                                            FUN_1e5dcc3e820(&local_1d0,&local_21c);
                                            uStack_2bc = local_1d0;
                                            fStack_2b8 = local_1cc;
                                            fStack_2b4 = local_1c8;
                                            local_2c8 = local_1d0;
                                            fStack_2c4 = local_1cc;
                                            fStack_2c0 = local_1c8;
                                            uStack_2d4 = local_1d0;
                                            fStack_2d0 = local_1cc;
                                            fStack_2cc = local_1c8;
                                          }
                                          else {
                                            lVar24 = uVar29 * local_2a8;
                                            local_1e0 = *(undefined4 *)(lVar24 + local_260);
                                            local_1dc = *(undefined4 *)(lVar24 + 4 + local_260);
                                            local_1d8 = *(undefined4 *)(lVar24 + 8 + local_260);
                                            puVar13 = (undefined8 *)FUN_1e5dcc40ac0();
                                            uStack_2d4 = (undefined4)*puVar13;
                                            fStack_2d0 = (float)((ulonglong)*puVar13 >> 0x20);
                                            fStack_2cc = *(float *)(puVar13 + 1);
                                            lVar24 = uVar33 * local_2a8;
                                            local_228 = *(undefined4 *)(lVar24 + lVar22);
                                            local_224 = *(undefined4 *)(lVar24 + 4 + lVar22);
                                            local_220 = *(undefined4 *)(lVar24 + 8 + lVar22);
                                            puVar13 = (undefined8 *)FUN_1e5dcc40ac0();
                                            local_2c8 = (undefined4)*puVar13;
                                            fStack_2c4 = (float)((ulonglong)*puVar13 >> 0x20);
                                            fStack_2c0 = *(float *)(puVar13 + 1);
                                            lVar24 = uVar30 * local_2a8;
                                            local_210 = *(undefined4 *)(lVar24 + lVar22);
                                            local_20c = *(undefined4 *)(lVar24 + 4 + lVar22);
                                            local_208 = *(undefined4 *)(lVar24 + 8 + lVar22);
                                            puVar13 = (undefined8 *)FUN_1e5dcc40ac0();
                                            uStack_2bc = (undefined4)*puVar13;
                                            fStack_2b8 = (float)((ulonglong)*puVar13 >> 0x20);
                                            fStack_2b4 = *(float *)(puVar13 + 1);
                                            pfVar20 = DAT_1e5dd76b270;
                                          }
                                          local_2b0 = fVar43;
                                          if (pfVar20 == DAT_1e5dd76b278) {
                                            FUN_1e5dcc466b0();
                                            lVar22 = local_318;
                                            pfVar20 = DAT_1e5dd76b270;
                                            lVar24 = local_300;
                                          }
                                          else {
                                            *(undefined8 *)pfVar20 = local_2f8;
                                            *(ulonglong *)(pfVar20 + 2) =
                                                 CONCAT44(fStack_2ec,
                                                          CONCAT22(uStack_2ee,
                                                                   CONCAT11(uStack_2ef,uStack_2f0)))
                                            ;
                                            *(ulonglong *)(pfVar20 + 4) =
                                                 CONCAT44(fStack_2e4,fStack_2e8);
                                            *(undefined8 *)(pfVar20 + 6) = uStack_2e0;
                                            *(ulonglong *)(pfVar20 + 8) =
                                                 CONCAT44(uStack_2d4,local_2d8);
                                            *(ulonglong *)(pfVar20 + 10) =
                                                 CONCAT44(fStack_2cc,fStack_2d0);
                                            auVar3._4_4_ = fStack_2c4;
                                            auVar3._0_4_ = local_2c8;
                                            auVar3._8_4_ = fStack_2c0;
                                            auVar3._12_4_ = uStack_2bc;
                                            *(undefined1 (*) [16])(pfVar20 + 0xc) = auVar3;
                                            pfVar20[0x10] = fStack_2b8;
                                            pfVar20[0x11] = fStack_2b4;
                                            pfVar20[0x12] = fVar43;
                                            DAT_1e5dd76b270 = DAT_1e5dd76b270 + 0x13;
                                            lVar22 = local_318;
                                            pfVar20 = DAT_1e5dd76b270;
                                            lVar24 = local_300;
                                          }
                                        }
                                        uVar31 = uVar31 + 0xc;
                                        uVar32 = uVar32 + 3;
                                      } while (uVar32 < (ulonglong)(lStack_310 - lVar22 >> 2));
                                    }
                                    FUN_1e5dcc2e490(&local_318);
                                  }
                                }
                              }
                            }
                            else if (iVar6 < 0) goto LAB_1e5dcc3fc40;
                          }
                        }
                      }
                    }
                    else if (iVar6 < 0) goto LAB_1e5dcc3fb70;
                  }
                }
LAB_1e5dcc4054d:
                switch(*local_368) {
                default:
                  local_350 = local_350 + 1;
                  break;
                case 1:
                  FUN_1e5dcc44aa0(&lStack_360);
                  break;
                case 2:
                  local_358 = local_358 + 0x10;
                }
              }
            }
          }
        }
        local_338 = (undefined8 *)((longlong)puVar34 + 0x2c);
      } while (local_338 != puVar13);
    }
    if (DAT_1e5dd76b268 == pfVar20) {
      uVar12 = 0;
    }
    else {
      fVar42 = 3.4028235e+38;
      fVar41 = 3.4028235e+38;
      local_258 = -3.4028235e+38;
      fVar43 = -3.4028235e+38;
      fVar44 = -3.4028235e+38;
      pfVar23 = DAT_1e5dd76b268;
      fVar47 = fVar41;
      do {
        local_158[0] = pfVar23;
        local_158[1] = pfVar23 + 3;
        local_158[2] = pfVar23 + 6;
        ppfVar28 = local_158;
        fVar48 = local_258;
        fVar49 = fVar43;
        fVar52 = fVar42;
        do {
          pfVar2 = *ppfVar28;
          local_258 = *pfVar2;
          fVar42 = local_258;
          if (fVar52 <= local_258) {
            fVar42 = fVar52;
          }
          fVar43 = pfVar2[1];
          fVar52 = fVar43;
          if (fVar41 <= fVar43) {
            fVar52 = fVar41;
          }
          fVar41 = fVar52;
          fVar52 = pfVar2[2];
          fVar4 = fVar52;
          if (fVar47 <= fVar52) {
            fVar4 = fVar47;
          }
          fVar47 = fVar4;
          if (local_258 <= fVar48) {
            local_258 = fVar48;
          }
          if (fVar43 <= fVar49) {
            fVar43 = fVar49;
          }
          if (fVar52 <= fVar44) {
            fVar52 = fVar44;
          }
          fVar44 = fVar52;
          ppfVar28 = ppfVar28 + 1;
          fVar48 = local_258;
          fVar49 = fVar43;
          fVar52 = fVar42;
        } while (ppfVar28 != &local_140);
        pfVar23 = pfVar23 + 0x13;
      } while (pfVar23 != pfVar20);
      fVar48 = (fVar44 + fVar47) * 0.5;
      fVar49 = (fVar43 + fVar41) * 0.5;
      fVar52 = (local_258 + fVar42) * 0.5;
      local_258 = local_258 - fVar42;
      local_254 = fVar43 - fVar41;
      local_250[0] = fVar44 - fVar47;
      pfVar23 = local_250;
      if (fVar44 - fVar47 <= fVar43 - fVar41) {
        pfVar23 = &local_254;
      }
      fVar43 = *pfVar23;
      if (*pfVar23 <= local_258) {
        fVar43 = local_258;
      }
      if (0.001 < fVar43) {
        fVar53 = 1.0 / fVar43;
      }
      pfVar23 = DAT_1e5dd76b268 + 2;
      do {
        pfVar23[-2] = (pfVar23[-2] - fVar52) * fVar53;
        pfVar23[-1] = (pfVar23[-1] - fVar49) * fVar53;
        *pfVar23 = (*pfVar23 - fVar48) * fVar53;
        pfVar23[1] = (pfVar23[1] - fVar52) * fVar53;
        pfVar23[2] = (pfVar23[2] - fVar49) * fVar53;
        pfVar23[3] = (pfVar23[3] - fVar48) * fVar53;
        pfVar23[4] = (pfVar23[4] - fVar52) * fVar53;
        pfVar23[5] = (pfVar23[5] - fVar49) * fVar53;
        pfVar23[6] = (pfVar23[6] - fVar48) * fVar53;
        puVar13 = (undefined8 *)FUN_1e5dcc3e820(local_134,pfVar23 + 7);
        *(undefined8 *)(pfVar23 + 7) = *puVar13;
        pfVar23[9] = *(float *)(puVar13 + 1);
        puVar13 = (undefined8 *)FUN_1e5dcc3e820(&local_140,pfVar23 + 10);
        *(undefined8 *)(pfVar23 + 10) = *puVar13;
        pfVar23[0xc] = *(float *)(puVar13 + 1);
        puVar13 = (undefined8 *)FUN_1e5dcc3e820(local_128,pfVar23 + 0xd);
        *(undefined8 *)(pfVar23 + 0xd) = *puVar13;
        pfVar23[0xf] = *(float *)(puVar13 + 1);
        pfVar2 = pfVar23 + 0x11;
        pfVar23 = pfVar23 + 0x13;
      } while (pfVar2 != pfVar20);
      uVar12 = 1;
    }
    if (local_330 != (undefined8 *)0x0) {
      puVar13 = local_330;
      if ((0xfff < (ulonglong)(((longlong)local_320 - (longlong)local_330 >> 2) * 4)) &&
         (puVar13 = (undefined8 *)local_330[-1],
         0x1f < (ulonglong)((longlong)local_330 + (-8 - (longlong)puVar13)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(puVar13);
      local_330 = (undefined8 *)0x0;
      puStack_328 = (undefined8 *)0x0;
      local_320 = (undefined8 *)0x0;
    }
  }
  FUN_1e5dcc454c0(&local_340,local_348[0]);
LAB_1e5dcc40892:
  if (0xf < local_168) {
    if ((0xfff < local_168 + 1) && (0x1f < (local_180 - *(longlong *)(local_180 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar12;
}

