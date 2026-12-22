/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaa980
 * RVA: 0x3AA980
 * Ghidra symbol: FUN_1e5dcfaa980
 * Signature: undefined FUN_1e5dcfaa980(void)
 */

int FUN_1e5dcfaa980(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *_Str1;
  char *_Str2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  uint local_res8;
  longlong local_res18;
  undefined1 local_268 [32];
  undefined8 local_248;
  code *local_238;
  undefined8 local_1d0;
  undefined4 local_1c8;
  char local_1c4;
  undefined4 local_1c0;
  undefined1 local_1b8 [28];
  int local_19c;
  longlong local_198;
  code *local_168;
  undefined4 local_160;
  undefined8 local_158 [4];
  undefined8 local_138;
  code *local_108;
  undefined8 local_100 [3];
  int local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  code *local_b0;
  undefined1 local_a8 [80];
  code *local_58;
  
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  FUN_1e5dd16b110(local_268,0,0x218);
  uVar9 = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  uVar14 = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  iVar3 = FUN_1e5dcfaaf30(local_268,*(undefined8 *)(param_1 + 0xa0),uVar2,
                          *(undefined8 *)(param_1 + 0x2a0));
  if ((iVar3 == 0) && (iVar3 = FUN_1e5dcfaacc0(param_1,local_268,local_1d0,local_1c8), iVar3 == 0))
  {
    if (*(char *)(param_1 + 0x261) == '*') {
      *(undefined4 *)(param_1 + 0x240) = local_160;
      if (local_e8 == 0) {
        iVar3 = 3;
      }
      local_e8 = 0;
      *(undefined8 *)(param_1 + 0x210) = local_100[0];
      *(undefined8 *)(param_1 + 0x250) = local_e0;
      *(undefined8 *)(param_1 + 600) = local_d8;
      *(undefined8 *)(param_1 + 0x218) = local_158[0];
      *(undefined8 *)(param_1 + 0x248) = local_138;
      local_158[0] = 0;
      local_138 = 0;
      if (*(int *)(param_1 + 0x1e0) == 1) {
        local_res8 = 0;
        uVar10 = uVar14;
        if (0 < local_19c) {
          local_res18 = 0;
          uVar11 = uVar9;
          uVar12 = uVar9;
          uVar13 = uVar9;
          do {
            iVar7 = 0;
            _Str1 = *(char **)(local_198 + uVar13);
            *(undefined2 *)(local_res18 + *(longlong *)(param_1 + 0x1f8)) = 0;
            *(char **)(*(longlong *)(param_1 + 0x200) + uVar13) = ".notdef";
            uVar8 = (uint)uVar9;
            if ((_Str1 != (char *)0x0) && (iVar1 = *(int *)(param_1 + 0x240), 0 < iVar1)) {
              lVar6 = *(longlong *)(param_1 + 0x248);
              do {
                _Str2 = *(char **)(lVar6 + (longlong)iVar7 * 8);
                iVar4 = strcmp(_Str1,_Str2);
                if (iVar4 == 0) {
                  *(short *)(local_res18 + *(longlong *)(param_1 + 0x1f8)) = (short)iVar7;
                  *(char **)(*(longlong *)(param_1 + 0x200) + uVar13) = _Str2;
                  iVar7 = strcmp(".notdef",_Str2);
                  uVar11 = (ulonglong)local_res8;
                  if (iVar7 != 0) {
                    uVar5 = uVar8;
                    if ((int)(uint)uVar12 <= (int)uVar8) {
                      uVar5 = (uint)uVar12;
                    }
                    uVar12 = (ulonglong)uVar5;
                    if ((int)local_res8 <= (int)uVar8) {
                      local_res8 = uVar8 + 1;
                      uVar11 = (ulonglong)local_res8;
                    }
                  }
                  goto LAB_1e5dcfaabbe;
                }
                iVar7 = iVar7 + 1;
                lVar6 = *(longlong *)(param_1 + 0x248);
              } while (iVar7 < iVar1);
              uVar11 = (ulonglong)local_res8;
            }
LAB_1e5dcfaabbe:
            uVar10 = (undefined4)uVar11;
            uVar14 = (undefined4)uVar12;
            local_res18 = local_res18 + 2;
            uVar9 = (ulonglong)(uVar8 + 1);
            uVar13 = uVar13 + 8;
          } while ((int)(uVar8 + 1) < local_19c);
        }
        *(undefined4 *)(param_1 + 0x1ec) = uVar14;
        *(undefined4 *)(param_1 + 0x1e8) = local_1c0;
        *(undefined4 *)(param_1 + 0x1f0) = uVar10;
      }
    }
    else {
      iVar3 = 2;
    }
  }
  if (local_168 != (code *)0x0) {
    (*local_168)(local_1b8);
  }
  if (local_b0 != (code *)0x0) {
    (*local_b0)(local_100);
  }
  if (local_108 != (code *)0x0) {
    (*local_108)(local_158);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(local_a8);
  }
  if (local_1c4 == '\0') {
    FUN_1e5dcf7cd10(local_248,local_1d0);
    local_1d0 = 0;
  }
  if (local_238 != (code *)0x0) {
    (*local_238)(local_268);
  }
  if (iVar3 != 0) {
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1 + 0x2a8));
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return iVar3;
}

