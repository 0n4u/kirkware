/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd051200
 * RVA: 0x451200
 * Ghidra symbol: FUN_1e5dd051200
 * Signature: undefined FUN_1e5dd051200(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd051200(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_5a8 [32];
  undefined8 *local_588;
  ulonglong *local_580;
  undefined4 local_578;
  uint local_568 [2];
  ulonglong local_560;
  int local_558;
  ulonglong local_550;
  ulonglong local_548;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  uint local_4b8;
  char local_4a8 [96];
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_5a8;
  pcVar7 = (char *)0x0;
  local_558 = 0;
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) != 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if (param_3 < 0xe) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"too short");
    return;
  }
  if ((short)*(ushort *)(param_1 + 0x50a) < 0) {
    FUN_1e5dd04f980(param_1,param_3);
    return;
  }
  if ((*(ushort *)(param_1 + 0x50a) & 4) != 0) {
    pcVar7 = "too many profiles";
    goto LAB_1e5dd051779;
  }
  uVar10 = param_3;
  if (0x50 < param_3) {
    uVar10 = 0x51;
  }
  FUN_1e5dd04db90(param_1,local_4a8,uVar10);
  FUN_1e5dd0460f0(param_1,local_4a8,uVar10);
  param_3 = param_3 - uVar10;
  local_568[0] = param_3;
  if (param_3 < 0xb) {
    FUN_1e5dd04f980(param_1,param_3);
    pcVar7 = "too short";
    goto LAB_1e5dd05179e;
  }
  uVar9 = 0;
  uVar6 = 2;
  lVar8 = 0;
  do {
    if ((uVar10 <= uVar9) || (local_4a8[lVar8] == '\0')) break;
    if ((uVar10 <= uVar6 - 1) || (local_4a8[lVar8 + 1] == '\0')) {
      uVar9 = uVar9 + 1;
      break;
    }
    if ((uVar10 <= uVar6) || (local_4a8[lVar8 + 2] == '\0')) {
      uVar9 = uVar9 + 2;
      break;
    }
    if ((uVar10 <= uVar6 + 1) || (local_4a8[lVar8 + 3] == '\0')) {
      uVar9 = uVar9 + 3;
      break;
    }
    if ((uVar10 <= uVar6 + 2) || (local_4a8[lVar8 + 4] == '\0')) {
      uVar9 = uVar9 + 4;
      break;
    }
    lVar8 = lVar8 + 5;
    uVar9 = uVar9 + 5;
    uVar6 = uVar6 + 5;
  } while (uVar6 < 0x52);
  if (uVar9 - 1 < 0x4f) {
    uVar4 = (ulonglong)(uVar9 + 1);
    if ((uVar10 <= uVar9 + 1) || (local_548 = uVar4, local_4a8[uVar4] != '\0')) {
      pcVar7 = "bad compression method";
      goto LAB_1e5dd051779;
    }
    iVar3 = FUN_1e5dd0534e0(param_1,0x69434350);
    if (iVar3 != 0) {
      pcVar7 = *(char **)(param_1 + 0x198);
      goto LAB_1e5dd051779;
    }
    local_578 = 0;
    local_560 = 0x84;
    local_4b8 = 0;
    *(char **)(param_1 + 0x178) = local_4a8 + (uVar9 + 2);
    local_580 = &local_560;
    local_588 = &local_538;
    *(uint *)(param_1 + 0x180) = (uVar10 - uVar9) + -2;
    local_538 = 0;
    uStack_530 = 0;
    local_528 = 0;
    uStack_520 = 0;
    local_518 = 0;
    uStack_510 = 0;
    local_508 = 0;
    uStack_500 = 0;
    local_4f8 = 0;
    uStack_4f0 = 0;
    local_4e8 = 0;
    uStack_4e0 = 0;
    local_4d8 = 0;
    uStack_4d0 = 0;
    local_4c8 = 0;
    uStack_4c0 = 0;
    FUN_1e5dd053600(param_1,local_448,0x400,local_568);
    if (local_560 != 0) goto LAB_1e5dd051729;
    uVar10 = (((uint)(byte)local_538 * 0x100 + (uint)local_538._1_1_) * 0x100 +
             (uint)local_538._2_1_) * 0x100 + (uint)local_538._3_1_;
    iVar3 = FUN_1e5dd047f70(param_1,param_1 + 0x4c0,local_4a8,uVar10);
    param_3 = local_568[0];
    if (iVar3 != 0) {
      local_580 = (ulonglong *)CONCAT44(local_580._4_4_,(uint)*(byte *)(param_1 + 0x287));
      local_588 = &local_538;
      iVar3 = FUN_1e5dd047c60(param_1,param_1 + 0x4c0,local_4a8,uVar10);
      param_3 = local_568[0];
      if (iVar3 != 0) {
        uVar9 = local_4b8 >> 8;
        uVar6 = local_4b8 & 0xff;
        uVar1 = local_4b8 >> 0x10;
        uVar2 = local_4b8 >> 0x18;
        puVar5 = (undefined8 *)FUN_1e5dd053aa0(param_1,uVar10,2);
        if (puVar5 == (undefined8 *)0x0) {
          pcVar7 = "out of memory";
          param_3 = local_568[0];
        }
        else {
          local_580 = &local_560;
          *puVar5 = local_538;
          puVar5[1] = uStack_530;
          local_578 = 0;
          puVar5[2] = local_528;
          puVar5[3] = uStack_520;
          puVar5[4] = local_518;
          puVar5[5] = uStack_510;
          puVar5[6] = local_508;
          puVar5[7] = uStack_500;
          puVar5[8] = local_4f8;
          puVar5[9] = uStack_4f0;
          puVar5[10] = local_4e8;
          puVar5[0xb] = uStack_4e0;
          *(undefined4 *)(puVar5 + 0xc) = (undefined4)local_4d8;
          *(undefined4 *)((longlong)puVar5 + 100) = local_4d8._4_4_;
          *(undefined4 *)(puVar5 + 0xd) = (undefined4)uStack_4d0;
          *(undefined4 *)((longlong)puVar5 + 0x6c) = uStack_4d0._4_4_;
          *(undefined4 *)(puVar5 + 0xe) = (undefined4)local_4c8;
          *(undefined4 *)((longlong)puVar5 + 0x74) = local_4c8._4_4_;
          *(undefined4 *)(puVar5 + 0xf) = (undefined4)uStack_4c0;
          *(undefined4 *)((longlong)puVar5 + 0x7c) = uStack_4c0._4_4_;
          *(uint *)(puVar5 + 0x10) = local_4b8;
          local_560 = (ulonglong)
                      ((((uVar6 * 0x100 + (uVar9 & 0xff)) * 0x100 + (uVar1 & 0xff)) * 0x100 + uVar2)
                      * 0xc);
          local_588 = (undefined8 *)((longlong)puVar5 + 0x84);
          local_550 = local_560;
          FUN_1e5dd053600(param_1,local_448,0x400,local_568);
          if (local_560 == 0) {
            local_588 = puVar5;
            iVar3 = FUN_1e5dd048000(param_1,param_1 + 0x4c0,local_4a8,uVar10);
            param_3 = local_568[0];
            if (iVar3 != 0) {
              local_580 = &local_560;
              local_578 = 1;
              local_588 = (undefined8 *)(local_550 + 0x84 + (longlong)puVar5);
              local_560 = (uVar10 - local_550) - 0x84;
              FUN_1e5dd053600(param_1,local_448,0x400,local_568);
              param_3 = local_568[0];
              if ((local_568[0] == 0) || ((*(uint *)(param_1 + 0x168) & 0x100000) != 0)) {
                if (local_560 != 0) goto LAB_1e5dd051729;
                if (local_568[0] != 0) {
                  FUN_1e5dd044b80(param_1,"extra compressed data");
                }
                FUN_1e5dd04f980(param_1,param_3);
                local_558 = 1;
                FUN_1e5dd0483d0(param_1,param_1 + 0x4c0,puVar5,*(undefined4 *)(param_1 + 0x1c4));
                if (param_2 == 0) {
LAB_1e5dd0516ea:
                  *(undefined4 *)(param_1 + 0x170) = 0;
                  return;
                }
                FUN_1e5dd047630(param_1,param_2,0x10,0);
                uVar4 = local_548;
                lVar8 = FUN_1e5dd04df30(param_1,local_548);
                *(longlong *)(param_2 + 0x88) = lVar8;
                if (lVar8 != 0) {
                  FUN_1e5dd16b4d0(lVar8,local_4a8,uVar4);
                  *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x10;
                  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
                  *(uint *)(param_2 + 0x98) = uVar10;
                  *(undefined8 **)(param_2 + 0x90) = puVar5;
                  *(undefined8 *)(param_1 + 0x480) = 0;
                  FUN_1e5dd046e90(param_1,param_2);
                  goto LAB_1e5dd0516ea;
                }
                pcVar7 = "out of memory";
                *(ushort *)(param_1 + 0x50a) = *(ushort *)(param_1 + 0x50a) | 0x8000;
                FUN_1e5dd046e90(param_1,param_2);
              }
              else {
                pcVar7 = "extra compressed data";
              }
            }
          }
          else {
LAB_1e5dd051729:
            pcVar7 = *(char **)(param_1 + 0x198);
            param_3 = local_568[0];
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x170) = 0;
    if (local_558 == 0) goto LAB_1e5dd051779;
  }
  else {
    pcVar7 = "bad keyword";
LAB_1e5dd051779:
    FUN_1e5dd04f980(param_1,param_3);
  }
  *(ushort *)(param_1 + 0x50a) = *(ushort *)(param_1 + 0x50a) | 0x8000;
  FUN_1e5dd046e90(param_1,param_2);
  if (pcVar7 == (char *)0x0) {
    return;
  }
LAB_1e5dd05179e:
  FUN_1e5dd044ac0(param_1,pcVar7);
  return;
}

