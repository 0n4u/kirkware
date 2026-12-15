/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00dec0
 * RVA: 0x40DEC0
 * Ghidra symbol: FUN_1e5dd00dec0
 * Signature: undefined FUN_1e5dd00dec0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd00dec0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                         int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined1 auStack_1f8 [32];
  int *local_1d8;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 *local_1a8;
  undefined4 local_198;
  undefined4 local_194;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1f8;
  lVar1 = *(longlong *)(param_1 + 0x10);
  iVar5 = 0;
  iVar6 = 0;
  lVar2 = *(longlong *)(lVar1 + 0x40);
  uVar10 = param_4 + 0x400;
  *param_5 = 0;
  local_1c0 = param_1;
  local_1b8 = param_3;
  if ((param_4 == 0) || (iVar12 = 0, *(ulonglong *)(lVar2 + 0x40) < param_4)) {
    if (*(int *)(lVar2 + 100) == 0) {
      if (*(char *)(lVar2 + 0x68) == '\0') {
        iVar6 = 0;
        if ((param_4 != 0) && (iVar6 = iVar5, *(char *)(lVar2 + 0x69) == '\0')) {
          lVar8 = *(longlong *)(lVar2 + 0x38);
          uVar13 = *(ulonglong *)(lVar2 + 0x28) - lVar8;
          if ((uVar13 < 0x400) || (*(ulonglong *)(lVar2 + 0x28) < uVar10)) {
            uVar13 = lVar8 + 0x400U;
            if (lVar8 + 0x400U < uVar10) {
              uVar13 = uVar10;
            }
            lVar7 = (*(code *)PTR__realloc_base_1e5dd2f6da8)(*(undefined8 *)(lVar2 + 0x48),uVar13);
            if (lVar7 == 0) {
              *param_5 = 0x1b;
              FUN_1e5dcfe90a0(param_2,"schannel: unable to re-allocate memory");
              iVar12 = 0;
              goto LAB_1e5dd00e285;
            }
            lVar8 = *(longlong *)(lVar2 + 0x38);
            *(ulonglong *)(lVar2 + 0x28) = uVar13;
            uVar13 = uVar13 - lVar8;
            *(longlong *)(lVar2 + 0x48) = lVar7;
          }
          local_1d8 = param_5;
          lVar8 = FUN_1e5dd002540(*(undefined8 *)(local_1c0 + 8),param_2,
                                  *(longlong *)(lVar2 + 0x48) + lVar8,uVar13);
          iVar5 = *param_5;
          if (iVar5 == 0) {
            if (lVar8 == 0) {
              *(undefined1 *)(lVar2 + 0x69) = 1;
            }
            else if (0 < lVar8) {
              *(longlong *)(lVar2 + 0x38) = *(longlong *)(lVar2 + 0x38) + lVar8;
              *(undefined1 *)(lVar2 + 0x58) = 0;
            }
          }
          else if (iVar5 != 0x51) {
            if (iVar5 == 0x38) {
              FUN_1e5dcfe9190(param_2,"schannel: recv returned CURLE_RECV_ERROR");
            }
            else {
              FUN_1e5dcfe9190(param_2,"schannel: recv returned error %d");
            }
          }
        }
        do {
          while( true ) {
            if (((*(longlong *)(lVar2 + 0x38) == 0) || (iVar6 != 0)) ||
               ((param_4 != 0 &&
                ((param_4 <= *(ulonglong *)(lVar2 + 0x40) && (*(char *)(lVar2 + 0x69) == '\0'))))))
            goto LAB_1e5dd00e27c;
            local_198 = FUN_1e5dcfe84e0();
            local_190 = *(undefined8 *)(lVar2 + 0x48);
            local_1a8 = &local_198;
            local_194 = 1;
            local_188 = 0;
            local_180 = 0;
            local_178 = 0;
            local_170 = 0;
            local_168 = 0;
            local_160 = 0;
            local_1b0 = 0;
            local_1ac = 4;
            iVar6 = (**(code **)(DAT_1e5dd3e4128 + 0xd0))(*(undefined8 *)(lVar2 + 8),&local_1b0,0,0)
            ;
            if ((iVar6 != 0) && ((iVar6 != 0x90321 && (iVar6 != 0x90317)))) {
              if (iVar6 == -0x7ff6fce8) {
                *(undefined1 *)(lVar2 + 0x58) = 1;
                if (*param_5 == 0) {
                  *param_5 = 0x51;
                }
              }
              else {
                uVar9 = FUN_1e5dd011f70(iVar6,local_158,0x100);
                FUN_1e5dcfe90a0(param_2,"schannel: failed to read data from server: %s",uVar9);
                *param_5 = 0x38;
              }
              goto LAB_1e5dd00e27c;
            }
            if (local_188._4_4_ == 1) {
              uVar3 = 0x400;
              if (0x400 < (uint)local_188) {
                uVar3 = (uint)local_188;
              }
              if ((*(ulonglong *)(lVar2 + 0x30) - *(longlong *)(lVar2 + 0x40) < (ulonglong)uVar3) ||
                 (*(ulonglong *)(lVar2 + 0x30) < param_4)) {
                uVar10 = *(longlong *)(lVar2 + 0x40) + (ulonglong)uVar3;
                if (uVar10 < param_4) {
                  uVar10 = param_4;
                }
                lVar8 = (*(code *)PTR__realloc_base_1e5dd2f6da8)
                                  (*(undefined8 *)(lVar2 + 0x50),uVar10);
                if (lVar8 == 0) {
                  *param_5 = 0x1b;
                  FUN_1e5dcfe90a0(param_2,"schannel: unable to re-allocate memory");
                  goto LAB_1e5dd00e27c;
                }
                *(longlong *)(lVar2 + 0x50) = lVar8;
                *(ulonglong *)(lVar2 + 0x30) = uVar10;
              }
              uVar10 = (ulonglong)(uint)local_188;
              if ((uint)local_188 != 0) {
                FUN_1e5dd16b4d0(*(longlong *)(lVar2 + 0x50) + *(longlong *)(lVar2 + 0x40),local_180)
                ;
                *(longlong *)(lVar2 + 0x40) = *(longlong *)(lVar2 + 0x40) + uVar10;
              }
            }
            if ((local_168._4_4_ == 5) && ((int)local_168 != 0)) {
              if ((local_168 & 0xffffffff) < *(ulonglong *)(lVar2 + 0x38)) {
                FUN_1e5dd16b4d0(*(longlong *)(lVar2 + 0x48),
                                (*(longlong *)(lVar2 + 0x48) - (local_168 & 0xffffffff)) +
                                *(ulonglong *)(lVar2 + 0x38));
                *(ulonglong *)(lVar2 + 0x38) = local_168 & 0xffffffff;
              }
            }
            else {
              *(undefined8 *)(lVar2 + 0x38) = 0;
            }
            if (iVar6 != 0x90321) break;
            FUN_1e5dcfe9190(param_2,"schannel: remote party requests renegotiation");
            if ((*param_5 != 0) && (*param_5 != 0x51)) {
              pcVar11 = "schannel: cannot renegotiate, an error is pending";
              goto LAB_1e5dd00e277;
            }
            FUN_1e5dcfe9190(param_2,"schannel: renegotiating SSL/TLS connection");
            *(undefined4 *)(lVar1 + 0xb8) = 2;
            *(undefined4 *)(lVar1 + 0xbc) = 1;
            *(undefined4 *)(lVar1 + 0xc4) = 2;
            *(undefined1 *)(lVar2 + 0x6a) = 1;
            iVar5 = FUN_1e5dd00f9b0(local_1c0,param_2);
            *param_5 = iVar5;
            *(undefined1 *)(lVar2 + 0x6a) = 0;
            if (*param_5 != 0) {
              pcVar11 = "schannel: renegotiation failed";
              goto LAB_1e5dd00e277;
            }
            FUN_1e5dcfe9190(param_2,"schannel: SSL/TLS connection renegotiated");
            iVar6 = 0;
          }
        } while (iVar6 != 0x90317);
        *(undefined1 *)(lVar2 + 0x68) = 1;
        if (*(char *)(lVar2 + 0x69) == '\0') {
          *(undefined1 *)(lVar2 + 0x69) = 1;
        }
        if (*param_5 == 0x38) {
          *param_5 = 0;
        }
        pcVar11 = "schannel: server close notification received (close_notify)";
      }
      else {
        pcVar11 = "schannel: server indicated shutdown in a prior call";
      }
    }
    else {
      *param_5 = *(int *)(lVar2 + 100);
      pcVar11 = "schannel: an unrecoverable error occurred in a prior call";
      iVar6 = 0;
    }
LAB_1e5dd00e277:
    FUN_1e5dcfe9190(param_2,pcVar11);
LAB_1e5dd00e27c:
    iVar12 = iVar6;
    if (param_4 == 0) goto LAB_1e5dd00e370;
  }
LAB_1e5dd00e285:
  if (((*(longlong *)(lVar2 + 0x40) == 0) && (*(char *)(lVar2 + 0x69) != '\0')) &&
     (*(char *)(lVar2 + 0x68) == '\0')) {
    local_1d8 = (int *)CONCAT44(local_1d8._4_4_,2);
    cVar4 = FUN_1e5dd016060(5,0,0,2);
    if ((cVar4 == '\0') || (iVar12 != 0)) {
      *param_5 = 0x38;
      FUN_1e5dcfe90a0(param_2,"schannel: server closed abruptly (missing close_notify)");
    }
    else {
      *(undefined1 *)(lVar2 + 0x68) = 1;
    }
  }
LAB_1e5dd00e370:
  iVar6 = *param_5;
  if ((iVar6 != 0) && (iVar6 != 0x51)) {
    *(int *)(lVar2 + 100) = iVar6;
  }
  uVar10 = *(ulonglong *)(lVar2 + 0x40);
  if (param_4 < *(ulonglong *)(lVar2 + 0x40)) {
    uVar10 = param_4;
  }
  if (uVar10 == 0) {
    iVar6 = *param_5;
    if ((iVar6 == 0) && (*(char *)(lVar2 + 0x69) == '\0')) {
      *param_5 = 0x51;
      iVar6 = 0x51;
    }
    if (param_4 == 0) {
      *param_5 = 0;
      iVar6 = 0;
    }
    uVar10 = -(ulonglong)(iVar6 != 0);
  }
  else {
    FUN_1e5dd16b4d0(local_1b8,*(undefined8 *)(lVar2 + 0x50),uVar10);
    FUN_1e5dd16b4d0(*(longlong *)(lVar2 + 0x50),*(longlong *)(lVar2 + 0x50) + uVar10,
                    *(longlong *)(lVar2 + 0x40) - uVar10);
    *(longlong *)(lVar2 + 0x40) = *(longlong *)(lVar2 + 0x40) - uVar10;
    *param_5 = 0;
  }
  return uVar10;
}

