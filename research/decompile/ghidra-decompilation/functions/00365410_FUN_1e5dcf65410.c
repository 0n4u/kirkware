/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf65410
 * RVA: 0x365410
 * Ghidra symbol: FUN_1e5dcf65410
 * Signature: undefined FUN_1e5dcf65410(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dcf65410(undefined8 *param_1,longlong param_2,undefined8 *param_3,uint *param_4,
               ulonglong param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char ****ppppcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char ****ppppcVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStack_188 [32];
  char local_168;
  char local_167;
  undefined1 local_166;
  byte local_165 [5];
  undefined8 *local_160;
  int local_158;
  int local_154;
  undefined8 local_150;
  uint local_148 [2];
  int local_140 [2];
  undefined8 local_138;
  char *local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 local_118;
  int *local_110;
  char **local_108;
  uint *local_100;
  undefined1 *local_f8;
  undefined1 local_f0 [8];
  undefined1 local_e8 [16];
  char *local_d8;
  undefined8 *local_d0;
  int *local_c8;
  undefined8 *local_c0;
  char ***local_b8;
  undefined8 *local_b0;
  char *local_a8;
  uint *local_a0;
  undefined1 *local_98;
  char ***local_88 [2];
  longlong local_78;
  ulonglong local_70;
  longlong local_58;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  local_150 = param_5;
  local_138 = *param_3;
  local_158 = *(int *)(param_3 + 1);
  local_166 = 0x30;
  local_168 = (char)(param_5 >> 0x28);
  uVar14 = (ulonglong)(local_158 + (uint)(local_168 != '\0'));
  local_160 = param_3;
  if ((param_5 >> 0x30 & 1) == 0) {
    local_167 = '.';
  }
  else {
    local_167 = FUN_1e5dcf64140(param_6);
  }
  uVar2 = *(uint *)((longlong)param_3 + 0xc);
  local_154 = uVar2 + local_158;
  iVar10 = local_154 + -1;
  cVar8 = (char)(local_150 >> 0x20);
  iVar1 = (int)local_150;
  if (cVar8 != '\x01') {
    if (cVar8 != '\0') {
LAB_1e5dcf65501:
      if ((int)uVar2 < 0) {
        if (0 < local_154) {
          local_148[0] = 0;
          if ((local_150 & 0x4000000000000) != 0) {
            local_148[0] = iVar1 - local_158;
          }
          uVar2 = 0;
          if (0 < (int)local_148[0]) {
            uVar2 = local_148[0];
          }
          FUN_1e5dcf6e9c0(&local_d8,param_6,local_150._6_1_ & 1);
          uVar3 = FUN_1e5dcf715c0(&local_d8,local_154);
          uVar12 = uVar14 + (uVar2 + 1) + (ulonglong)uVar3;
          local_130 = &local_168;
          local_128 = &local_138;
          local_120 = (byte *)&local_158;
          local_118 = &local_154;
          local_110 = (int *)&local_167;
          local_108 = &local_d8;
          local_100 = local_148;
          local_f8 = &local_166;
          uVar14 = *param_4 - uVar12;
          if (*param_4 <= uVar12) {
            uVar14 = 0;
          }
          uVar15 = uVar14 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
          if (*(ulonglong *)(param_2 + 0x10) <
              uVar14 * *(byte *)((longlong)param_4 + 0xf) + uVar12 + *(longlong *)(param_2 + 8)) {
            (**(code **)(param_2 + 0x18))(param_2);
          }
          if (uVar15 != 0) {
            plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_160,param_2,uVar15,(longlong)param_4 + 0xb);
            param_2 = *plVar5;
          }
          puVar6 = (undefined8 *)FUN_1e5dcf6ff20(&local_130,&local_160,param_2);
          uVar7 = *puVar6;
          if (uVar14 - uVar15 != 0) {
            puVar6 = (undefined8 *)
                     FUN_1e5dcf65ac0(&local_160,uVar7,uVar14 - uVar15,(longlong)param_4 + 0xb);
            uVar7 = *puVar6;
          }
          *param_1 = uVar7;
          FUN_1e5dcf6eea0(&local_d8);
          return param_1;
        }
        local_140[0] = -local_154;
        if (((local_158 == 0) && (-1 < iVar1)) && (iVar1 < local_140[0])) {
          local_140[0] = iVar1;
        }
        if (((local_140[0] == 0) && (local_158 == 0)) && ((local_150 & 0x4000000000000) == 0)) {
          local_165[0] = 0;
        }
        else {
          local_165[0] = 1;
        }
        uVar14 = uVar14 + ((uint)local_165[0] + local_140[0] + 1);
        local_130 = &local_168;
        local_128 = (undefined8 *)&local_166;
        local_120 = local_165;
        local_118 = (int *)&local_167;
        local_110 = local_140;
        local_108 = (char **)&local_138;
        local_100 = (uint *)&local_158;
        uVar12 = *param_4 - uVar14;
        if (*param_4 <= uVar14) {
          uVar12 = 0;
        }
        uVar15 = uVar12 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
        if (*(ulonglong *)(param_2 + 0x10) <
            *(byte *)((longlong)param_4 + 0xf) * uVar12 + *(longlong *)(param_2 + 8) + uVar14) {
          (**(code **)(param_2 + 0x18))(param_2);
        }
        if (uVar15 != 0) {
          plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_160,param_2,uVar15,(longlong)param_4 + 0xb);
          param_2 = *plVar5;
        }
        puVar6 = (undefined8 *)FUN_1e5dcf6f510(&local_130,&local_160,param_2);
        uVar7 = *puVar6;
        if (uVar12 - uVar15 != 0) {
          puVar6 = (undefined8 *)
                   FUN_1e5dcf65ac0(&local_160,uVar7,uVar12 - uVar15,(longlong)param_4 + 0xb);
          uVar7 = *puVar6;
        }
        *param_1 = uVar7;
        return param_1;
      }
      lVar13 = uVar14 + uVar2;
      local_148[0] = iVar1 - local_154;
      if ((local_150 & 0x4000000000000) != 0) {
        lVar13 = lVar13 + 1;
        if ((int)local_148[0] < 1) {
          if (cVar8 != '\x02') {
            local_148[0] = 0;
          }
        }
        else {
          lVar13 = lVar13 + (ulonglong)local_148[0];
        }
      }
      FUN_1e5dcf6e9c0(local_88,param_6,local_150._6_1_ & 1);
      uVar14 = 0;
      ppppcVar11 = local_88;
      if (0xf < local_70) {
        ppppcVar11 = (char ****)local_88[0];
      }
      iVar10 = 0;
      do {
        if (local_58 == 0) {
LAB_1e5dcf655c0:
          iVar1 = 0x7fffffff;
        }
        else {
          ppppcVar4 = local_88;
          if (0xf < local_70) {
            ppppcVar4 = (char ****)local_88[0];
          }
          if (ppppcVar11 == (char ****)((longlong)ppppcVar4 + local_78)) {
            ppppcVar4 = local_88;
            if (0xf < local_70) {
              ppppcVar4 = (char ****)local_88[0];
            }
            iVar10 = iVar10 + *(char *)((longlong)ppppcVar4 + local_78 + -1);
            iVar1 = iVar10;
          }
          else {
            cVar8 = *(char *)ppppcVar11;
            if (0x7d < (byte)(cVar8 - 1U)) goto LAB_1e5dcf655c0;
            ppppcVar11 = (char ****)((longlong)ppppcVar11 + 1);
            iVar10 = iVar10 + cVar8;
            iVar1 = iVar10;
          }
        }
        if (local_154 <= iVar1) {
          uVar14 = lVar13 + uVar14;
          local_d8 = &local_168;
          local_d0 = &local_138;
          local_c8 = &local_158;
          local_c0 = local_160;
          local_b0 = &local_150;
          local_a8 = &local_167;
          local_a0 = local_148;
          local_98 = &local_166;
          uVar12 = *param_4 - uVar14;
          if (*param_4 <= uVar14) {
            uVar12 = 0;
          }
          uVar15 = uVar12 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
          local_b8 = (char ***)local_88;
          if (*(ulonglong *)(param_2 + 0x10) <
              uVar12 * *(byte *)((longlong)param_4 + 0xf) + uVar14 + *(longlong *)(param_2 + 8)) {
            (**(code **)(param_2 + 0x18))(param_2);
          }
          if (uVar15 != 0) {
            plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_160,param_2,uVar15,(longlong)param_4 + 0xb);
            param_2 = *plVar5;
          }
          puVar6 = (undefined8 *)FUN_1e5dcf70810(&local_d8,&local_160,param_2);
          uVar7 = *puVar6;
          if (uVar12 - uVar15 != 0) {
            puVar6 = (undefined8 *)
                     FUN_1e5dcf65ac0(&local_160,uVar7,uVar12 - uVar15,(longlong)param_4 + 0xb);
            uVar7 = *puVar6;
          }
          *param_1 = uVar7;
          FUN_1e5dcf6eea0(local_88);
          return param_1;
        }
        uVar14 = (ulonglong)((int)uVar14 + 1);
      } while( true );
    }
    if (-5 < iVar10) {
      iVar9 = 0x10;
      if (0 < iVar1) {
        iVar9 = iVar1;
      }
      if (iVar10 < iVar9) goto LAB_1e5dcf65501;
    }
  }
  uVar15 = 0;
  uVar12 = uVar15;
  if ((local_150 & 0x4000000000000) == 0) {
    if (local_158 == 1) {
      local_167 = '\0';
      uVar12 = 0;
    }
  }
  else {
    if (-1 < iVar1 - local_158) {
      uVar12 = (ulonglong)(uint)(iVar1 - local_158);
    }
    uVar14 = uVar14 + uVar12;
  }
  iVar1 = -iVar10;
  if (-iVar10 < 0) {
    iVar1 = iVar10;
  }
  lVar13 = 2;
  if (99 < iVar1) {
    lVar13 = (ulonglong)(999 < iVar1) + 3;
  }
  uVar14 = uVar14 + (ulonglong)(local_167 != '\0') + 2 + lVar13;
  local_130 = (char *)CONCAT71(local_130._1_7_,local_168);
  local_120._0_5_ = CONCAT14(local_167,local_158);
  local_118._0_6_ =
       CONCAT15(((char)*(byte *)((longlong)param_4 + 9) >> 7 & 0xe0U) + 0x65,
                CONCAT14(local_166,(int)uVar12));
  local_110 = (int *)CONCAT44(local_110._4_4_,iVar10);
  uVar2 = *param_4;
  local_128 = (undefined8 *)local_138;
  if ((int)uVar2 < 1) {
    if (*(ulonglong *)(param_2 + 0x10) < *(longlong *)(param_2 + 8) + uVar14) {
      (**(code **)(param_2 + 0x18))(param_2);
    }
    puVar6 = (undefined8 *)FUN_1e5dcf70c90(&local_130,local_e8,param_2);
  }
  else {
    uVar12 = uVar2 - uVar14;
    if (uVar2 <= uVar14) {
      uVar12 = uVar15;
    }
    uVar15 = uVar12 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
    if (*(ulonglong *)(param_2 + 0x10) <
        *(byte *)((longlong)param_4 + 0xf) * uVar12 + *(longlong *)(param_2 + 8) + uVar14) {
      (**(code **)(param_2 + 0x18))(param_2);
    }
    if (uVar15 != 0) {
      plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_160,param_2,uVar15,(longlong)param_4 + 0xb);
      param_2 = *plVar5;
    }
    puVar6 = (undefined8 *)FUN_1e5dcf70c90(&local_130,local_148,param_2);
    uVar7 = *puVar6;
    if (uVar12 - uVar15 == 0) goto LAB_1e5dcf65a93;
    puVar6 = (undefined8 *)FUN_1e5dcf65ac0(local_f0,uVar7,uVar12 - uVar15,(longlong)param_4 + 0xb);
  }
  uVar7 = *puVar6;
LAB_1e5dcf65a93:
  *param_1 = uVar7;
  return param_1;
}

