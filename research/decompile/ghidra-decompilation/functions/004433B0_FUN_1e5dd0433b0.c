/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0433b0
 * RVA: 0x4433B0
 * Ghidra symbol: FUN_1e5dd0433b0
 * Signature: undefined FUN_1e5dd0433b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd0433b0(undefined8 param_1,char *param_2,undefined8 param_3,longlong param_4,
               undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  byte *pbVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 auStack_108 [32];
  undefined4 local_e8 [2];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  int local_d0;
  undefined4 local_cc;
  byte *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  uint *local_a0;
  undefined1 local_98 [8];
  int local_90;
  uint local_8c;
  uint local_88 [2];
  longlong local_80;
  uint local_78;
  undefined4 local_74;
  byte *local_70;
  int local_68;
  undefined4 local_64;
  longlong local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  local_c0 = param_5;
  local_e8[0] = 0;
  lVar3 = FUN_1e5dcc0f3b0(param_3);
  if (lVar3 != 0) {
    iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(*(undefined8 *)(param_4 + 8),0,local_98);
    if (iVar2 == -0x7ff6fd00) {
      return 0x1b;
    }
    if (iVar2 != 0) {
      return 0x5e;
    }
    local_b0 = &local_e0;
    local_b8 = 0;
    local_b4 = 2;
    local_dc = 10;
    local_d8 = FUN_1e5dcc0eaa0(param_3);
    uVar4 = FUN_1e5dcc0f3b0(param_3);
    local_e0 = FUN_1e5dcfe84e0(uVar4);
    local_cc = 1;
    local_c8 = (byte *)0x0;
    local_d0 = 0;
    iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0xd0))(*(undefined8 *)(param_4 + 8),&local_b8,0,local_e8)
    ;
    if (iVar2 == 0) {
      if (local_d0 == 4) {
        bVar1 = *local_c8;
        (**(code **)(DAT_1e5dd3e4128 + 0x80))();
        if ((bVar1 & 1) != 0) {
          lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(local_8c);
          if (lVar3 == 0) {
            return 0x1b;
          }
          lVar7 = 4;
          if (param_2 != (char *)0x0) {
            lVar8 = -1;
            do {
              lVar7 = lVar8;
              lVar8 = lVar7 + 1;
            } while (param_2[lVar8] != '\0');
            lVar7 = lVar7 + 5;
          }
          pbVar5 = (byte *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar7);
          if (pbVar5 != (byte *)0x0) {
            *pbVar5 = bVar1 & 1;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
              FUN_1e5dd16b4d0(pbVar5 + 4,param_2,lVar7 + -4);
            }
            lVar8 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(local_90);
            if (lVar8 != 0) {
              local_a0 = local_88;
              local_a8 = 0;
              local_88[0] = local_8c;
              local_a4 = 3;
              local_88[1] = 2;
              local_74 = 1;
              local_80 = lVar3;
              local_70 = pbVar5;
              local_78 = FUN_1e5dcfe84e0(lVar7);
              local_68 = local_90;
              local_64 = 9;
              local_60 = lVar8;
              iVar2 = (**(code **)(DAT_1e5dd3e4128 + 200))
                                (*(undefined8 *)(param_4 + 8),0x80000001,&local_a8,0);
              if (iVar2 != 0) {
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pbVar5);
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
                if (iVar2 == -0x7ff6fd00) {
                  return 0x1b;
                }
                return 0x5e;
              }
              iVar2 = local_68 + local_78 + local_88[0];
              lVar7 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(iVar2);
              if (lVar7 != 0) {
                FUN_1e5dd16b4d0(lVar7,local_80,local_88[0]);
                uVar9 = (ulonglong)local_88[0];
                FUN_1e5dd16b4d0(lVar7 + uVar9,local_70,local_78);
                FUN_1e5dd16b4d0((ulonglong)local_78 + lVar7 + uVar9,local_60,local_68);
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pbVar5);
                (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
                FUN_1e5dd03eb70(local_c0,lVar7,iVar2,thunk_FUN_1e5dd0e06e0);
                return 0;
              }
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
            }
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pbVar5);
          }
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
          return 0x1b;
        }
        pcVar6 = "GSSAPI handshake failure (invalid security layer)";
      }
      else {
        pcVar6 = "GSSAPI handshake failure (invalid security data)";
      }
      goto LAB_1e5dd0436ee;
    }
  }
  pcVar6 = "GSSAPI handshake failure (empty security message)";
LAB_1e5dd0436ee:
  FUN_1e5dcfe9190(param_1,pcVar6);
  return 0x3d;
}

