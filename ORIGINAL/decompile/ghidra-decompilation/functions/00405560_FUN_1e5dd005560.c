/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005560
 * RVA: 0x405560
 * Ghidra symbol: FUN_1e5dd005560
 * Signature: undefined FUN_1e5dd005560(void)
 */

int FUN_1e5dd005560(longlong param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar22;
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar23;
  uint local_d8;
  uint local_d4;
  ulonglong local_c8;
  ulonglong uStack_c0;
  longlong *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  byte *local_88;
  longlong local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong local_60;
  undefined1 local_58 [32];
  
  local_80 = *(longlong *)(param_1 + 0x10);
  local_60 = *(longlong *)(param_1 + 0x18);
  uVar15 = 0;
  local_70 = (longlong *)(local_80 + 0x30);
  local_78 = (longlong *)(local_80 + 0x20);
  local_88 = param_3;
  local_68 = local_70;
  do {
    plVar12 = local_78;
    pbVar18 = local_88;
    *local_88 = 0;
    puVar6 = (ulonglong *)FUN_1e5dd010ae0(local_58);
    local_d4 = 0;
    local_c8 = 0;
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    local_d8 = 0;
    uVar13 = uVar15;
    uVar14 = uVar15;
    do {
      uVar16 = local_c8;
      uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff20 >> 0x20);
      uVar21 = (uint)uVar14;
      puVar3 = (undefined8 *)*plVar12;
      local_b8 = plVar12;
      if ((puVar3 != (undefined8 *)0x0) && (*(char *)((longlong)puVar3 + 0x66) == '\0')) {
        if (*(char *)((longlong)puVar3 + 0x65) == '\0') {
          local_d8 = (int)uVar13 + 1;
          uVar13 = (ulonglong)local_d8;
          local_b8 = plVar12;
        }
        else {
          bVar1 = *(byte *)((longlong)puVar3 + 0x67);
          *pbVar18 = bVar1;
          if ((*(int *)((longlong)puVar3 + 0x5c) == 0) && (bVar1 == 0)) {
            iVar20 = FUN_1e5dd002160(puVar3[5],param_2,0,pbVar18);
            *(int *)((longlong)puVar3 + 0x5c) = iVar20;
            if (iVar20 == 0) {
              if (*pbVar18 == 0) {
                local_a8 = puVar3[8];
                uStack_a0 = puVar3[9];
                lVar8 = puVar3[10];
                local_98 = uVar4;
                uStack_90 = uVar5;
                lVar7 = FUN_1e5dd010b70(&local_98,&local_a8);
                uVar16 = local_c8;
                if (lVar8 <= lVar7) {
                  FUN_1e5dcfe9190(param_2,"%s connect timeout after %lldms, move on!",*puVar3,lVar8)
                  ;
                  *(undefined4 *)(puVar3 + 0xc) = 0x274c;
                  *(undefined4 *)((longlong)puVar3 + 0x5c) = 0x1c;
                  uVar16 = local_c8;
                }
              }
              else {
                *(undefined2 *)((longlong)puVar3 + 0x66) = 0x101;
              }
            }
            else if (iVar20 == 8) {
              *(undefined1 *)((longlong)puVar3 + 0x69) = 1;
            }
          }
          uVar2 = *(undefined4 *)((longlong)puVar3 + 0x5c);
          *(undefined4 *)((longlong)puVar3 + 0x5c) = uVar2;
          in_stack_ffffffffffffff20 = CONCAT44(uVar23,(uint)*pbVar18);
          in_stack_ffffffffffffff18 = CONCAT44(uVar22,uVar2);
          FUN_1e5dcfe91e0(param_2,param_1,"%s connect -> %d, connected=%d",*puVar3,
                          in_stack_ffffffffffffff18,in_stack_ffffffffffffff20);
          if (*(int *)((longlong)puVar3 + 0x5c) == 0) {
            if (*pbVar18 != 0) {
              local_70 = local_68;
              *local_68 = (longlong)puVar3;
              *(undefined8 *)(local_80 + 0x20 + uVar16 * 8) = 0;
              break;
            }
            local_d4 = uVar21 + 1;
            uVar14 = (ulonglong)local_d4;
          }
          else if (*(char *)((longlong)puVar3 + 0x66) == '\0') {
            if (*(int *)(puVar3 + 0xc) != 0) {
              *(int *)(param_2 + 0xcb0) = *(int *)(puVar3 + 0xc);
              WSASetLastError(*(int *)(puVar3 + 0xc));
            }
            uVar13 = uVar15;
            if (*(int *)(param_2 + 0x9b8) != 0) {
              local_98 = *(ulonglong *)(param_2 + 0xb78);
              uStack_90 = *(undefined8 *)(param_2 + 0xb80);
              local_a8 = uVar4;
              uStack_a0 = uVar5;
              lVar8 = FUN_1e5dd010b70(&local_a8,&local_98);
              uVar13 = (ulonglong)*(uint *)(param_2 + 0x9b8) - lVar8;
              if (uVar13 == 0) {
                uVar13 = 0xffffffffffffffff;
              }
            }
            local_98 = *(ulonglong *)(param_2 + 0xb68);
            uStack_90 = *(ulonglong *)(param_2 + 0xb70);
            uVar16 = 300000;
            if (*(uint *)(param_2 + 0x9bc) != 0) {
              uVar16 = (ulonglong)*(uint *)(param_2 + 0x9bc);
            }
            local_a8 = uVar4;
            uStack_a0 = uVar5;
            lVar8 = FUN_1e5dd010b70(&local_a8,&local_98);
            uVar16 = uVar16 - lVar8;
            if (uVar16 == 0) {
              uVar16 = 0xffffffffffffffff;
            }
            uVar17 = uVar16;
            if ((uVar13 != 0) && (uVar17 = uVar13, (longlong)uVar16 < (longlong)uVar13)) {
              uVar17 = uVar16;
            }
            if (*(int *)(param_1 + 0x20) == 0) {
              lVar8 = puVar3[2];
              if (lVar8 == 0) {
LAB_1e5dd0057b7:
                puVar3[2] = 0;
                if (*(char *)((longlong)puVar3 + 0x69) != '\0') {
                  puVar3[2] = puVar3[1];
                  *(undefined1 *)((longlong)puVar3 + 100) = 1;
                  *(undefined1 *)((longlong)puVar3 + 0x69) = 0;
                }
              }
              else {
                do {
                  lVar8 = *(longlong *)(lVar8 + 0x28);
                  if (lVar8 == 0) goto LAB_1e5dd0057b7;
                } while (*(int *)(lVar8 + 4) != *(int *)(puVar3 + 3));
                puVar3[2] = lVar8;
              }
              FUN_1e5dd0050c0(param_1,param_2,puVar3,uVar17);
            }
            else {
              *(undefined8 *)((longlong)puVar3 + 0x5c) = 7;
              *(undefined2 *)((longlong)puVar3 + 0x66) = 1;
              *(undefined1 *)((longlong)puVar3 + 0x65) = 1;
            }
            if (*(char *)((longlong)puVar3 + 0x66) == '\0') {
              FUN_1e5dcfe91e0(param_2,param_1,"%s trying next",*puVar3);
              local_d4 = uVar21 + 1;
              uVar14 = (ulonglong)local_d4;
              FUN_1e5dcff9af0(param_2);
              uVar16 = local_c8;
              pbVar18 = local_88;
            }
            else {
              FUN_1e5dcfe91e0(param_2,param_1,"%s done",*puVar3);
              uVar16 = local_c8;
              pbVar18 = local_88;
            }
          }
          uVar13 = (ulonglong)local_d8;
        }
      }
      uVar21 = (uint)uVar14;
      local_c8 = uVar16 + 1;
      plVar12 = local_b8 + 1;
      local_b8 = plVar12;
    } while (local_c8 < 2);
    if (*local_70 != 0) {
      *pbVar18 = 1;
      goto LAB_1e5dd005ce4;
    }
    if ((uVar21 == 0) && (local_d8 == 0)) goto LAB_1e5dd005b9f;
    uVar13 = uVar15;
    if (*(int *)(param_2 + 0x9b8) != 0) {
      local_98 = *(ulonglong *)(param_2 + 0xb78);
      uStack_90 = *(undefined8 *)(param_2 + 0xb80);
      local_a8 = uVar4;
      uStack_a0 = uVar5;
      lVar8 = FUN_1e5dd010b70(&local_a8,&local_98);
      uVar13 = (ulonglong)*(uint *)(param_2 + 0x9b8) - lVar8;
      if (uVar13 == 0) {
        uVar13 = 0xffffffffffffffff;
      }
    }
    local_98 = *(ulonglong *)(param_2 + 0xb68);
    uStack_90 = *(ulonglong *)(param_2 + 0xb70);
    uVar14 = 300000;
    if (*(uint *)(param_2 + 0x9bc) != 0) {
      uVar14 = (ulonglong)*(uint *)(param_2 + 0x9bc);
    }
    local_a8 = uVar4;
    uStack_a0 = uVar5;
    lVar8 = FUN_1e5dd010b70(&local_a8,&local_98);
    uVar14 = uVar14 - lVar8;
    if (uVar14 == 0) {
      uVar14 = 0xffffffffffffffff;
    }
    uVar16 = uVar14;
    if ((uVar13 != 0) && (uVar16 = uVar13, (longlong)uVar14 < (longlong)uVar13)) {
      uVar16 = uVar14;
    }
    if ((longlong)uVar16 < 0) {
      local_98 = *(ulonglong *)(param_2 + 0xb68);
      uStack_90 = *(undefined8 *)(param_2 + 0xb70);
      local_a8 = uVar4;
      uStack_a0 = uVar5;
      uVar11 = FUN_1e5dd010b70(&local_a8,&local_98);
      FUN_1e5dcfe90a0(param_2,"Connection timeout after %lld ms",uVar11);
      return 0x1c;
    }
    if ((int)local_d8 < 1) break;
    iVar19 = 0;
    puVar3 = (undefined8 *)*local_78;
    iVar20 = 0;
    if ((puVar3 != (undefined8 *)0x0) &&
       (iVar20 = iVar19, *(char *)((longlong)puVar3 + 0x65) == '\0')) {
      if ((puVar3[6] == 0) || (*(char *)(puVar3[6] + 0x66) == '\0')) {
        local_b8 = *(longlong **)(local_80 + 0x38);
        uStack_b0 = *(undefined4 *)(local_80 + 0x40);
        uStack_ac = *(undefined4 *)(local_80 + 0x44);
        local_c8 = uVar4;
        uStack_c0 = uVar5;
        lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
        if (lVar8 < (longlong)puVar3[7]) goto LAB_1e5dd005a59;
      }
      uVar13 = uVar15;
      if (*(int *)(param_2 + 0x9b8) != 0) {
        local_b8 = *(longlong **)(param_2 + 0xb78);
        uStack_b0 = *(undefined4 *)(param_2 + 0xb80);
        uStack_ac = *(undefined4 *)(param_2 + 0xb84);
        local_c8 = uVar4;
        uStack_c0 = uVar5;
        lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
        uVar13 = (ulonglong)*(uint *)(param_2 + 0x9b8) - lVar8;
        if (uVar13 == 0) {
          uVar13 = 0xffffffffffffffff;
        }
      }
      local_b8 = *(longlong **)(param_2 + 0xb68);
      uStack_b0 = *(undefined4 *)(param_2 + 0xb70);
      uStack_ac = *(undefined4 *)(param_2 + 0xb74);
      uVar14 = 300000;
      if (*(uint *)(param_2 + 0x9bc) != 0) {
        uVar14 = (ulonglong)*(uint *)(param_2 + 0x9bc);
      }
      local_c8 = uVar4;
      uStack_c0 = uVar5;
      lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
      uVar14 = uVar14 - lVar8;
      if (uVar14 == 0) {
        uVar14 = 0xffffffffffffffff;
      }
      uVar16 = uVar14;
      if ((uVar13 != 0) && (uVar16 = uVar13, (longlong)uVar14 < (longlong)uVar13)) {
        uVar16 = uVar14;
      }
      FUN_1e5dd0050c0(param_1,param_2,puVar3,uVar16);
      if (*(char *)((longlong)puVar3 + 0x66) == '\0') {
        in_stack_ffffffffffffff18 = puVar3[10];
        FUN_1e5dcfe91e0(param_2,param_1,"%s starting (timeout=%lldms)",*puVar3,
                        in_stack_ffffffffffffff18);
        local_d4 = local_d4 + 1;
        iVar20 = 1;
      }
      else {
        FUN_1e5dcfe91e0(param_2,param_1,"%s done",*puVar3);
      }
    }
LAB_1e5dd005a59:
    puVar3 = *(undefined8 **)(local_80 + 0x28);
    if ((puVar3 != (undefined8 *)0x0) && (*(char *)((longlong)puVar3 + 0x65) == '\0')) {
      if ((puVar3[6] == 0) || (*(char *)(puVar3[6] + 0x66) == '\0')) {
        local_b8 = *(longlong **)(local_80 + 0x38);
        uStack_b0 = *(undefined4 *)(local_80 + 0x40);
        uStack_ac = *(undefined4 *)(local_80 + 0x44);
        local_c8 = uVar4;
        uStack_c0 = uVar5;
        lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
        if (lVar8 < (longlong)puVar3[7]) goto LAB_1e5dd005b79;
      }
      uVar13 = uVar15;
      if (*(int *)(param_2 + 0x9b8) != 0) {
        local_b8 = *(longlong **)(param_2 + 0xb78);
        uStack_b0 = *(undefined4 *)(param_2 + 0xb80);
        uStack_ac = *(undefined4 *)(param_2 + 0xb84);
        local_c8 = uVar4;
        uStack_c0 = uVar5;
        lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
        uVar13 = (ulonglong)*(uint *)(param_2 + 0x9b8) - lVar8;
        if (uVar13 == 0) {
          uVar13 = 0xffffffffffffffff;
        }
      }
      local_b8 = *(longlong **)(param_2 + 0xb68);
      uStack_b0 = *(undefined4 *)(param_2 + 0xb70);
      uStack_ac = *(undefined4 *)(param_2 + 0xb74);
      uVar14 = 300000;
      if (*(uint *)(param_2 + 0x9bc) != 0) {
        uVar14 = (ulonglong)*(uint *)(param_2 + 0x9bc);
      }
      local_c8 = uVar4;
      uStack_c0 = uVar5;
      lVar8 = FUN_1e5dd010b70(&local_c8,&local_b8);
      uVar14 = uVar14 - lVar8;
      if (uVar14 == 0) {
        uVar14 = 0xffffffffffffffff;
      }
      uVar16 = uVar14;
      if ((uVar13 != 0) && (uVar16 = uVar13, (longlong)uVar14 < (longlong)uVar13)) {
        uVar16 = uVar14;
      }
      FUN_1e5dd0050c0(param_1,param_2,puVar3,uVar16);
      if (*(char *)((longlong)puVar3 + 0x66) == '\0') {
        in_stack_ffffffffffffff18 = puVar3[10];
        FUN_1e5dcfe91e0(param_2,param_1,"%s starting (timeout=%lldms)",*puVar3,
                        in_stack_ffffffffffffff18);
        local_d4 = local_d4 + 1;
        iVar20 = iVar20 + 1;
      }
      else {
        FUN_1e5dcfe91e0(param_2,param_1,"%s done",*puVar3);
      }
    }
LAB_1e5dd005b79:
    uVar21 = local_d4;
  } while (iVar20 != 0);
  if ((int)uVar21 < 1) {
LAB_1e5dd005b9f:
    FUN_1e5dcfe91e0(param_2,param_1,"all eyeballers failed");
    plVar12 = local_78;
    do {
      puVar3 = (undefined8 *)*plVar12;
      if (((puVar3 != (undefined8 *)0x0) &&
          (FUN_1e5dcfe91e0(param_2,param_1,"%s assess started=%d, result=%d",*puVar3,
                           *(undefined1 *)((longlong)puVar3 + 0x65),
                           *(undefined4 *)((longlong)puVar3 + 0x5c)),
          *(char *)((longlong)puVar3 + 0x65) != '\0')) &&
         (iVar20 = *(int *)((longlong)puVar3 + 0x5c), iVar20 != 0)) goto LAB_1e5dd005c01;
      uVar15 = uVar15 + 1;
      plVar12 = plVar12 + 1;
    } while (uVar15 < 2);
    iVar20 = 7;
LAB_1e5dd005c01:
    lVar8 = local_60;
    if (*(char *)(local_60 + 0x3b9) == '\0') {
      if (*(char *)(local_60 + 0x3b8) == '\0') {
        if (*(char *)(local_60 + 0x3c0) == '\0') {
          uVar11 = *(undefined8 *)(local_60 + 0x68);
        }
        else {
          uVar11 = *(undefined8 *)(local_60 + 0x98);
        }
      }
      else {
        uVar11 = *(undefined8 *)(local_60 + 0xf0);
      }
    }
    else {
      uVar11 = *(undefined8 *)(local_60 + 0xb8);
    }
    local_98 = *(ulonglong *)(param_2 + 0xb68);
    uStack_90 = *(undefined8 *)(param_2 + 0xb70);
    local_a8 = uVar4;
    uStack_a0 = uVar5;
    uVar9 = FUN_1e5dd0128d0(iVar20);
    uVar10 = FUN_1e5dd010b70(&local_a8,&local_98);
    FUN_1e5dcfe90a0(param_2,"Failed to connect to %s port %u after %lld ms: %s",uVar11,
                    *(undefined4 *)(lVar8 + 0x174),uVar10,uVar9);
    if (*(int *)(param_2 + 0xcb0) == 0x274c) {
      iVar20 = 0x1c;
    }
  }
  else {
    *local_88 = 0;
LAB_1e5dd005ce4:
    iVar20 = 0;
  }
  return iVar20;
}

