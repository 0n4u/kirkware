/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d730
 * RVA: 0x49D730
 * Ghidra symbol: FUN_1e5dd09d730
 * Signature: undefined FUN_1e5dd09d730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd09d730(longlong param_1,ulonglong param_2,byte *param_3,longlong param_4)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [64];
  undefined1 auStack_298 [56];
  undefined1 local_260 [32];
  char local_240 [256];
  char local_140 [256];
  ulonglong local_40;
  ulonglong local_38;
  undefined1 extraout_var [56];
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_298;
  if ((DAT_1e5dd2f8bdc & 4) == 0) {
    FUN_1e5dd16b110(local_140,0,0x100);
    pbVar1 = param_3 + param_4;
    for (; param_3 != pbVar1; param_3 = param_3 + 1) {
      local_140[*param_3] = '\x01';
    }
    do {
      if (param_2 == 0) {
        return 0xffffffffffffffff;
      }
      pbVar1 = (byte *)(param_1 + -1 + param_2);
      param_2 = param_2 - 1;
    } while (local_140[*pbVar1] == '\0');
  }
  else {
    iVar5 = FUN_1e5dd09e0e0(param_2,param_4,DAT_1e5dd2f8bdc >> 5 & 0xffffff01);
    if (iVar5 == 2) {
      auVar9._0_8_ = FUN_1e5dd09df80(param_3,param_4);
      auVar9._8_56_ = extraout_var;
      local_260 = auVar9._0_32_;
      do {
        if (param_2 < 8) {
          uVar7 = (uint)param_2 & 7;
          if ((param_2 & 7) != 0) {
            FUN_1e5dd16b4d0(&local_40,param_1,uVar7);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = local_40;
            auVar8 = vpmovzxbd_avx2(auVar3);
            auVar4 = vpandn_avx2(auVar8,_DAT_1e5dd1d4aa0);
            auVar8 = vpsrld_avx2(auVar8,5);
            auVar8 = vpermd_avx2(auVar8,local_260);
            auVar4 = vpsllvd_avx2(auVar8,auVar4);
            uVar6 = vmovmskps_avx(auVar4);
            uVar6 = uVar6 & (1 << (sbyte)uVar7) - 1U;
            if (uVar6 != 0) {
              return (ulonglong)(0x1f - LZCOUNT(uVar6));
            }
          }
          return 0xffffffffffffffff;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulonglong *)(param_1 + -8 + param_2);
        auVar4 = vpmovzxbd_avx2(auVar2);
        param_2 = param_2 - 8;
        auVar8 = vpsrld_avx2(auVar4,5);
        auVar8 = vpermd_avx2(auVar8,local_260);
        auVar4 = vpandn_avx2(auVar4,_DAT_1e5dd1d4aa0);
        auVar4 = vpsllvd_avx2(auVar8,auVar4);
        iVar5 = vmovmskps_avx(auVar4);
      } while (iVar5 == 0);
      param_2 = (param_2 - (uint)LZCOUNT(iVar5)) + 0x1f;
    }
    else if (iVar5 == 1) {
      FUN_1e5dd16b110(local_240,0,0x100);
      pbVar1 = param_3 + param_4;
      for (; param_3 != pbVar1; param_3 = param_3 + 1) {
        local_240[*param_3] = '\x01';
      }
      do {
        if (param_2 == 0) {
          return 0xffffffffffffffff;
        }
        pbVar1 = (byte *)(param_1 + -1 + param_2);
        param_2 = param_2 - 1;
      } while (local_240[*pbVar1] == '\0');
    }
    else {
      param_2 = FUN_1e5dd09db70(param_1,param_2,param_3,param_4);
    }
  }
                    /* WARNING: Read-only address (ram,0x01e5dd1d4aa0) is written */
  return param_2;
}

