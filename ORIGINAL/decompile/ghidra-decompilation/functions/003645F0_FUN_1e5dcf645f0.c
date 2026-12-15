/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf645f0
 * RVA: 0x3645F0
 * Ghidra symbol: FUN_1e5dcf645f0
 * Signature: undefined FUN_1e5dcf645f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dcf645f0(undefined8 *param_1,longlong param_2,uint *param_3,uint *param_4,ulonglong param_5,
               undefined8 param_6)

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
  undefined1 auStack_178 [32];
  char local_158;
  undefined1 local_157;
  char local_156;
  char local_155;
  byte local_154 [4];
  uint *local_150;
  uint local_148;
  int local_144;
  undefined8 local_140;
  int local_138;
  int local_134;
  uint local_130 [2];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  int *local_110;
  int *local_108;
  char **local_100;
  uint *local_f8;
  undefined1 *local_f0;
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  char *local_d8;
  uint *local_d0;
  int *local_c8;
  uint *local_c0;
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
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  local_140 = param_5;
  uVar14 = local_140;
  local_148 = *param_3;
  local_134 = 0;
  iVar10 = 0x1f;
  if ((local_148 | 1) != 0) {
    for (; (local_148 | 1) >> iVar10 == 0; iVar10 = iVar10 + -1) {
    }
  }
  local_144 = (int)((ulonglong)local_148 + *(longlong *)(&DAT_1e5dd1917e0 + (longlong)iVar10 * 8) >>
                   0x20);
  local_157 = 0x30;
  local_140._5_1_ = (char)(param_5 >> 0x28);
  local_155 = local_140._5_1_;
  local_158 = local_140._5_1_;
  uVar12 = (ulonglong)(local_144 + (uint)(local_140._5_1_ != '\0'));
  local_150 = param_3;
  local_140 = uVar14;
  if ((param_5 >> 0x30 & 1) == 0) {
    local_156 = '.';
  }
  else {
    local_156 = FUN_1e5dcf64140(param_6);
    local_155 = local_158;
  }
  uVar2 = local_150[1];
  local_138 = uVar2 + local_144;
  iVar10 = local_138 + -1;
  cVar8 = (char)(local_140 >> 0x20);
  iVar1 = (int)local_140;
  local_158 = local_155;
  if (cVar8 != '\x01') {
    if (cVar8 != '\0') {
LAB_1e5dcf64721:
      if ((int)uVar2 < 0) {
        if (0 < local_138) {
          local_130[0] = 0;
          if ((local_140 & 0x4000000000000) != 0) {
            local_130[0] = iVar1 - local_144;
          }
          uVar2 = 0;
          if (0 < (int)local_130[0]) {
            uVar2 = local_130[0];
          }
          FUN_1e5dcf6e9c0(&local_d8,param_6,local_140._6_1_ & 1);
          uVar3 = FUN_1e5dcf715c0(&local_d8,local_138);
          uVar12 = uVar12 + (uVar2 + 1) + (ulonglong)uVar3;
          local_128 = &local_158;
          local_120 = &local_148;
          local_118 = (byte *)&local_144;
          local_110 = &local_138;
          local_108 = (int *)&local_156;
          local_100 = &local_d8;
          local_f8 = local_130;
          local_f0 = &local_157;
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
            plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_150,param_2,uVar15,(longlong)param_4 + 0xb);
            param_2 = *plVar5;
          }
          puVar6 = (undefined8 *)FUN_1e5dcf70a90(&local_128,&local_150,param_2);
          uVar7 = *puVar6;
          if (uVar14 - uVar15 != 0) {
            puVar6 = (undefined8 *)
                     FUN_1e5dcf65ac0(&local_150,uVar7,uVar14 - uVar15,(longlong)param_4 + 0xb);
            uVar7 = *puVar6;
          }
          *param_1 = uVar7;
          FUN_1e5dcf6eea0(&local_d8);
          return param_1;
        }
        local_134 = -local_138;
        if (((local_144 == 0) && (-1 < iVar1)) && (iVar1 < local_134)) {
          local_134 = iVar1;
        }
        if (((local_134 == 0) && (local_144 == 0)) && ((local_140 & 0x4000000000000) == 0)) {
          local_154[0] = 0;
        }
        else {
          local_154[0] = 1;
        }
        uVar12 = uVar12 + ((uint)local_154[0] + local_134 + 1);
        local_128 = &local_158;
        local_120 = (uint *)&local_157;
        local_118 = local_154;
        local_110 = (int *)&local_156;
        local_108 = &local_134;
        local_100 = (char **)&local_148;
        local_f8 = (uint *)&local_144;
        uVar14 = *param_4 - uVar12;
        if (*param_4 <= uVar12) {
          uVar14 = 0;
        }
        uVar15 = uVar14 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
        if (*(ulonglong *)(param_2 + 0x10) <
            *(byte *)((longlong)param_4 + 0xf) * uVar14 + *(longlong *)(param_2 + 8) + uVar12) {
          (**(code **)(param_2 + 0x18))(param_2);
        }
        if (uVar15 != 0) {
          plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_150,param_2,uVar15,(longlong)param_4 + 0xb);
          param_2 = *plVar5;
        }
        puVar6 = (undefined8 *)FUN_1e5dcf6fc60(&local_128,&local_150,param_2);
        uVar7 = *puVar6;
        if (uVar14 - uVar15 != 0) {
          puVar6 = (undefined8 *)
                   FUN_1e5dcf65ac0(&local_150,uVar7,uVar14 - uVar15,(longlong)param_4 + 0xb);
          uVar7 = *puVar6;
        }
        *param_1 = uVar7;
        return param_1;
      }
      lVar13 = uVar12 + uVar2;
      local_130[0] = iVar1 - local_138;
      if ((local_140 & 0x4000000000000) != 0) {
        lVar13 = lVar13 + 1;
        if ((int)local_130[0] < 1) {
          if (cVar8 != '\x02') {
            local_130[0] = 0;
          }
        }
        else {
          lVar13 = lVar13 + (ulonglong)local_130[0];
        }
      }
      FUN_1e5dcf6e9c0(local_88,param_6,local_140._6_1_ & 1);
      uVar14 = 0;
      ppppcVar11 = local_88;
      if (0xf < local_70) {
        ppppcVar11 = (char ****)local_88[0];
      }
      iVar10 = 0;
      do {
        if (local_58 == 0) {
LAB_1e5dcf647e0:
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
            if (0x7d < (byte)(cVar8 - 1U)) goto LAB_1e5dcf647e0;
            ppppcVar11 = (char ****)((longlong)ppppcVar11 + 1);
            iVar10 = iVar10 + cVar8;
            iVar1 = iVar10;
          }
        }
        if (local_138 <= iVar1) {
          uVar14 = lVar13 + uVar14;
          local_d8 = &local_158;
          local_d0 = &local_148;
          local_c8 = &local_144;
          local_c0 = local_150;
          local_b8 = (char ***)local_88;
          local_b0 = &local_140;
          local_a8 = &local_156;
          local_a0 = local_130;
          local_98 = &local_157;
          uVar12 = *param_4 - uVar14;
          if (*param_4 <= uVar14) {
            uVar12 = 0;
          }
          uVar15 = uVar12 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
          if (*(ulonglong *)(param_2 + 0x10) <
              uVar12 * *(byte *)((longlong)param_4 + 0xf) + uVar14 + *(longlong *)(param_2 + 8)) {
            (**(code **)(param_2 + 0x18))(param_2);
          }
          if (uVar15 != 0) {
            plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_150,param_2,uVar15,(longlong)param_4 + 0xb);
            param_2 = *plVar5;
          }
          puVar6 = (undefined8 *)FUN_1e5dcf6f670(&local_d8,&local_150,param_2);
          uVar7 = *puVar6;
          if (uVar12 - uVar15 != 0) {
            puVar6 = (undefined8 *)
                     FUN_1e5dcf65ac0(&local_150,uVar7,uVar12 - uVar15,(longlong)param_4 + 0xb);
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
      if (iVar10 < iVar9) goto LAB_1e5dcf64721;
    }
  }
  uVar15 = 0;
  uVar14 = uVar15;
  if ((local_140 & 0x4000000000000) == 0) {
    if (local_144 == 1) {
      local_156 = '\0';
      uVar14 = 0;
    }
  }
  else {
    if (-1 < iVar1 - local_144) {
      uVar14 = (ulonglong)(uint)(iVar1 - local_144);
    }
    uVar12 = uVar12 + uVar14;
  }
  iVar1 = -iVar10;
  if (-iVar10 < 0) {
    iVar1 = iVar10;
  }
  lVar13 = 2;
  if (99 < iVar1) {
    lVar13 = (ulonglong)(999 < iVar1) + 3;
  }
  uVar12 = uVar12 + (ulonglong)(local_156 != '\0') + 2 + lVar13;
  local_128 = (char *)CONCAT71(local_128._1_7_,local_155);
  local_128 = (char *)CONCAT44(local_148,(undefined4)local_128);
  local_120._0_5_ = CONCAT14(local_156,local_144);
  local_118._0_6_ =
       CONCAT15(((char)*(byte *)((longlong)param_4 + 9) >> 7 & 0xe0U) + 0x65,
                CONCAT14(local_157,(int)uVar14));
  local_110 = (int *)CONCAT44(local_110._4_4_,iVar10);
  uVar2 = *param_4;
  if ((int)uVar2 < 1) {
    if (*(ulonglong *)(param_2 + 0x10) < *(longlong *)(param_2 + 8) + uVar12) {
      (**(code **)(param_2 + 0x18))(param_2);
    }
    puVar6 = (undefined8 *)FUN_1e5dcf701a0(&local_128,local_e0,param_2);
  }
  else {
    uVar14 = uVar2 - uVar12;
    if (uVar2 <= uVar12) {
      uVar14 = uVar15;
    }
    uVar15 = uVar14 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_4 + 9) & 0xf] & 0x3f);
    if (*(ulonglong *)(param_2 + 0x10) <
        *(byte *)((longlong)param_4 + 0xf) * uVar14 + *(longlong *)(param_2 + 8) + uVar12) {
      (**(code **)(param_2 + 0x18))(param_2);
    }
    if (uVar15 != 0) {
      plVar5 = (longlong *)FUN_1e5dcf65ac0(&local_150,param_2,uVar15,(longlong)param_4 + 0xb);
      param_2 = *plVar5;
    }
    puVar6 = (undefined8 *)FUN_1e5dcf701a0(&local_128,local_130,param_2);
    uVar7 = *puVar6;
    if (uVar14 - uVar15 == 0) goto LAB_1e5dcf64cc7;
    puVar6 = (undefined8 *)FUN_1e5dcf65ac0(local_e8,uVar7,uVar14 - uVar15,(longlong)param_4 + 0xb);
  }
  uVar7 = *puVar6;
LAB_1e5dcf64cc7:
  *param_1 = uVar7;
  return param_1;
}

