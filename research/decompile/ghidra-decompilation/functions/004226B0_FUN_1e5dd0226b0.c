/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0226b0
 * RVA: 0x4226B0
 * Ghidra symbol: FUN_1e5dd0226b0
 * Signature: undefined FUN_1e5dd0226b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0226b0(longlong param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined1 auStack_1b8 [32];
  undefined8 **local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 *local_178;
  char *local_170;
  uint local_168 [4];
  short local_158;
  short local_154;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1b8;
  lVar3 = *(longlong *)(param_1 + 0x18);
  local_178 = (undefined8 *)0x0;
  lVar6 = FUN_1e5dcc0eab0(lVar3 + 0x6f8);
  pcVar7 = (char *)(lVar6 + 4);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar3 + 0x760));
  *(undefined8 *)(lVar3 + 0x760) = 0;
  if (*(int *)(lVar3 + 0x798) == 0) {
    if (param_2 != 0xe5) {
LAB_1e5dd0227f7:
      uVar8 = FUN_1e5dd021500(param_1,lVar3);
      return uVar8;
    }
    lVar6 = FUN_1e5dd0bdd7c(pcVar7,0x28);
    if ((((lVar6 == 0) || (cVar1 = *(char *)(lVar6 + 1), *(char *)(lVar6 + 2) != cVar1)) ||
        (*(char *)(lVar6 + 3) != cVar1)) ||
       ((9 < (byte)(*(char *)(lVar6 + 4) - 0x30U) ||
        (uVar4 = FUN_1e5dd0c6c00(lVar6 + 4,&local_170,10), *local_170 != cVar1)))) {
      FUN_1e5dcfe90a0(param_1,"Weirdly formatted EPSV reply");
    }
    else {
      if (uVar4 < 0x10000) {
        *(short *)(lVar3 + 0x7a4) = (short)uVar4;
        if ((*(char *)(lVar3 + 0x3bb) != '\0') ||
           (lVar6 = lVar3 + 0x118, *(char *)(lVar3 + 0x3b9) != '\0')) {
          lVar6 = *(longlong *)(lVar3 + 0x68);
        }
        pcVar7 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(lVar6);
        *(char **)(lVar3 + 0x760) = pcVar7;
        if (pcVar7 != (char *)0x0) {
LAB_1e5dd022955:
          if (*(char *)(lVar3 + 0x3bc) == '\0') {
            if (((*(char *)(lVar3 + 0x3cf) != '\0') && (*(char *)(lVar3 + 0x3be) == '\0')) &&
               (*pcVar7 == '\0')) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar7);
              *(undefined8 *)(lVar3 + 0x760) = 0;
              if ((*(char *)(lVar3 + 0x3bb) != '\0') ||
                 (lVar6 = lVar3 + 0x118, *(char *)(lVar3 + 0x3b9) != '\0')) {
                lVar6 = *(longlong *)(lVar3 + 0x68);
              }
              pcVar7 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(lVar6);
              *(char **)(lVar3 + 0x760) = pcVar7;
              if (pcVar7 == (char *)0x0) {
                return 0x1b;
              }
            }
            local_198 = &local_178;
            iVar5 = FUN_1e5dd013f40(param_1,pcVar7,*(undefined2 *)(lVar3 + 0x7a4),0);
            if (iVar5 == 1) {
              FUN_1e5dcffe170(param_1,&local_178);
            }
            uVar2 = *(ushort *)(lVar3 + 0x7a4);
            if (local_178 == (undefined8 *)0x0) {
              FUN_1e5dcfe90a0(param_1,"cannot resolve new host %s:%hu",
                              *(undefined8 *)(lVar3 + 0x760),uVar2);
              return 0xf;
            }
          }
          else {
            if (*(char *)(lVar3 + 0x3b9) == '\0') {
              uVar10 = *(undefined8 *)(lVar3 + 0xf0);
            }
            else {
              uVar10 = *(undefined8 *)(lVar3 + 0xb8);
            }
            local_198 = &local_178;
            iVar5 = FUN_1e5dd013f40(param_1,uVar10,*(undefined4 *)(lVar3 + 0x174),0);
            if (iVar5 == 1) {
              FUN_1e5dcffe170(param_1,&local_178);
            }
            uVar2 = *(ushort *)(lVar3 + 0x174);
            if (local_178 == (undefined8 *)0x0) {
              FUN_1e5dcfe90a0(param_1,"cannot resolve proxy host %s:%hu",uVar10,uVar2);
              return 5;
            }
          }
          local_198 = (undefined8 **)
                      CONCAT44(local_198._4_4_,(uint)(*(char *)(lVar3 + 0x3c9) != '\0'));
          uVar4 = FUN_1e5dd004b20(param_1,lVar3,1);
          if (uVar4 != 0) {
            FUN_1e5dd014580(param_1,&local_178);
            if (*(int *)(lVar3 + 0x798) != 0) {
              return (ulonglong)uVar4;
            }
            if (param_2 != 0xe5) {
              return (ulonglong)uVar4;
            }
            goto LAB_1e5dd0227f7;
          }
          if (*(char *)(param_1 + 0xa59) != '\0') {
            uVar10 = *(undefined8 *)(lVar3 + 0x760);
            FUN_1e5dd013f00(*local_178,local_148,0x100);
            local_198 = (undefined8 **)CONCAT44(local_198._4_4_,(uint)uVar2);
            FUN_1e5dcfe9190(param_1,"Connecting to %s (%s) port %d",uVar10,local_148);
          }
          FUN_1e5dd014580(param_1,&local_178);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar3 + 0x80));
          *(undefined8 *)(lVar3 + 0x80) = 0;
          *(undefined2 *)(lVar3 + 0x7da) = *(undefined2 *)(lVar3 + 0x7a4);
          lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(lVar3 + 0x760));
          *(longlong *)(lVar3 + 0x80) = lVar6;
          if (lVar6 != 0) {
            *(undefined1 *)(lVar3 + 0x3c4) = 1;
            FUN_1e5dd0211d0(param_1,0);
            return 0;
          }
        }
        return 0x1b;
      }
      FUN_1e5dcfe90a0(param_1,"Illegal port number in EPSV reply");
    }
  }
  else {
    if ((*(int *)(lVar3 + 0x798) == 1) && (param_2 == 0xe3)) {
      cVar1 = *pcVar7;
joined_r0x01e5dd022820:
      pcVar9 = pcVar7;
      lVar6 = 0;
      if (cVar1 == '\0') {
LAB_1e5dd0228f2:
        FUN_1e5dcfe90a0(param_1,"Couldn\'t interpret the 227-response");
        return 0xe;
      }
      do {
        if (lVar6 != 0) {
          if (*pcVar9 != ',') goto LAB_1e5dd0228e6;
          pcVar9 = pcVar9 + 1;
        }
        if ((9 < (byte)(*pcVar9 - 0x30U)) ||
           (uVar4 = FUN_1e5dd0c6c00(pcVar9,&local_170,10), 0xff < uVar4)) goto LAB_1e5dd0228e6;
        local_168[lVar6] = uVar4;
        lVar6 = lVar6 + 1;
        pcVar9 = local_170;
        if (5 < lVar6) {
          if (*pcVar7 == '\0') goto LAB_1e5dd0228f2;
          if (*(char *)(param_1 + 0xa4d) == '\0') {
            local_198 = (undefined8 **)CONCAT44(local_198._4_4_,local_168[3]);
            pcVar7 = (char *)FUN_1e5dcfe99d0("%u.%u.%u.%u",local_168[0],local_168[1],local_168[2]);
          }
          else {
            local_188 = *(undefined8 *)(lVar3 + 0x68);
            local_190 = local_168[3];
            local_198 = (undefined8 **)CONCAT44(local_198._4_4_,local_168[2]);
            FUN_1e5dcfe9190(param_1,"Skip %u.%u.%u.%u for data connection, reuse %s instead",
                            local_168[0],local_168[1]);
            if ((*(char *)(lVar3 + 0x3bb) != '\0') ||
               (lVar6 = lVar3 + 0x118, *(char *)(lVar3 + 0x3b9) != '\0')) {
              lVar6 = *(longlong *)(lVar3 + 0x68);
            }
            pcVar7 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(lVar6);
          }
          *(char **)(lVar3 + 0x760) = pcVar7;
          if (pcVar7 == (char *)0x0) {
            return 0x1b;
          }
          *(short *)(lVar3 + 0x7a4) = local_158 * 0x100 + local_154;
          goto LAB_1e5dd022955;
        }
      } while( true );
    }
    FUN_1e5dcfe90a0(param_1,"Bad PASV/EPSV response: %03d",param_2);
  }
  return 0xd;
LAB_1e5dd0228e6:
  pcVar7 = pcVar7 + 1;
  cVar1 = *pcVar7;
  goto joined_r0x01e5dd022820;
}

