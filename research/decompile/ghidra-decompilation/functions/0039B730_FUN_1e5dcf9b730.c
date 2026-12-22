/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9b730
 * RVA: 0x39B730
 * Ghidra symbol: FUN_1e5dcf9b730
 * Signature: undefined FUN_1e5dcf9b730(void)
 */

int FUN_1e5dcf9b730(longlong param_1)

{
  int *piVar1;
  char *_Str2;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  int local_res8 [2];
  uint local_res10;
  longlong local_res18;
  char *local_res20;
  undefined1 local_2e8 [32];
  undefined8 local_2c8;
  code *local_2b8;
  undefined8 local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined4 local_238;
  char local_233;
  undefined4 local_230;
  undefined1 local_228 [28];
  int local_20c;
  longlong local_208;
  code *local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8 [4];
  undefined8 local_1a8;
  code *local_178;
  undefined8 local_170 [3];
  int local_158;
  undefined8 local_150;
  undefined8 local_148;
  code *local_120;
  undefined1 local_118 [80];
  code *local_c8;
  undefined4 local_c0;
  undefined8 local_b8 [3];
  int local_a0;
  undefined8 local_98;
  undefined8 local_90;
  code *local_68;
  undefined8 local_60;
  ulonglong uVar10;
  
  uVar4 = *(undefined8 *)(param_1 + 0x2a0);
  FUN_1e5dd16b110(local_2e8,0,0x298);
  *(undefined8 *)(param_1 + 0x2e8) = 0xffffffffffffffff;
  uVar8 = 0;
  uVar14 = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x184) = 7;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(undefined4 *)(param_1 + 0x118) = 4;
  *(undefined4 *)(param_1 + 0x1c8) = 0xf5c;
  *(undefined4 *)(param_1 + 0x180) = 0x27a000;
  local_res8[0] =
       FUN_1e5dcf9b500(local_2e8,*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0x98),
                       uVar4);
  if ((((local_res8[0] == 0) &&
       (local_res8[0] = FUN_1e5dcf9c400(param_1,local_2e8,local_250,local_248), local_res8[0] == 0))
      && (local_res8[0] = FUN_1e5dcf9b090(local_2e8,uVar4), local_res8[0] == 0)) &&
     (local_res8[0] = FUN_1e5dcf9c400(param_1,local_2e8,local_240,local_238), local_res8[0] == 0)) {
    *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) & 0xfe;
    piVar1 = *(int **)(param_1 + 0x2e0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 1 << ((byte)piVar1[1] & 0x1f))) {
      FUN_1e5dcf988b0(param_1);
    }
    lVar7 = *(longlong *)(param_1 + 0x2e0);
    if (((lVar7 != 0) && (*(int *)(lVar7 + 0x2f8) != 0)) &&
       (*(int *)(lVar7 + 0x2f8) != *(int *)(lVar7 + 4))) {
      *(undefined4 *)(lVar7 + 0x2f8) = 0;
    }
    piVar1 = *(int **)(param_1 + 0x2e0);
    if ((piVar1 != (int *)0x0) && ((*piVar1 == 0 || (piVar1[1] == 0)))) {
      FUN_1e5dcf988b0(param_1);
    }
    if ((*(longlong *)(param_1 + 0x2e0) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x2e0) + 0x108) == 0)) {
      FUN_1e5dcf988b0(param_1);
    }
    if ((*(longlong *)(param_1 + 0x2e0) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x2e0) + 0x28) == 0)) {
      FUN_1e5dcf988b0(param_1);
    }
    lVar7 = *(longlong *)(param_1 + 0x2e0);
    if ((lVar7 != 0) && (uVar6 = uVar8, *(uint *)(lVar7 + 4) != 0)) {
      do {
        if (*(char *)(lVar7 + (uVar6 + 7) * 0x18) == '\0') {
          FUN_1e5dcf988b0(param_1);
          break;
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar7 + 4));
    }
    if (*(longlong *)(param_1 + 0x2e0) == 0) {
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
    else if (*(int *)(param_1 + 0x2f0) != 0) {
      uVar4 = FUN_1e5dcf7ce50(*(undefined8 *)(param_1 + 0x98),4,0,*(int *)(param_1 + 0x2f0),0,
                              local_res8);
      *(undefined8 *)(param_1 + 0x2f8) = uVar4;
      if (local_res8[0] != 0) {
        *(undefined4 *)(param_1 + 0x2f0) = 0;
        goto LAB_1e5dcf9bc11;
      }
    }
    *(undefined4 *)(param_1 + 0x240) = local_1d0;
    if (local_a0 != 0) {
      *(undefined4 *)(param_1 + 0x220) = local_c0;
      *(undefined8 *)(param_1 + 0x208) = local_b8[0];
      *(undefined8 *)(param_1 + 0x228) = local_98;
      *(undefined8 *)(param_1 + 0x230) = local_90;
      *(undefined8 *)(param_1 + 0x238) = local_60;
      local_a0 = 0;
      local_60 = 0;
    }
    if ((*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50) == 0) && (local_158 == 0)) {
      local_res8[0] = 3;
    }
    *(undefined8 *)(param_1 + 0x210) = local_170[0];
    *(undefined8 *)(param_1 + 0x250) = local_150;
    *(undefined8 *)(param_1 + 600) = local_148;
    *(undefined8 *)(param_1 + 0x218) = local_1c8[0];
    *(undefined8 *)(param_1 + 0x248) = local_1a8;
    local_158 = 0;
    local_1c8[0] = 0;
    local_1a8 = 0;
    if (*(int *)(param_1 + 0x1e0) == 1) {
      uVar11 = 0;
      local_res10 = 0;
      if (0 < local_20c) {
        local_res18 = 0;
        uVar6 = uVar8;
        uVar12 = uVar8;
        uVar13 = uVar8;
        do {
          uVar10 = 0;
          local_res20 = *(char **)(local_208 + uVar13);
          *(undefined2 *)(local_res18 + *(longlong *)(param_1 + 0x1f8)) = 0;
          *(char **)(*(longlong *)(param_1 + 0x200) + uVar13) = ".notdef";
          uVar5 = (uint)uVar8;
          if ((local_res20 != (char *)0x0) && (iVar3 = *(int *)(param_1 + 0x240), 0 < iVar3)) {
            lVar7 = *(longlong *)(param_1 + 0x248);
            do {
              _Str2 = *(char **)(lVar7 + uVar10 * 8);
              iVar2 = strcmp(local_res20,_Str2);
              if (iVar2 == 0) {
                *(short *)(local_res18 + *(longlong *)(param_1 + 0x1f8)) = (short)uVar10;
                *(char **)(*(longlong *)(param_1 + 0x200) + uVar13) = _Str2;
                iVar3 = strcmp(".notdef",_Str2);
                uVar6 = (ulonglong)local_res10;
                if (iVar3 != 0) {
                  uVar9 = uVar5;
                  if ((int)(uint)uVar12 <= (int)uVar5) {
                    uVar9 = (uint)uVar12;
                  }
                  uVar12 = (ulonglong)uVar9;
                  if ((int)local_res10 <= (int)uVar5) {
                    local_res10 = uVar5 + 1;
                    uVar6 = (ulonglong)local_res10;
                  }
                }
                goto LAB_1e5dcf9bb8d;
              }
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
              lVar7 = *(longlong *)(param_1 + 0x248);
            } while ((int)uVar9 < iVar3);
            uVar6 = (ulonglong)local_res10;
          }
LAB_1e5dcf9bb8d:
          uVar14 = (undefined4)uVar6;
          uVar11 = (undefined4)uVar12;
          local_res18 = local_res18 + 2;
          uVar8 = (ulonglong)(uVar5 + 1);
          uVar13 = uVar13 + 8;
        } while ((int)(uVar5 + 1) < local_20c);
      }
      *(undefined4 *)(param_1 + 0x1ec) = uVar11;
      *(undefined4 *)(param_1 + 0x1e8) = local_230;
      *(undefined4 *)(param_1 + 0x1f0) = uVar14;
    }
    if ((1000 < *(int *)(param_1 + 0x184)) || (*(int *)(param_1 + 0x184) < 0)) {
      *(undefined4 *)(param_1 + 0x184) = 7;
    }
    if ((1000 < *(int *)(param_1 + 0x188)) || (*(int *)(param_1 + 0x188) < 0)) {
      *(undefined4 *)(param_1 + 0x188) = 1;
    }
  }
LAB_1e5dcf9bc11:
  uVar4 = local_2c8;
  if (local_1d8 != (code *)0x0) {
    (*local_1d8)(local_228);
  }
  if (local_120 != (code *)0x0) {
    (*local_120)(local_170);
  }
  if (local_178 != (code *)0x0) {
    (*local_178)(local_1c8);
  }
  if (local_c8 != (code *)0x0) {
    (*local_c8)(local_118);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(local_b8);
  }
  FUN_1e5dcf7c600(local_60,uVar4);
  FUN_1e5dcf7cd10(uVar4,local_60);
  local_60 = 0;
  FUN_1e5dcf7cd10(local_2c8,local_240);
  local_240 = 0;
  if (local_233 == '\0') {
    FUN_1e5dcf7cd10(local_2c8,local_250);
    local_250 = 0;
  }
  (*local_2b8)(local_2e8);
  return local_res8[0];
}

