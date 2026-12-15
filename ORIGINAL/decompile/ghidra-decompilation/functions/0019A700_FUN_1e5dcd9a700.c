/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9a700
 * RVA: 0x19A700
 * Ghidra symbol: FUN_1e5dcd9a700
 * Signature: undefined FUN_1e5dcd9a700(void)
 */

undefined8 FUN_1e5dcd9a700(undefined8 param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  uint *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong uVar17;
  double *pdVar18;
  undefined8 local_res10;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8;
  undefined8 local_1a4;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined4 local_170;
  undefined1 local_16c;
  undefined8 local_168;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined2 local_154;
  undefined1 local_152;
  undefined4 local_150;
  undefined1 local_14c;
  undefined4 local_148;
  undefined1 local_144;
  undefined8 local_142;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined2 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined8 local_100;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a4;
  uint local_9c;
  undefined1 local_98 [40];
  undefined1 local_70 [56];
  
  pdVar18 = (double *)0x0;
  local_238 = 0;
  local_230 = 0;
  local_228 = 0;
  local_220 = 0;
  local_218 = 0;
  local_210 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0xf;
  local_208 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0xf;
  local_1e8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0xf;
  local_1c8 = 0;
  local_1a8 = 1;
  local_1a4 = 0;
  local_19c = 0;
  local_198 = 0x42c8000042c80000;
  uStack_190 = 0x44fa000042c80000;
  local_188 = 0;
  local_180 = 0;
  local_17c = 0;
  local_178 = 0;
  local_170 = 0;
  local_16c = 0;
  local_168 = 0;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_152 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_142 = 0;
  local_138 = 0;
  local_130 = 0;
  local_128 = 0xffffffffffffffff;
  local_120 = 0;
  local_11c = 0x42c80000;
  local_118 = 0x42480000;
  local_114 = 0;
  local_110 = 0x43fa0000;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0xffffffff;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = 0;
  local_a8 = 0xffffffff;
  local_a4 = 0;
  local_9c = 0;
  if (*param_2 == '\x01') {
    plVar15 = (longlong *)**(longlong **)(param_2 + 8);
    plVar10 = (longlong *)plVar15[1];
    plVar14 = plVar15;
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      plVar13 = plVar15;
      do {
        uVar9 = plVar10[6];
        plVar14 = plVar10 + 4;
        if (0xf < (ulonglong)plVar10[7]) {
          plVar14 = (longlong *)*plVar14;
        }
        uVar17 = uVar9;
        if (4 < uVar9) {
          uVar17 = 4;
        }
        iVar4 = memcmp(plVar14,&DAT_1e5dd2600e4,uVar17);
        plVar14 = plVar10;
        if (iVar4 == 0) {
          if (uVar9 < 4) goto LAB_1e5dcd9a923;
        }
        else if (iVar4 < 0) {
LAB_1e5dcd9a923:
          plVar10 = plVar10 + 2;
          plVar14 = plVar13;
        }
        plVar10 = (longlong *)*plVar10;
        plVar13 = plVar14;
      } while (*(char *)((longlong)plVar10 + 0x19) == '\0');
    }
    if (*(char *)((longlong)plVar14 + 0x19) == '\0') {
      plVar10 = plVar14 + 4;
      uVar9 = plVar14[6];
      if (0xf < (ulonglong)plVar14[7]) {
        plVar10 = (longlong *)*plVar10;
      }
      uVar17 = uVar9;
      if (4 < uVar9) {
        uVar17 = 4;
      }
      iVar4 = memcmp(plVar10,&DAT_1e5dd2600e4,uVar17);
      if (iVar4 == 0) {
        if (uVar9 < 5) goto LAB_1e5dcd9a92f;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9a92f:
        if (plVar14 != plVar15) {
          uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd2600e4);
          uVar5 = FUN_1e5dcc41980(uVar7);
          local_238 = CONCAT44(local_238._4_4_,uVar5);
        }
      }
    }
  }
  if (*param_2 == '\x01') {
    plVar15 = (longlong *)**(longlong **)(param_2 + 8);
    plVar10 = (longlong *)plVar15[1];
    plVar14 = plVar15;
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      plVar13 = plVar15;
      do {
        uVar9 = plVar10[6];
        plVar14 = plVar10 + 4;
        if (0xf < (ulonglong)plVar10[7]) {
          plVar14 = (longlong *)*plVar14;
        }
        uVar17 = uVar9;
        if (3 < uVar9) {
          uVar17 = 3;
        }
        iVar4 = memcmp(plVar14,&DAT_1e5dd265c30,uVar17);
        plVar14 = plVar10;
        if (iVar4 == 0) {
          if (uVar9 < 3) goto LAB_1e5dcd9aa0b;
        }
        else if (iVar4 < 0) {
LAB_1e5dcd9aa0b:
          plVar10 = plVar10 + 2;
          plVar14 = plVar13;
        }
        plVar10 = (longlong *)*plVar10;
        plVar13 = plVar14;
      } while (*(char *)((longlong)plVar10 + 0x19) == '\0');
    }
    if (*(char *)((longlong)plVar14 + 0x19) == '\0') {
      plVar10 = plVar14 + 4;
      uVar9 = plVar14[6];
      if (0xf < (ulonglong)plVar14[7]) {
        plVar10 = (longlong *)*plVar10;
      }
      uVar17 = uVar9;
      if (3 < uVar9) {
        uVar17 = 3;
      }
      iVar4 = memcmp(plVar10,&DAT_1e5dd265c30,uVar17);
      if (iVar4 == 0) {
        if (uVar9 < 4) goto LAB_1e5dcd9aa1b;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9aa1b:
        if ((plVar14 != plVar15) &&
           (pcVar8 = (char *)FUN_1e5dcc42820(param_2,&DAT_1e5dd265c30), *pcVar8 == '\x02')) {
          uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd265c30);
          uVar9 = FUN_1e5dcc435a0(uVar7);
          if (2 < uVar9) {
            uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd265c30);
            uVar7 = FUN_1e5dcc43740(uVar7,0);
            uVar5 = FUN_1e5dcc41830(uVar7);
            local_238 = CONCAT44(uVar5,(undefined4)local_238);
            uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd265c30);
            uVar7 = FUN_1e5dcc43740(uVar7,1);
            uVar5 = FUN_1e5dcc41830(uVar7);
            local_230 = CONCAT44(local_230._4_4_,uVar5);
            uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd265c30);
            uVar7 = FUN_1e5dcc43740(uVar7,2);
            uVar5 = FUN_1e5dcc41830(uVar7);
            local_230 = CONCAT44(uVar5,(undefined4)local_230);
          }
        }
      }
    }
    if (*param_2 == '\x01') {
      plVar15 = *(longlong **)(param_2 + 8);
      plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"angles");
      if ((*plVar10 != *plVar15) &&
         (pcVar8 = (char *)FUN_1e5dcc42820(param_2,"angles"), *pcVar8 == '\x02')) {
        uVar7 = FUN_1e5dcc42820(param_2,"angles");
        uVar9 = FUN_1e5dcc435a0(uVar7);
        if (1 < uVar9) {
          uVar7 = FUN_1e5dcc42820(param_2,"angles");
          uVar7 = FUN_1e5dcc43740(uVar7,0);
          uVar5 = FUN_1e5dcc41830(uVar7);
          local_228 = CONCAT44(local_228._4_4_,uVar5);
          uVar7 = FUN_1e5dcc42820(param_2,"angles");
          uVar7 = FUN_1e5dcc43740(uVar7,1);
          uVar5 = FUN_1e5dcc41830(uVar7);
          local_228 = CONCAT44(uVar5,(undefined4)local_228);
        }
      }
      if (*param_2 == '\x01') {
        plVar15 = *(longlong **)(param_2 + 8);
        plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"buttonMask");
        if (*plVar10 != *plVar15) {
          uVar7 = FUN_1e5dcc42820(param_2,"buttonMask");
          uVar5 = FUN_1e5dcc41980(uVar7);
          local_220 = CONCAT44(uVar5,(undefined4)local_220);
        }
        if (*param_2 == '\x01') {
          plVar15 = *(longlong **)(param_2 + 8);
          plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,&DAT_1e5dd26c9c4);
          if (*plVar10 != *plVar15) {
            uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd26c9c4);
            uVar5 = FUN_1e5dcc41830(uVar7);
            local_218 = CONCAT44(local_218._4_4_,uVar5);
          }
          if ((*param_2 == '\x01') &&
             (plVar15 = *(longlong **)(param_2 + 8),
             plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,&DAT_1e5dd26c9bc),
             *plVar10 != *plVar15)) {
            uVar7 = FUN_1e5dcc42820(param_2,&DAT_1e5dd26c9bc);
            uVar5 = FUN_1e5dcc41830(uVar7);
            local_218 = CONCAT44(uVar5,(undefined4)local_218);
          }
        }
      }
    }
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"waitUnit"), *plVar10 != *plVar15))
  {
    uVar7 = FUN_1e5dcc42820(param_2,"waitUnit");
    local_210 = FUN_1e5dcc41980(uVar7);
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"command"), *plVar10 != *plVar15)) {
    uVar7 = FUN_1e5dcc42820(param_2,"command");
    uVar7 = FUN_1e5dcc43b70(uVar7,local_98);
    FUN_1e5dcc1eb30(&local_208,uVar7);
    FUN_1e5dcc10ce0(local_98);
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"luaCode"), *plVar10 != *plVar15)) {
    uVar7 = FUN_1e5dcc42820(param_2,"luaCode");
    uVar7 = FUN_1e5dcc43b70(uVar7,local_98);
    FUN_1e5dcc1eb30(&local_1e8,uVar7);
    FUN_1e5dcc10ce0(local_98);
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"luaFile"), *plVar10 != *plVar15)) {
    uVar7 = FUN_1e5dcc42820(param_2,"luaFile");
    uVar7 = FUN_1e5dcc43b70(uVar7,local_98);
    FUN_1e5dcc1eb30(&local_1c8,uVar7);
    FUN_1e5dcc10ce0(local_98);
  }
  if (*param_2 == '\x01') {
    plVar15 = (longlong *)((longlong *)**(longlong **)(param_2 + 8))[1];
    cVar1 = *(char *)((longlong)plVar15 + 0x19);
    plVar10 = (longlong *)**(longlong **)(param_2 + 8);
    while (cVar1 == '\0') {
      uVar9 = plVar15[6];
      plVar14 = plVar15 + 4;
      if (0xf < (ulonglong)plVar15[7]) {
        plVar14 = (longlong *)*plVar14;
      }
      uVar17 = uVar9;
      if (0xc < uVar9) {
        uVar17 = 0xc;
      }
      iVar4 = memcmp(plVar14,"runLuaInMenu",uVar17);
      plVar14 = plVar15;
      if (iVar4 == 0) {
        if (uVar9 < 0xc) goto LAB_1e5dcd9ae76;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9ae76:
        plVar15 = plVar15 + 2;
        plVar14 = plVar10;
      }
      plVar15 = (longlong *)*plVar15;
      plVar10 = plVar14;
      cVar1 = *(char *)((longlong)plVar15 + 0x19);
    }
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      plVar15 = plVar10 + 4;
      uVar9 = plVar10[6];
      if (0xf < (ulonglong)plVar10[7]) {
        plVar15 = (longlong *)*plVar15;
      }
      uVar17 = uVar9;
      if (0xc < uVar9) {
        uVar17 = 0xc;
      }
      iVar4 = memcmp(plVar15,"runLuaInMenu",uVar17);
      if (iVar4 == 0) {
        if (uVar9 < 0xd) goto LAB_1e5dcd9ae81;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9ae81:
        if (plVar10 != (longlong *)**(undefined8 **)(param_2 + 8)) {
          uVar7 = FUN_1e5dcc42820(param_2,"runLuaInMenu");
          local_1a8 = FUN_1e5dcdad340(uVar7);
        }
      }
    }
    if (((*param_2 == '\x01') &&
        (plVar15 = *(longlong **)(param_2 + 8),
        plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"boxMin"), *plVar10 != *plVar15))
       && (pcVar8 = (char *)FUN_1e5dcc42820(param_2,"boxMin"), *pcVar8 == '\x02')) {
      uVar7 = FUN_1e5dcc42820(param_2,"boxMin");
      uVar9 = FUN_1e5dcc435a0(uVar7);
      if (2 < uVar9) {
        uVar7 = FUN_1e5dcc42820(param_2,"boxMin");
        uVar7 = FUN_1e5dcc43740(uVar7,0);
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_1a4 = CONCAT44(local_1a4._4_4_,uVar5);
        uVar7 = FUN_1e5dcc42820(param_2,"boxMin");
        uVar7 = FUN_1e5dcc43740(uVar7,1);
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_1a4 = CONCAT44(uVar5,(undefined4)local_1a4);
        uVar7 = FUN_1e5dcc42820(param_2,"boxMin");
        uVar7 = FUN_1e5dcc43740(uVar7,2);
        local_19c = FUN_1e5dcc41830(uVar7);
      }
    }
  }
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)(param_2 + 8);
    plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"boxMax");
    if ((*plVar10 != *plVar15) &&
       (pcVar8 = (char *)FUN_1e5dcc42820(param_2,"boxMax"), *pcVar8 == '\x02')) {
      uVar7 = FUN_1e5dcc42820(param_2,"boxMax");
      uVar9 = FUN_1e5dcc435a0(uVar7);
      if (2 < uVar9) {
        uVar7 = FUN_1e5dcc42820(param_2,"boxMax");
        uVar7 = FUN_1e5dcc43740(uVar7,0);
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_198 = CONCAT44(local_198._4_4_,uVar5);
        uVar7 = FUN_1e5dcc42820(param_2,"boxMax");
        uVar7 = FUN_1e5dcc43740(uVar7,1);
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_198 = CONCAT44(uVar5,(undefined4)local_198);
        uVar7 = FUN_1e5dcc42820(param_2,"boxMax");
        uVar7 = FUN_1e5dcc43740(uVar7,2);
        uVar5 = FUN_1e5dcc41830(uVar7);
        uStack_190 = CONCAT44(uStack_190._4_4_,uVar5);
      }
    }
    if ((*param_2 == '\x01') &&
       (plVar15 = *(longlong **)(param_2 + 8),
       plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"stuckMs"), *plVar10 != *plVar15))
    {
      uVar7 = FUN_1e5dcc42820(param_2,"stuckMs");
      uVar5 = FUN_1e5dcc41830(uVar7);
      uStack_190 = CONCAT44(uVar5,(undefined4)uStack_190);
    }
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"forwardMove"), *plVar10 != *plVar15
     )) {
    uVar7 = FUN_1e5dcc42820(param_2,"forwardMove");
    uVar5 = FUN_1e5dcc41830(uVar7);
    local_188 = CONCAT44(local_188._4_4_,uVar5);
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"sideMove"), *plVar10 != *plVar15))
  {
    uVar7 = FUN_1e5dcc42820(param_2,"sideMove");
    uVar5 = FUN_1e5dcc41830(uVar7);
    local_188 = CONCAT44(uVar5,(undefined4)local_188);
  }
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)(param_2 + 8);
    plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"mouseDx");
    if (*plVar10 != *plVar15) {
      uVar7 = FUN_1e5dcc42820(param_2,"mouseDx");
      uVar3 = FUN_1e5dcdad3a0(uVar7);
      local_180 = CONCAT22(local_180._2_2_,uVar3);
    }
    if ((*param_2 == '\x01') &&
       (plVar15 = *(longlong **)(param_2 + 8),
       plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"mouseDy"), *plVar10 != *plVar15))
    {
      uVar7 = FUN_1e5dcc42820(param_2,"mouseDy");
      uVar3 = FUN_1e5dcdad3a0(uVar7);
      local_180 = CONCAT22(uVar3,(undefined2)local_180);
    }
  }
  cVar1 = FUN_1e5dcc43300(param_2,"cmdOverrides");
  if ((cVar1 != '\0') &&
     (pcVar8 = (char *)FUN_1e5dcc42820(param_2,"cmdOverrides"), *pcVar8 == '\x01')) {
    uVar7 = FUN_1e5dcc42820(param_2,"cmdOverrides");
    cVar1 = FUN_1e5dcc43300(uVar7,"applyViewangles");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyViewangles");
      local_17c = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"viewangles");
    if ((cVar1 != '\0') && (pcVar8 = (char *)FUN_1e5dcc42820(uVar7,"viewangles"), *pcVar8 == '\x02')
       ) {
      uVar11 = FUN_1e5dcc42820(uVar7,"viewangles");
      uVar9 = FUN_1e5dcc435a0(uVar11);
      if (2 < uVar9) {
        uVar11 = FUN_1e5dcc42820(uVar7,"viewangles");
        uVar11 = FUN_1e5dcc43740(uVar11,0);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_178 = CONCAT44(local_178._4_4_,uVar5);
        uVar11 = FUN_1e5dcc42820(uVar7,"viewangles");
        uVar11 = FUN_1e5dcc43740(uVar11,1);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_178 = CONCAT44(uVar5,(undefined4)local_178);
        uVar11 = FUN_1e5dcc42820(uVar7,"viewangles");
        uVar11 = FUN_1e5dcc43740(uVar11,2);
        local_170 = FUN_1e5dcc41830(uVar11);
      }
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"applyMove");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyMove");
      local_16c = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,&DAT_1e5dd265d40);
    if ((cVar1 != '\0') &&
       (pcVar8 = (char *)FUN_1e5dcc42820(uVar7,&DAT_1e5dd265d40), *pcVar8 == '\x02')) {
      uVar11 = FUN_1e5dcc42820(uVar7,&DAT_1e5dd265d40);
      uVar9 = FUN_1e5dcc435a0(uVar11);
      if (2 < uVar9) {
        uVar11 = FUN_1e5dcc42820(uVar7,&DAT_1e5dd265d40);
        uVar11 = FUN_1e5dcc43740(uVar11,0);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_168 = CONCAT44(local_168._4_4_,uVar5);
        uVar11 = FUN_1e5dcc42820(uVar7,&DAT_1e5dd265d40);
        uVar11 = FUN_1e5dcc43740(uVar11,1);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_168 = CONCAT44(uVar5,(undefined4)local_168);
        uVar11 = FUN_1e5dcc42820(uVar7,&DAT_1e5dd265d40);
        uVar11 = FUN_1e5dcc43740(uVar11,2);
        local_160 = FUN_1e5dcc41830(uVar11);
      }
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyButtons");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyButtons");
      local_15c = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"buttons");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"buttons");
      local_158 = FUN_1e5dcc41980(uVar11);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyImpulse");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyImpulse");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_154 = CONCAT11(local_154._1_1_,uVar2);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"impulse");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"impulse");
      uVar2 = FUN_1e5dcc41980(uVar11);
      local_154 = CONCAT11(uVar2,(undefined1)local_154);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyWeaponselect");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyWeaponselect");
      local_152 = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"weaponselect");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"weaponselect");
      local_150 = FUN_1e5dcc41980(uVar11);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyWeaponsubtype");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyWeaponsubtype");
      local_14c = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"weaponsubtype");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"weaponsubtype");
      local_148 = FUN_1e5dcc41980(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"applyMouse");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyMouse");
      local_144 = FUN_1e5dcdad340(uVar11);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"mousex");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"mousex");
      uVar3 = FUN_1e5dcdad3a0(uVar11);
      local_142 = CONCAT62(local_142._2_6_,uVar3);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"mousey");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"mousey");
      uVar3 = FUN_1e5dcdad3a0(uVar11);
      local_142._0_4_ = CONCAT22(uVar3,(undefined2)local_142);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyScrollWheel");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyScrollWheel");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_142._0_5_ = CONCAT14(uVar2,(undefined4)local_142);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"scroll_wheel_speed");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"scroll_wheel_speed");
      uVar2 = FUN_1e5dcc41980(uVar11);
      local_142._0_6_ = CONCAT15(uVar2,(undefined5)local_142);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"applyWorldClicking");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyWorldClicking");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_142._0_7_ = CONCAT16(uVar2,(undefined6)local_142);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"world_clicking");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"world_clicking");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_142 = CONCAT17(uVar2,(undefined7)local_142);
    }
    cVar1 = FUN_1e5dcc43300(uVar7,"world_clicking_normal");
    if ((cVar1 != '\0') &&
       (pcVar8 = (char *)FUN_1e5dcc42820(uVar7,"world_clicking_normal"), *pcVar8 == '\x02')) {
      uVar11 = FUN_1e5dcc42820(uVar7,"world_clicking_normal");
      uVar9 = FUN_1e5dcc435a0(uVar11);
      if (2 < uVar9) {
        uVar11 = FUN_1e5dcc42820(uVar7,"world_clicking_normal");
        uVar11 = FUN_1e5dcc43740(uVar11,0);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_138 = CONCAT44(local_138._4_4_,uVar5);
        uVar11 = FUN_1e5dcc42820(uVar7,"world_clicking_normal");
        uVar11 = FUN_1e5dcc43740(uVar11,1);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_138 = CONCAT44(uVar5,(undefined4)local_138);
        uVar11 = FUN_1e5dcc42820(uVar7,"world_clicking_normal");
        uVar11 = FUN_1e5dcc43740(uVar11,2);
        uVar5 = FUN_1e5dcc41830(uVar11);
        local_130 = CONCAT44(local_130._4_4_,uVar5);
      }
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"applyIsTyping");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyIsTyping");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_130._0_5_ = CONCAT14(uVar2,(undefined4)local_130);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"istyping");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"istyping");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_130._0_6_ = CONCAT15(uVar2,(undefined5)local_130);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"applyIsForced");
    if (cVar1 != '\0') {
      uVar11 = FUN_1e5dcc42820(uVar7,"applyIsForced");
      uVar2 = FUN_1e5dcdad340(uVar11);
      local_130._0_7_ = CONCAT16(uVar2,(undefined6)local_130);
    }
    cVar1 = FUN_1e5dcc427e0(uVar7,"isforced");
    if (cVar1 != '\0') {
      uVar7 = FUN_1e5dcc42820(uVar7,"isforced");
      uVar2 = FUN_1e5dcdad340(uVar7);
      local_130 = CONCAT17(uVar2,(undefined7)local_130);
    }
  }
  cVar1 = FUN_1e5dcc43300(param_2,"targetStepIndex");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"targetStepIndex");
    uVar5 = FUN_1e5dcc41980(uVar7);
    local_128 = CONCAT44(local_128._4_4_,uVar5);
  }
  pcVar8 = param_2 + 8;
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)pcVar8;
    plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"elseStepIndex");
    if (*plVar10 != *plVar15) {
      uVar7 = FUN_1e5dcc42820(param_2,"elseStepIndex");
      uVar5 = FUN_1e5dcc41980(uVar7);
      local_128 = CONCAT44(uVar5,(undefined4)local_128);
    }
    if (*param_2 == '\x01') {
      plVar15 = *(longlong **)pcVar8;
      plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"repeatCount");
      if (*plVar10 != *plVar15) {
        uVar7 = FUN_1e5dcc42820(param_2,"repeatCount");
        local_120 = FUN_1e5dcc41980(uVar7);
      }
      if (*param_2 == '\x01') {
        plVar15 = (longlong *)((longlong *)**(longlong **)pcVar8)[1];
        cVar1 = *(char *)((longlong)plVar15 + 0x19);
        plVar10 = (longlong *)**(longlong **)pcVar8;
        while (cVar1 == '\0') {
          uVar9 = plVar15[6];
          plVar14 = plVar15 + 4;
          if (0xf < (ulonglong)plVar15[7]) {
            plVar14 = (longlong *)*plVar14;
          }
          uVar17 = uVar9;
          if (0xf < uVar9) {
            uVar17 = 0xf;
          }
          iVar4 = memcmp(plVar14,"conditionRadius",uVar17);
          plVar14 = plVar15;
          if (iVar4 == 0) {
            if (uVar9 < 0xf) goto LAB_1e5dcd9b964;
          }
          else if (iVar4 < 0) {
LAB_1e5dcd9b964:
            plVar15 = plVar15 + 2;
            plVar14 = plVar10;
          }
          plVar15 = (longlong *)*plVar15;
          plVar10 = plVar14;
          cVar1 = *(char *)((longlong)plVar15 + 0x19);
        }
        if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
          plVar15 = plVar10 + 4;
          uVar9 = plVar10[6];
          if (0xf < (ulonglong)plVar10[7]) {
            plVar15 = (longlong *)*plVar15;
          }
          uVar17 = uVar9;
          if (0xf < uVar9) {
            uVar17 = 0xf;
          }
          iVar4 = memcmp(plVar15,"conditionRadius",uVar17);
          if (iVar4 == 0) {
            if (uVar9 < 0x10) goto LAB_1e5dcd9b96f;
          }
          else if (iVar4 < 0) {
LAB_1e5dcd9b96f:
            if (plVar10 != (longlong *)**(undefined8 **)(param_2 + 8)) {
              uVar7 = FUN_1e5dcc42820(param_2,"conditionRadius");
              local_11c = FUN_1e5dcc41830(uVar7);
            }
          }
        }
      }
    }
  }
  cVar1 = FUN_1e5dcc43300(param_2,"conditionValue");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"conditionValue");
    local_118 = FUN_1e5dcc41830(uVar7);
  }
  pcVar8 = param_2 + 8;
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)pcVar8;
    plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"lookLerp");
    if (*plVar10 != *plVar15) {
      uVar7 = FUN_1e5dcc42820(param_2,"lookLerp");
      local_114 = FUN_1e5dcdad340(uVar7);
    }
    if (*param_2 == '\x01') {
      plVar15 = *(longlong **)pcVar8;
      plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"lookLerpMs");
      if (*plVar10 != *plVar15) {
        uVar7 = FUN_1e5dcc42820(param_2,"lookLerpMs");
        local_110 = FUN_1e5dcc41830(uVar7);
      }
      if ((*param_2 == '\x01') &&
         (plVar15 = *(longlong **)pcVar8,
         plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"lookSilent"),
         *plVar10 != *plVar15)) {
        uVar7 = FUN_1e5dcc42820(param_2,"lookSilent");
        uVar2 = FUN_1e5dcdad340(uVar7);
        local_10c = CONCAT11(local_10c._1_1_,uVar2);
      }
    }
  }
  cVar1 = FUN_1e5dcc43300(param_2,"gotoLookAtWaypoint");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"gotoLookAtWaypoint");
    uVar2 = FUN_1e5dcdad340(uVar7);
    local_10c = CONCAT11(uVar2,(undefined1)local_10c);
  }
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)(param_2 + 8);
    plVar10 = (longlong *)*plVar15;
    plVar14 = (longlong *)plVar10[1];
    plVar16 = plVar10;
    plVar13 = plVar15;
    if (*(char *)((longlong)plVar14 + 0x19) == '\0') {
      do {
        plVar13 = plVar14 + 4;
        if (0xf < (ulonglong)plVar14[7]) {
          plVar13 = (longlong *)*plVar13;
        }
        uVar6 = FUN_1e5dcc2e500(plVar13,plVar14[6],"gotoLookAtWaypointLerpMs",0x18);
        plVar16 = plVar14;
        if (0x7fffffff < uVar6) {
          plVar14 = plVar14 + 2;
          plVar16 = plVar10;
        }
        plVar14 = (longlong *)*plVar14;
        plVar10 = plVar16;
      } while (*(char *)((longlong)plVar14 + 0x19) == '\0');
      plVar13 = *(longlong **)(param_2 + 8);
    }
    if (*(char *)((longlong)plVar16 + 0x19) == '\0') {
      plVar10 = plVar16 + 4;
      if (0xf < (ulonglong)plVar16[7]) {
        plVar10 = (longlong *)*plVar10;
      }
      iVar4 = FUN_1e5dcc2e500(plVar10,plVar16[6],"gotoLookAtWaypointLerpMs",0x18);
      if (0 < iVar4) goto LAB_1e5dcd9bb50;
    }
    else {
LAB_1e5dcd9bb50:
      plVar16 = (longlong *)*plVar15;
    }
    if (plVar16 != (longlong *)*plVar13) {
      uVar7 = FUN_1e5dcc42820(param_2,"gotoLookAtWaypointLerpMs");
      local_108 = FUN_1e5dcc41830(uVar7);
    }
    if ((*param_2 == '\x01') &&
       (plVar15 = *(longlong **)(param_2 + 8),
       plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"gotoRun"), *plVar10 != *plVar15))
    {
      uVar7 = FUN_1e5dcc42820(param_2,"gotoRun");
      local_104 = FUN_1e5dcdad340(uVar7);
    }
  }
  cVar1 = FUN_1e5dcc43300(param_2,"gotoDestinationRadius");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"gotoDestinationRadius");
    uVar5 = FUN_1e5dcc41830(uVar7);
    local_100 = CONCAT44(local_100._4_4_,uVar5);
  }
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)(param_2 + 8);
    plVar10 = (longlong *)*plVar15;
    plVar14 = (longlong *)plVar10[1];
    plVar13 = plVar10;
    if (*(char *)((longlong)plVar14 + 0x19) == '\0') {
      do {
        uVar9 = plVar14[6];
        plVar15 = plVar14 + 4;
        if (0xf < (ulonglong)plVar14[7]) {
          plVar15 = (longlong *)*plVar15;
        }
        uVar17 = uVar9;
        if (0x19 < uVar9) {
          uVar17 = 0x19;
        }
        iVar4 = memcmp(plVar15,"gotoEntityRepathThreshold",uVar17);
        plVar10 = plVar14;
        if (iVar4 == 0) {
          if (uVar9 < 0x19) goto LAB_1e5dcd9be3a;
        }
        else if (iVar4 < 0) {
LAB_1e5dcd9be3a:
          plVar14 = plVar14 + 2;
          plVar10 = plVar13;
        }
        plVar14 = (longlong *)*plVar14;
        plVar13 = plVar10;
      } while (*(char *)((longlong)plVar14 + 0x19) == '\0');
      plVar15 = *(longlong **)(param_2 + 8);
    }
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      plVar14 = plVar10 + 4;
      if (0xf < (ulonglong)plVar10[7]) {
        plVar14 = (longlong *)*plVar14;
      }
      iVar4 = FUN_1e5dcc2e500(plVar14,plVar10[6],"gotoEntityRepathThreshold",0x19);
      if ((iVar4 < 1) && (plVar10 != (longlong *)*plVar15)) {
        uVar7 = FUN_1e5dcc42820(param_2,"gotoEntityRepathThreshold");
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_100 = CONCAT44(uVar5,(undefined4)local_100);
      }
    }
    if (*param_2 != '\x01') goto LAB_1e5dcd9bd53;
    plVar15 = (longlong *)((longlong *)**(longlong **)(param_2 + 8))[1];
    cVar1 = *(char *)((longlong)plVar15 + 0x19);
    plVar10 = (longlong *)**(longlong **)(param_2 + 8);
    while (cVar1 == '\0') {
      uVar9 = plVar15[6];
      plVar14 = plVar15 + 4;
      if (0xf < (ulonglong)plVar15[7]) {
        plVar14 = (longlong *)*plVar14;
      }
      uVar17 = uVar9;
      if (0x17 < uVar9) {
        uVar17 = 0x17;
      }
      iVar4 = memcmp(plVar14,"gotoEntityRescanOnReach",uVar17);
      plVar14 = plVar15;
      if (iVar4 == 0) {
        if (uVar9 < 0x17) goto LAB_1e5dcd9be4c;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9be4c:
        plVar15 = plVar15 + 2;
        plVar14 = plVar10;
      }
      plVar15 = (longlong *)*plVar15;
      plVar10 = plVar14;
      cVar1 = *(char *)((longlong)plVar15 + 0x19);
    }
    if (*(char *)((longlong)plVar10 + 0x19) != '\0') goto LAB_1e5dcd9bd53;
    plVar15 = plVar10 + 4;
    uVar9 = plVar10[6];
    if (0xf < (ulonglong)plVar10[7]) {
      plVar15 = (longlong *)*plVar15;
    }
    uVar17 = uVar9;
    if (0x17 < uVar9) {
      uVar17 = 0x17;
    }
    iVar4 = memcmp(plVar15,"gotoEntityRescanOnReach",uVar17);
    if (iVar4 == 0) {
      if (uVar9 < 0x18) goto LAB_1e5dcd9be5e;
      goto LAB_1e5dcd9bd53;
    }
    if (-1 < iVar4) goto LAB_1e5dcd9bd53;
LAB_1e5dcd9be5e:
    if (plVar10 == (longlong *)**(undefined8 **)(param_2 + 8)) goto LAB_1e5dcd9bd53;
    uVar7 = FUN_1e5dcc42820(param_2,"gotoEntityRescanOnReach");
    local_f8 = FUN_1e5dcdad340(uVar7);
  }
  else {
LAB_1e5dcd9bd53:
    local_f8 = 0;
  }
  cVar1 = FUN_1e5dcc43300(param_2,"customNodeRadius");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"customNodeRadius");
    local_f4 = FUN_1e5dcc41830(uVar7);
  }
  if (*param_2 == '\x01') {
    plVar15 = (longlong *)((longlong *)**(longlong **)(param_2 + 8))[1];
    cVar1 = *(char *)((longlong)plVar15 + 0x19);
    plVar10 = (longlong *)**(longlong **)(param_2 + 8);
    while (cVar1 == '\0') {
      uVar9 = plVar15[6];
      plVar14 = plVar15 + 4;
      if (0xf < (ulonglong)plVar15[7]) {
        plVar14 = (longlong *)*plVar14;
      }
      uVar17 = uVar9;
      if (0x16 < uVar9) {
        uVar17 = 0x16;
      }
      iVar4 = memcmp(plVar14,"gotoEntityAllowDormant",uVar17);
      plVar14 = plVar15;
      if (iVar4 == 0) {
        if (uVar9 < 0x16) goto LAB_1e5dcd9be97;
      }
      else if (iVar4 < 0) {
LAB_1e5dcd9be97:
        plVar15 = plVar15 + 2;
        plVar14 = plVar10;
      }
      plVar15 = (longlong *)*plVar15;
      plVar10 = plVar14;
      cVar1 = *(char *)((longlong)plVar15 + 0x19);
    }
    if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
      plVar15 = plVar10 + 4;
      uVar9 = plVar10[6];
      if (0xf < (ulonglong)plVar10[7]) {
        plVar15 = (longlong *)*plVar15;
      }
      uVar17 = uVar9;
      if (0x16 < uVar9) {
        uVar17 = 0x16;
      }
      iVar4 = memcmp(plVar15,"gotoEntityAllowDormant",uVar17);
      if (iVar4 == 0) {
        if (0x16 < uVar9) goto LAB_1e5dcd9becc;
      }
      else if (-1 < iVar4) goto LAB_1e5dcd9becc;
      if (plVar10 != (longlong *)**(undefined8 **)(param_2 + 8)) {
        uVar7 = FUN_1e5dcc42820(param_2,"gotoEntityAllowDormant");
        local_f0 = FUN_1e5dcdad340(uVar7);
      }
    }
  }
LAB_1e5dcd9becc:
  cVar1 = FUN_1e5dcc43300(param_2,"parentStepIndex");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"parentStepIndex");
    local_ec = FUN_1e5dcc41980(uVar7);
  }
  if ((*param_2 == '\x01') &&
     (plVar15 = *(longlong **)(param_2 + 8),
     plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"signalName"), *plVar10 != *plVar15)
     ) {
    uVar7 = FUN_1e5dcc42820(param_2,"signalName");
    uVar7 = FUN_1e5dcc43b70(uVar7,local_98);
    FUN_1e5dcc1eb30(&local_e8,uVar7);
    FUN_1e5dcc10ce0(local_98);
  }
  cVar1 = FUN_1e5dcc43300(param_2,"entityClassname");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"entityClassname");
    uVar7 = FUN_1e5dcc43b70(uVar7,local_98);
    FUN_1e5dcc1eb30(&local_c8,uVar7);
    FUN_1e5dcc10ce0(local_98);
  }
  cVar1 = FUN_1e5dcc43300(param_2,"targetEntityIndex");
  if (cVar1 != '\0') {
    uVar7 = FUN_1e5dcc42820(param_2,"targetEntityIndex");
    local_a8 = FUN_1e5dcc41980(uVar7);
  }
  if (*param_2 == '\x01') {
    plVar15 = *(longlong **)(param_2 + 8);
    plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"nodeId");
    if (*plVar10 != *plVar15) {
      pcVar8 = (char *)FUN_1e5dcc42820(param_2,"nodeId");
      cVar1 = *pcVar8;
      switch(cVar1) {
      default:
        local_res10 = FUN_1e5dcc45a80(pcVar8);
        uVar7 = FUN_1e5dcc44310(local_98,"type must be number, but is ",&local_res10);
        FUN_1e5dcc43cd0(local_70,0x12e,uVar7);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_70,&DAT_1e5dd2f18d0);
      case '\x04':
        if (cVar1 == '\x04') {
          pdVar18 = (double *)(pcVar8 + 8);
        }
        local_9c = (uint)*(byte *)pdVar18;
        break;
      case '\x05':
        puVar12 = (uint *)FUN_1e5dcc4ec30(pcVar8);
        local_9c = *puVar12;
        break;
      case '\x06':
        if (cVar1 == '\x06') {
          pdVar18 = (double *)(pcVar8 + 8);
        }
        local_9c = *(uint *)pdVar18;
        break;
      case '\a':
        if (cVar1 == '\a') {
          pdVar18 = (double *)(pcVar8 + 8);
        }
        local_9c = (uint)(longlong)*pdVar18;
      }
    }
    if (*param_2 == '\x01') {
      plVar15 = *(longlong **)(param_2 + 8);
      plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"nodePosX");
      if (*plVar10 != *plVar15) {
        uVar7 = FUN_1e5dcc42820(param_2,"nodePosX");
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_a4 = CONCAT44(local_a4._4_4_,uVar5);
      }
      if ((*param_2 == '\x01') &&
         (plVar15 = *(longlong **)(param_2 + 8),
         plVar10 = (longlong *)FUN_1e5dcc43f50(plVar15,&local_res10,"nodePosY"),
         *plVar10 != *plVar15)) {
        uVar7 = FUN_1e5dcc42820(param_2,"nodePosY");
        uVar5 = FUN_1e5dcc41830(uVar7);
        local_a4 = CONCAT44(uVar5,(undefined4)local_a4);
      }
    }
  }
  FUN_1e5dccc15e0(param_1,&local_238);
  FUN_1e5dccc1570(&local_238);
  return param_1;
}

