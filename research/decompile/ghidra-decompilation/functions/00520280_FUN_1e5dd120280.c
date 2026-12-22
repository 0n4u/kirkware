/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd120280
 * RVA: 0x520280
 * Ghidra symbol: FUN_1e5dd120280
 * Signature: undefined FUN_1e5dd120280(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd120280(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
               longlong param_5,ulonglong param_6,undefined4 param_7,undefined1 param_8,int param_9)

{
  bool bVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStack_308 [32];
  int local_2e8;
  undefined4 local_2e4;
  ulonglong local_2e0;
  longlong local_2d8;
  longlong local_2d0;
  ulonglong local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  undefined1 local_2b0 [23];
  byte bStack_299;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined1 local_218 [63];
  byte abStack_1d9 [128];
  byte abStack_159 [129];
  undefined1 local_d8 [128];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_308;
  local_2e4 = 0xffffff92;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0;
  uStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  if ((((param_2 < 0x81) && (param_4 < 0x41)) && (param_6 < 0x41)) &&
     (((param_3 != 0 || (param_4 == 0)) && ((param_5 != 0 || (param_6 == 0)))))) {
    bVar1 = false;
    if ((param_3 == 0) || (param_4 == 0)) {
      local_2e8 = 0;
      local_2d0 = 0;
    }
    else {
      local_2e8 = 1;
      local_2d0 = 1;
    }
    if ((param_5 == 0) || (param_6 == 0)) {
      local_2c0 = 0;
    }
    else {
      bVar1 = true;
      local_2c0 = 1;
    }
    local_2e0 = param_2;
    local_2d8 = param_3;
    local_2b8 = param_1;
    uVar5 = FUN_1e5dd101e70(param_7);
    bVar3 = FUN_1e5dd101b90(uVar5);
    uVar12 = (ulonglong)bVar3;
    uVar13 = 0x40;
    if (0x20 < uVar12) {
      uVar13 = 0x80;
    }
    local_2c8 = uVar13;
    FUN_1e5dd16b110(local_d8,param_8,uVar13);
    if ((bVar1) && (pbVar11 = abStack_1d9 + 1, param_3 = local_2d8, uVar8 = param_6, param_5 != 0))
    {
      while (local_2d8 = param_3, uVar8 != 0) {
        uVar8 = uVar13;
        if (param_6 < uVar13) {
          uVar8 = param_6;
        }
        FUN_1e5dd16b4d0(pbVar11,param_5,uVar8);
        pbVar11 = pbVar11 + uVar8;
        uVar13 = uVar13 - uVar8;
        param_3 = local_2d8;
        uVar8 = uVar13;
      }
    }
    uVar13 = local_2c8;
    if ((local_2e8 != 0) &&
       (pbVar11 = abStack_159 + 1, uVar8 = local_2c8, uVar9 = param_4, param_3 != 0)) {
      while (uVar9 != 0) {
        uVar9 = uVar8;
        if (param_4 < uVar8) {
          uVar9 = param_4;
        }
        FUN_1e5dd16b4d0(pbVar11,param_3,uVar9);
        pbVar11 = pbVar11 + uVar9;
        uVar8 = uVar8 - uVar9;
        uVar9 = uVar8;
      }
    }
    lVar2 = local_2c0;
    if (local_2e0 == 0) {
LAB_1e5dd12066f:
      local_2e4 = 0;
    }
    else {
      while (uVar8 = local_2e0, lVar6 = FUN_1e5dd101e70(param_7), lVar6 != 0) {
        FUN_1e5dd101f30(local_2b0);
        iVar4 = FUN_1e5dd101f40(local_2b0,lVar6,0);
        if (iVar4 != 0) break;
        iVar4 = FUN_1e5dd1021d0(local_2b0);
        if ((((iVar4 == 0) && (iVar4 = FUN_1e5dd1022e0(local_2b0,local_d8,uVar13), iVar4 == 0)) &&
            ((lVar2 == 0 || (iVar4 = FUN_1e5dd1022e0(local_2b0,abStack_1d9 + 1,uVar13), iVar4 == 0))
            )) && (((local_2d0 == 0 ||
                    (iVar4 = FUN_1e5dd1022e0(local_2b0,abStack_159 + 1,uVar13), iVar4 == 0)) &&
                   (iVar4 = FUN_1e5dd1019e0(local_2b0,local_218), iVar4 == 0)))) {
          uVar9 = 1;
          uVar8 = local_2e0;
          if (1 < (ulonglong)(longlong)param_9) {
            do {
              iVar4 = FUN_1e5dd101710(lVar6,local_218,uVar12,local_218);
              uVar8 = local_2e0;
              if (iVar4 != 0) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < (ulonglong)(longlong)param_9);
          }
        }
        FUN_1e5dd101aa0(local_2b0);
        lVar6 = local_2b8;
        if (iVar4 != 0) break;
        uVar9 = uVar8;
        if (uVar12 < uVar8) {
          uVar9 = uVar12;
        }
        FUN_1e5dd16b4d0(local_2b8,local_218);
        local_2e0 = uVar8 - uVar9;
        local_2b8 = lVar6 + uVar9;
        if (local_2e0 == 0) goto LAB_1e5dd12066f;
        puVar7 = &local_298;
        uVar8 = uVar13;
        uVar9 = uVar12;
        while (uVar9 != 0) {
          uVar9 = uVar8;
          if (uVar12 < uVar8) {
            uVar9 = uVar12;
          }
          FUN_1e5dd16b4d0(puVar7,local_218);
          puVar7 = (undefined8 *)((longlong)puVar7 + uVar9);
          uVar8 = uVar8 - uVar9;
          uVar9 = uVar8;
        }
        pbVar11 = &bStack_299 + uVar13;
        uVar8 = uVar13;
        do {
          *pbVar11 = *pbVar11 + 1;
          if (*pbVar11 != 0) break;
          pbVar11 = pbVar11 + -1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if (lVar2 != 0) {
          uVar10 = 0;
          uVar8 = uVar13;
          do {
            uVar10 = uVar10 + (&bStack_299)[uVar8] + (uint)abStack_1d9[uVar8];
            abStack_1d9[uVar8] = (byte)uVar10;
            uVar10 = uVar10 >> 8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        if (local_2d0 != 0) {
          uVar10 = 0;
          uVar8 = uVar13;
          do {
            uVar10 = uVar10 + (&bStack_299)[uVar8] + (uint)abStack_159[uVar8];
            abStack_159[uVar8] = (byte)uVar10;
            uVar10 = uVar10 >> 8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    FUN_1e5dd1016b0(abStack_1d9 + 1,0x80);
    FUN_1e5dd1016b0(abStack_159 + 1,0x80);
    FUN_1e5dd1016b0(&local_298,0x80);
    FUN_1e5dd1016b0(local_218,0x40);
  }
  else {
    local_2e4 = 0xffffe080;
  }
  return local_2e4;
}

