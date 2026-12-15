/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09f5c0
 * RVA: 0x49F5C0
 * Ghidra symbol: thunk_FUN_1e5dd09e170
 * Signature: undefined thunk_FUN_1e5dd09e170(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [16]
thunk_FUN_1e5dd09e170
          (undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
          ulonglong param_4)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar19;
  undefined1 auVar18 [16];
  undefined1 auStack_d8 [32];
  uint auStack_b8 [2];
  undefined1 (*pauStack_b0) [16];
  undefined1 (**appauStack_a8 [2]) [16];
  undefined1 auStack_98 [16];
  undefined1 (*pauStack_88) [16];
  ulonglong uStack_80;
  undefined1 (*pauStack_78) [16];
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uStack_68 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  pauStack_b0 = param_2;
  if (param_4 != 0) {
    if (param_4 == 1) {
      pauVar6 = (undefined1 (*) [16])FUN_1e5dd09e520(param_1,param_2,(*param_3)[0]);
      return pauVar6;
    }
    uVar12 = (longlong)param_2 - (longlong)param_1;
    if (param_4 <= uVar12) {
      if ((((byte)DAT_1e5dd2f8bdc & 4) == 0) || (uVar12 < 0x10)) {
        param_2 = (undefined1 (*) [16])((longlong)param_2 - param_4);
        lVar10 = (longlong)param_3 - (longlong)param_2;
        while( true ) {
          if ((*param_2)[0] == (*param_3)[0]) {
            pcVar7 = *param_2 + 1;
            while (*pcVar7 == pcVar7[lVar10]) {
              pcVar7 = pcVar7 + 1;
              if ((longlong)pcVar7 - (longlong)param_2 == param_4) {
                return param_2;
              }
            }
          }
          if (param_2 == param_1) break;
          param_2 = (undefined1 (*) [16])(param_2[-1] + 0xf);
          lVar10 = lVar10 + 1;
        }
      }
      else {
        iVar5 = (int)param_4;
        if (param_4 < 0x11) {
          uVar11 = (uint)uVar12 & 0xf;
          uVar13 = (1 << (0x11U - (char)param_4 & 0x1f)) - 1;
          FUN_1e5dd16b4d0(&pauStack_78,param_3,param_4);
          auVar16._8_8_ = uStack_70;
          auVar16._0_8_ = pauStack_78;
          pauVar6 = pauStack_b0 + -1;
          auVar14 = pcmpestrm(auVar16,*pauVar6,0xc,iVar5,0x10);
          uVar4 = auVar14._0_4_ & uVar13;
          if (uVar4 != 0) {
            uVar11 = 0x1f;
            if (uVar4 != 0) {
              for (; uVar4 >> uVar11 == 0; uVar11 = uVar11 - 1) {
              }
            }
            return (undefined1 (*) [16])(*pauVar6 + uVar11);
          }
          uVar4 = (uint)((ulonglong)pauStack_78 >> 0x20);
          uVar19 = (uint)((ulonglong)uStack_70 >> 0x20);
          if (pauVar6 != (undefined1 (*) [16])(*param_1 + uVar11)) {
            do {
              pauVar6 = pauVar6 + -1;
              auVar14 = pcmpestrm(auVar16,*pauVar6,0xc,iVar5,0x10);
              uVar9 = auVar14._0_4_;
              if (uVar9 != 0) {
                auStack_b8[0] = (uVar13 ^ 0xffff) & uVar9;
                if (auStack_b8[0] != 0) {
                  auVar14 = *(undefined1 (*) [16])(&DAT_1e5dd1d4a50 + -param_4);
                  do {
                    uVar1 = 0x1f;
                    if (auStack_b8[0] != 0) {
                      for (; auStack_b8[0] >> uVar1 == 0; uVar1 = uVar1 - 1) {
                      }
                    }
                    pauVar8 = (undefined1 (*) [16])(*pauVar6 + uVar1);
                    auVar15._0_4_ = *(uint *)*pauVar8 ^ (uint)pauStack_78;
                    auVar15._4_4_ = *(uint *)(*pauVar8 + 4) ^ uVar4;
                    auVar15._8_4_ = *(uint *)(*pauVar8 + 8) ^ (uint)uStack_70;
                    auVar15._12_4_ = *(uint *)(*pauVar8 + 0xc) ^ uVar19;
                    if ((auVar14 & auVar15) == (undefined1  [16])0x0) {
                      return pauVar8;
                    }
                    pbVar2 = (byte *)((longlong)auStack_b8 + ((longlong)(int)uVar1 >> 3));
                    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
                  } while (auStack_b8[0] != 0);
                }
                uVar9 = uVar9 & uVar13;
                if (uVar9 != 0) {
                  uVar4 = 0x1f;
                  if (uVar9 != 0) {
                    for (; uVar9 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                    }
                  }
                  return (undefined1 (*) [16])(*pauVar6 + uVar4);
                }
              }
            } while (pauVar6 != (undefined1 (*) [16])(*param_1 + uVar11));
          }
          if ((ulonglong)uVar11 != 0) {
            auVar16 = pcmpestrm(auVar16,*param_1,0xc,iVar5,0x10);
            uVar11 = auVar16._0_4_ & (1 << (sbyte)uVar11) - 1U;
            if (uVar11 != 0) {
              auStack_b8[0] = (uVar13 ^ 0xffff) & uVar11;
              if (auStack_b8[0] != 0) {
                auVar16 = *(undefined1 (*) [16])(&DAT_1e5dd1d4a50 + -param_4);
                do {
                  uVar9 = 0x1f;
                  if (auStack_b8[0] != 0) {
                    for (; auStack_b8[0] >> uVar9 == 0; uVar9 = uVar9 - 1) {
                    }
                  }
                  pauVar6 = (undefined1 (*) [16])(*param_1 + uVar9);
                  auVar14._0_4_ = *(uint *)*pauVar6 ^ (uint)pauStack_78;
                  auVar14._4_4_ = *(uint *)(*pauVar6 + 4) ^ uVar4;
                  auVar14._8_4_ = *(uint *)(*pauVar6 + 8) ^ (uint)uStack_70;
                  auVar14._12_4_ = *(uint *)(*pauVar6 + 0xc) ^ uVar19;
                  if ((auVar16 & auVar14) == (undefined1  [16])0x0) {
                    return pauVar6;
                  }
                  pbVar2 = (byte *)((longlong)auStack_b8 + ((longlong)(int)uVar9 >> 3));
                  *pbVar2 = *pbVar2 & ~('\x01' << (uVar9 & 7));
                } while (auStack_b8[0] != 0);
              }
              uVar11 = uVar11 & uVar13;
              if (uVar11 != 0) {
                uVar4 = 0x1f;
                if (uVar11 != 0) {
                  for (; uVar11 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                  }
                }
                return (undefined1 (*) [16])(*param_1 + uVar4);
              }
            }
          }
        }
        else {
          auVar16 = *param_3;
          uVar4 = (uint)uVar12 - iVar5;
          uStack_80 = param_4;
          param_3 = param_3 + 1;
          auStack_98 = auVar16;
          pauStack_88 = param_3;
          param_2 = (undefined1 (*) [16])((longlong)param_2 - param_4);
          appauStack_a8[0] = &pauStack_78;
          auVar17._0_4_ = *(uint *)*param_2 ^ auVar16._0_4_;
          auVar17._4_4_ = *(uint *)(*param_2 + 4) ^ auVar16._4_4_;
          auVar17._8_4_ = *(uint *)(*param_2 + 8) ^ auVar16._8_4_;
          auVar17._12_4_ = *(uint *)(*param_2 + 0xc) ^ auVar16._12_4_;
          if ((auVar17 == (undefined1  [16])0x0) &&
             (pauStack_78 = param_2, iVar5 = memcmp(param_2 + 1,param_3,param_4 - 0x10), iVar5 == 0)
             ) {
            return param_2;
          }
          while (param_2 != (undefined1 (*) [16])(*param_1 + (uVar4 & 0xf))) {
            param_2 = param_2 + -1;
            pauStack_78 = param_2;
            auVar14 = pcmpestrm(auVar16,*param_2,0xc,0x10,0x10);
            if (auVar14._0_4_ != 0) {
              auStack_b8[0] = auVar14._0_4_;
              do {
                uVar11 = 0x1f;
                if (auStack_b8[0] != 0) {
                  for (; auStack_b8[0] >> uVar11 == 0; uVar11 = uVar11 - 1) {
                  }
                }
                pauVar6 = param_2;
                if (((uVar11 == 0) ||
                    (pauVar6 = (undefined1 (*) [16])(*param_2 + uVar11),
                    auVar18._0_4_ = auVar16._0_4_ ^ *(uint *)*pauVar6,
                    auVar18._4_4_ = auVar16._4_4_ ^ *(uint *)(*pauVar6 + 4),
                    auVar18._8_4_ = auVar16._8_4_ ^ *(uint *)(*pauVar6 + 8),
                    auVar18._12_4_ = auVar16._12_4_ ^ *(uint *)(*pauVar6 + 0xc),
                    auVar18 == (undefined1  [16])0x0)) &&
                   (iVar5 = memcmp(pauVar6 + 1,param_3,param_4 - 0x10), iVar5 == 0)) {
                  return pauVar6;
                }
                pbVar2 = (byte *)((longlong)auStack_b8 + ((longlong)(int)uVar11 >> 3));
                *pbVar2 = *pbVar2 & ~('\x01' << (uVar11 & 7));
              } while (auStack_b8[0] != 0);
            }
          }
          uVar4 = uVar4 & 0xf;
          if (((uVar4 != 0) &&
              (auVar16 = pcmpestrm(auVar16,*param_1,0xc,0x10,0x10),
              (auVar16._0_4_ & (1 << (sbyte)uVar4) - 1U) != 0)) &&
             (pauStack_78 = param_1, cVar3 = FUN_1e5dd09f530(appauStack_a8), cVar3 != '\0')) {
            return pauStack_78;
          }
        }
      }
    }
  }
  return pauStack_b0;
}

