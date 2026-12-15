/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102fb0
 * RVA: 0x502FB0
 * Ghidra symbol: FUN_1e5dd102fb0
 * Signature: undefined FUN_1e5dd102fb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd102fb0(int *param_1,uint param_2,ulonglong param_3,ulonglong param_4,longlong param_5,
               undefined1 *param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_b8 [32];
  longlong local_98;
  ulonglong local_90;
  undefined1 local_88 [16];
  ulonglong local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_98 = param_5;
  uVar9 = param_3 >> 4;
  local_90 = (ulonglong)((uint)param_3 & 0xf);
  if (param_2 < 2) {
    if (param_3 - 0x10 < 0xfffff1) {
      piVar2 = param_1 + 0x48;
      local_68 = param_4;
      iVar4 = FUN_1e5dd128b60(0x2000000);
      uVar11 = 0;
      uVar10 = 0;
      uVar5 = uVar10;
      if ((iVar4 != 0) && (((ulonglong)piVar2 >> 2 & 3) != 0)) {
        uVar5 = 4 - ((uint)((ulonglong)piVar2 >> 2) & 3);
      }
      uVar7 = (ulonglong)uVar5;
      if (uVar7 != *(ulonglong *)(param_1 + 0x4a)) {
        FUN_1e5dd16b4d0(param_1 + uVar7 + 0x4c,piVar2 + *(ulonglong *)(param_1 + 0x4a) + 4,
                        (longlong)((*piVar2 + 1) * 0x10));
        *(ulonglong *)(param_1 + 0x4a) = uVar7;
      }
      iVar4 = FUN_1e5dd128b60(0x2000000);
      if (iVar4 == 0) {
        uVar6 = FUN_1e5dd1046e0(piVar2,local_68,&local_78);
      }
      else {
        uVar6 = FUN_1e5dd1287e0(piVar2,1,local_68,&local_78);
      }
      uVar3 = local_90;
      uVar7 = uStack_70;
      if ((int)uVar6 == 0) {
        while (uStack_70 = uVar7, uVar9 != 0) {
          uVar9 = uVar9 - 1;
          if (((uVar3 == 0) || (param_2 != 0)) || (uVar9 != 0)) {
            FUN_1e5dd0f9b40(local_88,local_98,&local_78,0x10);
            if (1 < param_2) {
              return 0xffffffdf;
            }
          }
          else {
            uStack_70._0_4_ = (undefined4)uVar7;
            uStack_70._4_4_ = (undefined4)(uVar7 >> 0x20);
            uStack_60 = (undefined4)uStack_70;
            uStack_5c = uStack_70._4_4_;
            uStack_70 = uVar7 * 2 | local_78 >> 0x3f;
            local_68 = local_78;
            local_78 = (longlong)(0x87 >> (8 - ((byte)(uVar7 >> 0x3c) & 8) & 0x1f)) ^ local_78 * 2;
            FUN_1e5dd0f9b40(local_88,local_98,&local_78,0x10);
          }
          iVar4 = FUN_1e5dd128b60(0x2000000);
          uVar5 = uVar10;
          if ((iVar4 != 0) && (((ulonglong)param_1 >> 2 & 3) != 0)) {
            uVar5 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
          }
          uVar7 = (ulonglong)uVar5;
          if (uVar7 != *(ulonglong *)(param_1 + 2)) {
            FUN_1e5dd16b4d0(param_1 + uVar7 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                            (longlong)((*param_1 + 1) * 0x10));
            *(ulonglong *)(param_1 + 2) = uVar7;
          }
          iVar4 = FUN_1e5dd128b60(0x2000000);
          if (iVar4 == 0) {
            if (param_2 == 0) {
              uVar6 = FUN_1e5dd104090();
            }
            else {
              uVar6 = FUN_1e5dd1046e0(param_1,local_88,local_88);
            }
          }
          else {
            uVar6 = FUN_1e5dd1287e0(param_1,param_2,local_88,local_88);
          }
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          FUN_1e5dd0f9b40(param_6,local_88,&local_78,0x10);
          local_98 = local_98 + 0x10;
          param_6 = param_6 + 0x10;
          uVar7 = local_78 >> 0x3f;
          local_78 = (longlong)(0x87 >> (8 - ((byte)(uStack_70 >> 0x3c) & 8) & 0x1f)) ^ local_78 * 2
          ;
          uVar7 = uStack_70 * 2 | uVar7;
        }
        if (local_90 != 0) {
          puVar8 = &local_68;
          if (param_2 != 0) {
            puVar8 = &local_78;
          }
          puVar1 = param_6 + -0x10;
          uVar9 = uVar11;
          for (uVar7 = local_90; uVar7 != 0; uVar7 = uVar7 - 1) {
            *param_6 = param_6[-0x10];
            param_6 = param_6 + 1;
            uVar9 = local_90;
          }
          FUN_1e5dd0f9b40(local_88,local_98,puVar8,local_90);
          FUN_1e5dd0f9b40(local_88 + uVar9,puVar1 + uVar9,uVar9 + (longlong)puVar8,0x10 - uVar9);
          if (1 < param_2) {
            return 0xffffffdf;
          }
          iVar4 = FUN_1e5dd128b60(0x2000000);
          if ((iVar4 != 0) && (((ulonglong)param_1 >> 2 & 3) != 0)) {
            uVar11 = (ulonglong)(4 - ((uint)((ulonglong)param_1 >> 2) & 3));
          }
          if (uVar11 != *(ulonglong *)(param_1 + 2)) {
            FUN_1e5dd16b4d0(param_1 + uVar11 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                            (longlong)((*param_1 + 1) * 0x10));
            *(ulonglong *)(param_1 + 2) = uVar11;
          }
          iVar4 = FUN_1e5dd128b60(0x2000000);
          if (iVar4 == 0) {
            if (param_2 == 0) {
              uVar6 = FUN_1e5dd104090();
            }
            else {
              uVar6 = FUN_1e5dd1046e0(param_1,local_88,local_88);
            }
          }
          else {
            uVar6 = FUN_1e5dd1287e0(param_1,param_2,local_88,local_88);
          }
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          FUN_1e5dd0f9b40(puVar1,local_88,puVar8,0x10);
        }
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xffffffde;
    }
  }
  else {
    uVar6 = 0xffffffdf;
  }
  return uVar6;
}

