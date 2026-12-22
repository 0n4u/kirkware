/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010000
 * RVA: 0x410000
 * Ghidra symbol: FUN_1e5dd010000
 * Signature: undefined FUN_1e5dd010000(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd010000(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  BYTE *pBVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_418 [32];
  uint *local_3f8;
  uint *local_3f0;
  undefined4 *local_3e8;
  undefined4 local_3e0;
  undefined8 local_3d8;
  undefined4 *local_3d0;
  longlong *local_3c8;
  longlong local_3c0;
  uint local_3b8 [2];
  PCCERT_CONTEXT local_3b0;
  undefined4 local_3a8;
  undefined4 local_3a4;
  longlong local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  longlong local_388;
  undefined4 local_380;
  undefined4 local_37c;
  uint *local_378;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 *local_368;
  undefined1 local_358 [288];
  ulonglong local_238;
  ulonglong local_228;
  uint local_178 [2];
  undefined8 local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_418;
  lVar15 = *(longlong *)(param_1 + 0x10);
  plVar2 = *(longlong **)(lVar15 + 0x40);
  local_388 = FUN_1e5dcfec4e0();
  uVar13 = *(uint *)(lVar15 + 0xc4);
  *(undefined4 *)(lVar15 + 0xc4) = 0;
  if ((*plVar2 == 0) || (plVar2[1] == 0)) {
    return 0x23;
  }
  if (plVar2[10] != 0) {
LAB_1e5dd0100b1:
    lVar7 = plVar2[9];
    if (lVar7 == 0) {
      *(undefined1 *)(plVar2 + 0xb) = 0;
      plVar2[7] = 0;
      plVar2[5] = 0x1000;
      lVar7 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(0x1000);
      plVar2[9] = lVar7;
      if (lVar7 == 0) goto LAB_1e5dd010641;
    }
    if ((ulonglong)(plVar2[5] - plVar2[7]) < 0x400) {
      lVar14 = plVar2[7] + 0x400;
      lVar7 = (*(code *)PTR__realloc_base_1e5dd2f6da8)(lVar7,lVar14);
      if (lVar7 == 0) {
        pcVar10 = "schannel: unable to re-allocate memory";
        goto LAB_1e5dd010113;
      }
      plVar2[9] = lVar7;
      plVar2[5] = lVar14;
    }
    if ((~(byte)(uVar13 >> 1) & 1) != 0) {
      local_3f8 = local_3b8;
      lVar7 = FUN_1e5dd002540(*(undefined8 *)(param_1 + 8),param_2,plVar2[9] + plVar2[7],
                              plVar2[5] - plVar2[7]);
      if (local_3b8[0] == 0x51) {
LAB_1e5dd01062e:
        *(undefined4 *)(lVar15 + 0xc4) = 1;
        return 0;
      }
      if ((local_3b8[0] != 0) || (lVar7 == 0)) {
        FUN_1e5dcfe90a0(param_2,"schannel: failed to receive handshake, SSL/TLS connection failed");
        return 0x23;
      }
      plVar2[7] = plVar2[7] + lVar7;
      *(undefined1 *)(plVar2 + 0xb) = 0;
    }
    do {
      uVar5 = FUN_1e5dcfe84e0(plVar2[7]);
      local_3a0 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(plVar2[7]);
      local_368 = &local_3a8;
      iVar11 = 0;
      local_3a4 = 2;
      local_378 = local_178;
      local_398 = 0;
      local_390 = 0;
      local_370 = 0;
      local_36c = 2;
      local_178[0] = 0;
      local_178[1] = 2;
      local_170 = 0;
      local_168 = 0;
      local_164 = 0x11;
      local_160 = 0;
      local_158 = 0;
      local_150 = 0;
      local_380 = 0;
      local_37c = 3;
      local_3a8 = uVar5;
      if (local_3a0 == 0) goto LAB_1e5dd010641;
      FUN_1e5dd16b4d0(local_3a0,plVar2[9],plVar2[7]);
      local_3c8 = plVar2 + 0xc;
      local_3c0 = plVar2[1] + 0x10;
      local_3d0 = &local_380;
      local_3e8 = &local_370;
      local_3d8 = 0;
      local_3e0 = 0;
      local_3f0 = (uint *)((ulonglong)local_3f0 & 0xffffffff00000000);
      local_3f8 = (uint *)((ulonglong)local_3f8 & 0xffffffff00000000);
      iVar6 = (**(code **)(DAT_1e5dd3e4128 + 0x30))
                        (*plVar2,plVar2[1],*(undefined8 *)(*plVar2 + 0x18),
                         *(undefined4 *)((longlong)plVar2 + 0x5c));
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_3a0);
      local_3a0 = 0;
      if (iVar6 == -0x7ff6fce8) {
        *(undefined1 *)(plVar2 + 0xb) = 1;
        goto LAB_1e5dd01062e;
      }
      if (iVar6 == 0x90320) {
        if (-1 < (char)*(uint *)((longlong)plVar2 + 0x5c)) {
          *(uint *)((longlong)plVar2 + 0x5c) = *(uint *)((longlong)plVar2 + 0x5c) | 0x80;
          *(undefined4 *)(lVar15 + 0xc4) = 2;
          return 0;
        }
LAB_1e5dd010587:
        uVar9 = FUN_1e5dd011f70(iVar6,local_148,0x100);
        if (iVar6 == -0x7ff6fd00) {
          FUN_1e5dcfe90a0(param_2,"schannel: next InitializeSecurityContext failed: %s",uVar9);
          return 0x1b;
        }
        if (iVar6 != -0x7ff6fcde) {
          if (iVar6 == -0x7ff6fcdb) {
            FUN_1e5dcfe90a0(param_2,"schannel: %s",uVar9);
            return 0x3c;
          }
          FUN_1e5dcfe90a0(param_2,"schannel: next InitializeSecurityContext failed: %s",uVar9);
          return 0x23;
        }
        FUN_1e5dcfe90a0(param_2,"schannel: SNI or certificate check failed: %s",uVar9);
        return 0x3c;
      }
      if ((iVar6 != 0x90312) && (iVar6 != 0)) goto LAB_1e5dd010587;
      puVar12 = local_178;
      do {
        if ((puVar12[1] == 2) && (*puVar12 != 0)) {
          local_3f0 = local_3b8;
          local_3f8 = (uint *)((ulonglong)local_3f8 & 0xffffffffffffff00);
          uVar8 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,*(undefined8 *)(puVar12 + 2),
                                  *puVar12);
          if ((local_3b8[0] != 0) || (*puVar12 != uVar8)) {
            FUN_1e5dcfe90a0(param_2,
                            "schannel: failed to send next handshake data: sent %zd of %lu bytes",
                            uVar8,local_178[(longlong)iVar11 * 4]);
            return 0x23;
          }
        }
        if (*(longlong *)(puVar12 + 2) != 0) {
          (**(code **)(DAT_1e5dd3e4128 + 0x80))();
        }
        iVar11 = iVar11 + 1;
        puVar12 = puVar12 + 4;
      } while (iVar11 < 3);
      if (local_398._4_4_ != 5) {
LAB_1e5dd0103ce:
        plVar2[7] = 0;
LAB_1e5dd0103d6:
        if (iVar6 == 0x90312) goto LAB_1e5dd01062e;
        goto LAB_1e5dd0103e3;
      }
      if ((int)local_398 == 0) goto LAB_1e5dd0103ce;
      if ((ulonglong)plVar2[7] <= (local_398 & 0xffffffff)) goto LAB_1e5dd0103d6;
      FUN_1e5dd16b4d0(plVar2[9],(plVar2[7] - (local_398 & 0xffffffff)) + plVar2[9],
                      local_398 & 0xffffffff);
      plVar2[7] = local_398 & 0xffffffff;
      if (iVar6 != 0x90312) {
LAB_1e5dd0103e3:
        if (iVar6 == 0) {
          *(undefined4 *)(lVar15 + 0xbc) = 2;
        }
        cVar4 = FUN_1e5dcfec500(param_1);
        if (cVar4 == '\0') {
          lVar15 = *(longlong *)(param_2 + 0x738);
        }
        else {
          lVar15 = *(longlong *)(param_2 + 0x7a0);
        }
        if (lVar15 != 0) {
          uVar13 = 0x5a;
          local_3b0 = (PCCERT_CONTEXT)0x0;
          iVar11 = (**(code **)(DAT_1e5dd3e4128 + 0x58))
                             (*(undefined8 *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40) + 8),0x53,
                              &local_3b0);
          if ((iVar11 == 0) && (local_3b0 != (PCCERT_CONTEXT)0x0)) {
            local_3b8[0] = 0x5a;
            if (((local_3b0->dwCertEncodingType & 1) != 0) &&
               (uVar1 = local_3b0->cbCertEncoded, uVar1 != 0)) {
              pBVar3 = local_3b0->pbCertEncoded;
              FUN_1e5dd16b110(local_358,0,0x1e0);
              iVar11 = FUN_1e5dd03bf30(local_358,pBVar3,pBVar3 + uVar1);
              local_3b8[0] = uVar13;
              if (iVar11 == 0) {
                if ((local_238 == 0) || (local_228 <= local_238)) {
                  FUN_1e5dcfe90a0(param_2,
                                  "SSL: failed retrieving public key from server certificate");
                }
                else {
                  local_3b8[0] = FUN_1e5dcfebf90(param_2,lVar15,local_238,local_228 - local_238);
                  if (local_3b8[0] != 0) {
                    FUN_1e5dcfe90a0(param_2,"SSL: public key does not match pinned public key");
                  }
                }
              }
            }
          }
          else {
            uVar9 = FUN_1e5dd011f70(iVar11,local_148,0x100);
            FUN_1e5dcfe90a0(param_2,"schannel: Failed to read remote certificate context: %s",uVar9)
            ;
            local_3b8[0] = uVar13;
          }
          if (local_3b0 != (PCCERT_CONTEXT)0x0) {
            CertFreeCertificateContext(local_3b0);
          }
          if (local_3b8[0] != 0) {
            FUN_1e5dcfe90a0(param_2,"SSL: public key does not match pinned public key");
            return (ulonglong)local_3b8[0];
          }
        }
        if (*(char *)(local_388 + 0x69) == '\0') {
          if (*(char *)(local_388 + 0x6a) != '\0') {
            uVar8 = FUN_1e5dd0399d0(param_1,param_2);
            return uVar8;
          }
        }
        else if (*(char *)((longlong)plVar2 + 0x6c) != '\0') {
          uVar8 = FUN_1e5dd0395b0(param_1,param_2);
          return uVar8;
        }
        return 0;
      }
    } while( true );
  }
  plVar2[8] = 0;
  plVar2[6] = 0x1000;
  lVar7 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(0x1000);
  plVar2[10] = lVar7;
  if (lVar7 != 0) goto LAB_1e5dd0100b1;
LAB_1e5dd010641:
  pcVar10 = "schannel: unable to allocate memory";
LAB_1e5dd010113:
  FUN_1e5dcfe90a0(param_2,pcVar10);
  return 0x1b;
}

