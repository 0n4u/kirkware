/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6f10
 * RVA: 0x3F6F10
 * Ghidra symbol: FUN_1e5dcff6f10
 * Signature: undefined FUN_1e5dcff6f10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcff6f10(undefined8 param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
               longlong param_5)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined1 auStack_168 [32];
  longlong local_148;
  ulonglong local_138;
  undefined1 local_130;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  if (((param_3 & 1) == 0) || (param_5 == 0)) {
    local_148 = param_5;
    uVar5 = FUN_1e5dcfe7a40(param_1,*(undefined8 *)(param_2 + 8));
  }
  else {
    ppuVar6 = &PTR_s_identity_1e5dd1b0cd0;
    uVar9 = 0;
    ppuVar11 = &PTR_PTR_1e5dd1b0d00;
    local_138 = local_138 & 0xffffffffffffff00;
    ppuVar10 = &PTR_PTR_1e5dd1b0d00;
    do {
      iVar2 = FUN_1e5dcfe83b0(*ppuVar6,"identity");
      if (iVar2 == 0) {
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while ((*ppuVar6)[lVar3] != '\0');
        uVar9 = uVar9 + 2 + lVar3;
      }
      ppuVar6 = (undefined **)ppuVar10[1];
      ppuVar10 = ppuVar10 + 1;
    } while (ppuVar6 != (undefined **)0x0);
    if (uVar9 == 0) {
      local_138._0_1_ = 'i';
      local_138._1_1_ = 'd';
      local_138._2_1_ = 'e';
      local_138._3_1_ = 'n';
      local_138._4_1_ = 't';
      local_138._5_1_ = 'i';
      local_138._6_1_ = 't';
      local_138._7_1_ = 'y';
      local_130 = 0;
    }
    else if (uVar9 < 0x100) {
      ppuVar6 = &PTR_s_identity_1e5dd1b0cd0;
      puVar8 = &local_138;
      do {
        iVar2 = FUN_1e5dcfe83b0(*ppuVar6,"identity");
        if (iVar2 == 0) {
          pcVar7 = *ppuVar6;
          puVar4 = puVar8;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            *(char *)puVar4 = cVar1;
            puVar4 = (ulonglong *)((longlong)puVar4 + 1);
          } while (cVar1 != '\0');
          lVar3 = -1;
          do {
            lVar3 = lVar3 + 1;
          } while (*(char *)((longlong)puVar8 + lVar3) != '\0');
          pcVar7 = (char *)((longlong)puVar8 + lVar3);
          pcVar7[0] = ',';
          pcVar7[1] = ' ';
          puVar8 = (ulonglong *)(pcVar7 + 2);
        }
        ppuVar6 = (undefined **)ppuVar11[1];
        ppuVar11 = ppuVar11 + 1;
      } while (ppuVar6 != (undefined **)0x0);
      *(char *)((longlong)puVar8 + -2) = '\0';
    }
    FUN_1e5dcfe90a0(param_1,
                    "Unrecognized content encoding type. libcurl understands %s content encodings.",
                    &local_138);
    uVar5 = 0x3d;
  }
  return uVar5;
}

