/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038860
 * RVA: 0x438860
 * Ghidra symbol: FUN_1e5dd038860
 * Signature: undefined FUN_1e5dd038860(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd038860(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  u_short uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  char *pcVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_198 [32];
  ulonglong *local_178;
  undefined8 local_170;
  undefined4 *local_168;
  undefined8 *local_160;
  undefined1 *local_158;
  undefined4 *local_150;
  uint *local_148;
  undefined1 *local_140;
  undefined2 local_138;
  u_short local_136;
  int local_134;
  uint local_130;
  undefined4 local_12c;
  undefined1 *local_128;
  uint local_120;
  undefined4 local_11c;
  longlong local_118;
  ulonglong local_110;
  uint local_108 [2];
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  uint *local_f0;
  undefined1 local_e8 [8];
  longlong local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  uint *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  uint *local_b0;
  undefined1 local_a8 [8];
  int local_a0;
  uint local_9c;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  uint local_78;
  undefined4 local_74;
  undefined1 *local_70;
  uint local_68;
  undefined4 local_64;
  undefined1 *local_60;
  int local_58;
  undefined4 local_54;
  undefined1 *local_50;
  ulonglong local_48;
  longlong lVar16;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  lVar8 = *(longlong *)(param_1 + 0x18);
  lVar14 = -1;
  local_d8 = *(undefined8 *)(lVar8 + 0x238 + (longlong)*(int *)(param_1 + 0x20) * 8);
  local_108[0] = 0;
  lVar15 = -1;
  puVar12 = &DAT_1e5dd1bc9ac;
  if (*(undefined1 **)(param_2 + 0x7c8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_2 + 0x7c8);
  }
  do {
    lVar16 = lVar15;
    lVar15 = lVar16 + 1;
  } while (puVar12[lVar15] != '\0');
  local_e0 = lVar8;
  lVar7 = FUN_1e5dd0bdd7c(puVar12,0x2f);
  if (lVar7 == 0) {
    lVar7 = -1;
    do {
      lVar9 = lVar7;
      lVar7 = lVar9 + 1;
    } while (*(char *)(*(longlong *)(lVar8 + 0xb8) + 1 + lVar9) != '\0');
    lVar8 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar9 + 3 + lVar15);
    if (lVar8 == 0) {
      return 0x1b;
    }
    local_178 = *(ulonglong **)(local_e0 + 0xb8);
    do {
      lVar14 = lVar14 + 1;
    } while (*(char *)((longlong)local_178 + lVar14) != '\0');
    FUN_1e5dcfe9aa0(lVar8,lVar16 + 3 + lVar14,"%s/%s",puVar12);
  }
  else {
    lVar8 = (*(code *)PTR_FUN_1e5dd2f6db0)(puVar12);
    if (lVar8 == 0) {
      return 0x1b;
    }
  }
  local_b4 = 1;
  local_b0 = &local_120;
  local_b8 = 0;
  local_c0 = &local_130;
  local_11c = 2;
  local_f0 = &local_78;
  local_120 = 0;
  local_158 = local_d0;
  local_118 = 0;
  local_160 = &local_88;
  local_c4 = 1;
  local_168 = (undefined4 *)0x0;
  local_170 = (int *)0x0;
  local_c8 = 0;
  local_12c = 2;
  local_130 = 0;
  local_128 = (undefined1 *)0x0;
  local_f4 = 3;
  local_f8 = 0;
  local_88 = 0;
  local_80 = 0;
  local_178 = (ulonglong *)0x0;
  uVar4 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"Kerberos",2,0);
  iVar5 = FUN_1e5dd039510(param_2,uVar4,"AcquireCredentialsHandle");
  uVar1 = local_d8;
  if (iVar5 != 0) {
    FUN_1e5dcfe90a0(param_2,"Failed to acquire credentials.");
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
    (**(code **)(DAT_1e5dd3e4128 + 0x20))(&local_88);
    return 7;
  }
  FUN_1e5dd015740(local_d8,0);
  lVar15 = FUN_1e5dcfe7d20(lVar8);
  puVar12 = (undefined1 *)0x0;
  do {
    if (lVar15 == 0) {
      return 0x1b;
    }
    local_140 = local_d0;
    local_148 = local_108;
    local_150 = &local_c8;
    local_168 = &local_b8;
    local_160 = (undefined8 *)((ulonglong)local_160 & 0xffffffff00000000);
    uVar10 = (ulonglong)local_170 >> 0x20;
    local_170 = (int *)CONCAT44((int)uVar10,0x10);
    local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffff00000000);
    local_158 = local_98;
    iVar5 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(&local_88,puVar12,lVar15,0x116);
    thunk_FUN_1e5dd0e06e0(lVar15);
    if (local_118 != 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      local_118 = 0;
      local_120 = 0;
    }
    iVar6 = FUN_1e5dd039510(param_2,iVar5,"InitializeSecurityContext");
    if (iVar6 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(&local_88);
      (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_98);
      if (local_118 != 0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      }
      FUN_1e5dcfe90a0(param_2,"Failed to initialise security context.");
      return 7;
    }
    if (local_130 != 0) {
      local_138 = 0x101;
      local_136 = htons((u_short)local_130);
      local_170 = &local_134;
      local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffffffffff00);
      lVar15 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,&local_138,4);
      if ((local_134 == 0) && (lVar15 == 4)) {
        local_170 = &local_134;
        local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffffffffff00);
        uVar10 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,local_128,local_130);
        if ((local_134 == 0) && (local_130 == uVar10)) goto LAB_1e5dd038baa;
        pcVar13 = "Failed to send SSPI authentication token.";
      }
      else {
        pcVar13 = "Failed to send SSPI authentication request.";
      }
      FUN_1e5dcfe90a0(param_2,pcVar13);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      if (local_128 != (undefined1 *)0x0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      }
LAB_1e5dd038cec:
      if (local_118 != 0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      }
LAB_1e5dd038d02:
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(&local_88);
      goto LAB_1e5dd038d10;
    }
LAB_1e5dd038baa:
    if (local_128 != (undefined1 *)0x0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      local_128 = (undefined1 *)0x0;
    }
    local_130 = 0;
    if (local_118 != 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      local_118 = 0;
    }
    local_120 = 0;
    if (iVar5 != 0x90312) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      uVar4 = (**(code **)(DAT_1e5dd3e4128 + 0x10))(&local_88,1,&local_100);
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(&local_88);
      iVar5 = FUN_1e5dd039510(param_2,uVar4,"QueryCredentialAttributes");
      if (iVar5 != 0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_98);
        (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_100);
        FUN_1e5dcfe90a0(param_2,"Failed to determine username.");
        return 7;
      }
      pcVar11 = (char *)FUN_1e5dcfe7dd0(local_100);
      pcVar13 = "(unknown)";
      if (pcVar11 != (char *)0x0) {
        pcVar13 = pcVar11;
      }
      FUN_1e5dcfe9190(param_2,"SOCKS5 server authenticated user %s with GSS-API.",pcVar13);
      if (pcVar11 != (char *)0x0) {
        thunk_FUN_1e5dd0e06e0(pcVar11);
      }
      (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_100);
      local_138 = 0x201;
      if ((local_108[0] & 0x10) == 0) {
        if ((local_108[0] >> 0x10 & 1) != 0) {
          cVar2 = '\x01';
          goto LAB_1e5dd038ec0;
        }
        pcVar13 = "no";
      }
      else {
        cVar2 = '\x02';
LAB_1e5dd038ec0:
        pcVar13 = "confidentiality";
        if (cVar2 == '\x01') {
          pcVar13 = "integrity";
        }
      }
      FUN_1e5dcfe9190(param_2,"SOCKS5 server supports GSS-API %s data protection.",pcVar13);
      if (*(char *)(param_2 + 0xa62) == '\0') {
        uVar4 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(local_98,0,local_a8);
        iVar5 = FUN_1e5dd039510(param_2,uVar4,"QueryContextAttributes");
        if (iVar5 != 0) goto LAB_1e5dd039025;
        local_78 = local_9c;
        local_74 = 2;
        local_70 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(local_9c);
        if (local_70 == (undefined1 *)0x0) goto LAB_1e5dd038d56;
        local_68 = 1;
        local_60 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(1);
        if (local_60 == (undefined1 *)0x0) {
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          goto LAB_1e5dd038d56;
        }
        *local_60 = 0;
        local_54 = 9;
        local_58 = local_a0;
        local_50 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(local_a0);
        if (local_50 == (undefined1 *)0x0) {
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_60);
          goto LAB_1e5dd038d56;
        }
        uVar4 = (**(code **)(DAT_1e5dd3e4128 + 200))(local_98,0x80000001,&local_f8,0);
        iVar5 = FUN_1e5dd039510(param_2,uVar4,"EncryptMessage");
        if (iVar5 == 0) {
          local_130 = local_68 + local_58 + local_78;
          local_128 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)();
          if (local_128 == (undefined1 *)0x0) {
            (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
            (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_60);
            (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_50);
            goto LAB_1e5dd038d56;
          }
          FUN_1e5dd16b4d0(local_128,local_70,local_78);
          FUN_1e5dd16b4d0(local_128 + (int)local_78,local_60,local_68);
          FUN_1e5dd16b4d0(local_128 + (ulonglong)local_78 + (ulonglong)local_68,local_50,local_58);
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          local_70 = (undefined1 *)0x0;
          local_78 = 0;
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_60);
          local_60 = (undefined1 *)0x0;
          local_68 = 0;
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_50);
          local_50 = (undefined1 *)0x0;
          local_58 = 0;
          uVar3 = (u_short)local_130;
          goto LAB_1e5dd039133;
        }
        (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
        (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_60);
        puVar12 = local_50;
LAB_1e5dd039018:
        (**(code **)(DAT_1e5dd3e4128 + 0x80))(puVar12);
LAB_1e5dd039025:
        (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_98);
        FUN_1e5dcfe90a0(param_2,"Failed to query security context attributes.");
        return 7;
      }
      uVar3 = 1;
LAB_1e5dd039133:
      local_136 = htons(uVar3);
      local_170 = &local_134;
      local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffffffffff00);
      lVar8 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,&local_138,4);
      if ((local_134 == 0) && (lVar8 == 4)) {
        local_170 = &local_134;
        local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffffffffff00);
        if (*(char *)(param_2 + 0xa62) == '\0') {
          uVar10 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,local_128,local_130);
          if ((local_134 != 0) || (local_130 != uVar10)) {
            pcVar13 = "Failed to send SSPI encryption type.";
            goto LAB_1e5dd039493;
          }
          if (local_128 != (undefined1 *)0x0) {
            (**(code **)(DAT_1e5dd3e4128 + 0x80))();
          }
        }
        else {
          local_138 = local_138 & 0xff00;
          lVar8 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,&local_138,1);
          if ((local_134 != 0) || (lVar8 != 1)) {
            FUN_1e5dcfe90a0(param_2,"Failed to send SSPI encryption type.");
            goto LAB_1e5dd038d10;
          }
        }
        local_178 = &local_110;
        iVar5 = FUN_1e5dd00c8c0(param_1,param_2,&local_138,4);
        if ((iVar5 != 0) || (local_110 != 4)) {
          FUN_1e5dcfe90a0(param_2,"Failed to receive SSPI encryption response.");
          goto LAB_1e5dd038d10;
        }
        if (local_138._1_1_ == -1) {
          FUN_1e5dcfe90a0(param_2,"User was rejected by the SOCKS5 server (%u %u).",(char)local_138,
                          0xff);
          goto LAB_1e5dd038d10;
        }
        if (local_138._1_1_ != '\x02') {
          FUN_1e5dcfe90a0(param_2,"Invalid SSPI encryption response type (%u %u).",(char)local_138,
                          local_138._1_1_);
          goto LAB_1e5dd038d10;
        }
        uVar3 = ntohs(local_136);
        local_78 = (uint)uVar3;
        local_70 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)((ulonglong)uVar3);
        if (local_70 == (undefined1 *)0x0) {
LAB_1e5dd038d56:
          (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_98);
          return 0x1b;
        }
        local_178 = &local_110;
        iVar5 = FUN_1e5dd00c8c0(param_1,param_2,local_70,local_78);
        if ((iVar5 != 0) || (local_110 != uVar3)) {
          FUN_1e5dcfe90a0(param_2,"Failed to receive SSPI encryption type.");
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          goto LAB_1e5dd038d10;
        }
        if (*(char *)(param_2 + 0xa62) != '\0') {
          if (local_78 == 1) {
            local_138 = CONCAT11(local_138._1_1_,*local_70);
            puVar12 = local_70;
LAB_1e5dd0393f4:
            (**(code **)(DAT_1e5dd3e4128 + 0x80))(puVar12);
            FUN_1e5dd015740(uVar1,1);
            if ((char)local_138 == '\0') {
              pcVar13 = "out GSS-API data";
            }
            else {
              pcVar13 = " GSS-API confidentiality";
              if ((char)local_138 == '\x01') {
                pcVar13 = " GSS-API integrity";
              }
            }
            FUN_1e5dcfe9190(param_2,"SOCKS5 access with%s protection granted.",pcVar13);
            return 0;
          }
          FUN_1e5dcfe90a0(param_2,"Invalid SSPI encryption response length (%lu).");
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          goto LAB_1e5dd038d10;
        }
        local_f4 = 2;
        local_74 = 10;
        local_64 = 1;
        local_68 = 0;
        local_60 = (undefined1 *)0x0;
        uVar4 = (**(code **)(DAT_1e5dd3e4128 + 0xd0))(local_98,&local_f8,0,local_e8);
        iVar5 = FUN_1e5dd039510(param_2,uVar4,"DecryptMessage");
        if (iVar5 != 0) {
          if (local_70 != (undefined1 *)0x0) {
            (**(code **)(DAT_1e5dd3e4128 + 0x80))();
          }
          puVar12 = local_60;
          if (local_60 == (undefined1 *)0x0) goto LAB_1e5dd039025;
          goto LAB_1e5dd039018;
        }
        if (local_68 == 1) {
          local_138 = CONCAT11(local_138._1_1_,*local_60);
          (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_70);
          puVar12 = local_60;
          goto LAB_1e5dd0393f4;
        }
        FUN_1e5dcfe90a0(param_2,"Invalid SSPI encryption response length (%lu).");
        puVar12 = local_60;
        if (local_70 != (undefined1 *)0x0) {
          (**(code **)(DAT_1e5dd3e4128 + 0x80))();
          puVar12 = local_60;
        }
      }
      else {
        pcVar13 = "Failed to send SSPI encryption request.";
LAB_1e5dd039493:
        FUN_1e5dcfe90a0(param_2,pcVar13);
        puVar12 = local_128;
      }
      if (puVar12 != (undefined1 *)0x0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x80))();
      }
LAB_1e5dd038d10:
      (**(code **)(DAT_1e5dd3e4128 + 0x48))(local_98);
      return 7;
    }
    local_178 = &local_110;
    iVar5 = FUN_1e5dd00c8c0(param_1,param_2,&local_138,4);
    if ((iVar5 != 0) || (local_110 != 4)) {
      FUN_1e5dcfe90a0(param_2,"Failed to receive SSPI authentication response.");
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      goto LAB_1e5dd038d02;
    }
    if (local_138._1_1_ == -1) {
      cVar2 = -1;
      pcVar13 = "User was rejected by the SOCKS5 server (%u %u).";
LAB_1e5dd038da9:
      FUN_1e5dcfe90a0(param_2,pcVar13,(char)local_138,cVar2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      goto LAB_1e5dd038d02;
    }
    if (local_138._1_1_ != '\x01') {
      pcVar13 = "Invalid SSPI authentication response type (%u %u).";
      cVar2 = local_138._1_1_;
      goto LAB_1e5dd038da9;
    }
    uVar3 = ntohs(local_136);
    local_120 = (uint)uVar3;
    local_118 = (*(code *)PTR__malloc_base_1e5dd2f6d98)((ulonglong)uVar3);
    if (local_118 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(&local_88);
      goto LAB_1e5dd038d56;
    }
    local_178 = &local_110;
    iVar5 = FUN_1e5dd00c8c0(param_1,param_2,local_118,local_120);
    if ((iVar5 != 0) || (local_110 != uVar3)) {
      FUN_1e5dcfe90a0(param_2,"Failed to receive SSPI authentication token.");
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      goto LAB_1e5dd038cec;
    }
    lVar15 = FUN_1e5dcfe7d20(lVar8);
    puVar12 = local_98;
  } while( true );
}

