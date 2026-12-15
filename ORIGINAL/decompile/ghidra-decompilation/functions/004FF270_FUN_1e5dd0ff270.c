/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ff270
 * RVA: 0x4FF270
 * Ghidra symbol: FUN_1e5dd0ff270
 * Signature: undefined FUN_1e5dd0ff270(void)
 */

ulonglong FUN_1e5dd0ff270(undefined4 *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                         longlong param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_res18 [8];
  undefined8 local_res20;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  
  if (param_3 == 0) {
    return 0xffffc300;
  }
  local_res20 = param_4;
  FUN_1e5dd101f30(&local_58);
  if (*(char *)(param_2 + param_3 + -1) == '\0') {
    uVar3 = FUN_1e5dd11f2b0(&local_58,"-----BEGIN RSA PRIVATE KEY-----",
                            "-----END RSA PRIVATE KEY-----",param_2,param_4,param_5,local_res18);
    iVar2 = (int)uVar3;
    if (iVar2 == 0) {
      uVar4 = FUN_1e5dd0febe0(1);
      uVar1 = FUN_1e5dd0fec20(param_1,uVar4);
      uVar3 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        local_68 = *param_1;
        uStack_64 = param_1[1];
        uStack_60 = param_1[2];
        uStack_5c = param_1[3];
        iVar2 = FUN_1e5dd0febc0(&local_68);
        if (iVar2 == 1) {
          uVar4 = CONCAT44(uStack_5c,uStack_60);
        }
        else {
          uVar4 = 0;
        }
        uVar1 = FUN_1e5dd11af20(uVar4,local_58,local_50);
        goto LAB_1e5dd0ff4f2;
      }
LAB_1e5dd0ff4f8:
      FUN_1e5dd0feb40(param_1);
LAB_1e5dd0ff500:
      FUN_1e5dd11f270(&local_58);
      return uVar3;
    }
    if (iVar2 != -0x1380) {
      if (iVar2 == -0x1300) {
        return 0xffffc400;
      }
      if (iVar2 != -0x1080) {
        return uVar3;
      }
      if (*(char *)(param_2 + param_3 + -1) == '\0') {
        uVar3 = FUN_1e5dd11f2b0(&local_58,"-----BEGIN EC PRIVATE KEY-----",
                                "-----END EC PRIVATE KEY-----",param_2,param_4,param_5,local_res18);
        iVar2 = (int)uVar3;
        if (iVar2 == 0) {
          uVar4 = FUN_1e5dd0febe0(2);
          uVar1 = FUN_1e5dd0fec20(param_1,uVar4);
          uVar3 = (ulonglong)uVar1;
          if (uVar1 == 0) {
            uVar1 = FUN_1e5dd100160(param_1,local_58,local_50,param_6,param_7);
            goto LAB_1e5dd0ff4f2;
          }
          goto LAB_1e5dd0ff4f8;
        }
        if (iVar2 == -0x1380) goto LAB_1e5dd0ff681;
        if (iVar2 == -0x1300) {
          return 0xffffc400;
        }
        if (iVar2 != -0x1080) {
          return uVar3;
        }
      }
      goto LAB_1e5dd0ff420;
    }
LAB_1e5dd0ff681:
    uVar3 = 0xffffc480;
  }
  else {
LAB_1e5dd0ff420:
    uVar4 = 0;
    if (*(char *)(param_2 + param_3 + -1) == '\0') {
      uVar3 = FUN_1e5dd11f2b0(&local_58,"-----BEGIN PRIVATE KEY-----","-----END PRIVATE KEY-----",
                              param_2,0,0,local_res18);
      if ((int)uVar3 == 0) {
        uVar1 = FUN_1e5dd0ffe60(param_1,local_58,local_50,param_6,param_7);
LAB_1e5dd0ff4f2:
        uVar3 = (ulonglong)uVar1;
        if (uVar1 == 0) goto LAB_1e5dd0ff500;
        goto LAB_1e5dd0ff4f8;
      }
      if ((int)uVar3 != -0x1080) {
        return uVar3;
      }
      if (*(char *)(param_2 + param_3 + -1) != '\0') goto LAB_1e5dd0ff489;
      uVar3 = FUN_1e5dd11f2b0(&local_58,"-----BEGIN ENCRYPTED PRIVATE KEY-----",
                              "-----END ENCRYPTED PRIVATE KEY-----",param_2,0,0,local_res18);
      iVar2 = (int)uVar3;
      if (iVar2 == 0) {
        uVar1 = FUN_1e5dd0ff6b0(param_1,local_58,local_50,param_4,param_5,param_6,param_7);
        goto LAB_1e5dd0ff4f2;
      }
      if (iVar2 != -0x1080) {
        return uVar3;
      }
    }
    else {
LAB_1e5dd0ff489:
      iVar2 = -0x1080;
    }
    if (param_5 == 0) {
LAB_1e5dd0ff591:
      FUN_1e5dd0feb40(param_1);
      FUN_1e5dd0f7f70(param_1);
      if (iVar2 == -0x3b80) goto LAB_1e5dd0ff681;
      iVar2 = FUN_1e5dd0ffe60(param_1,param_2,param_3,param_6,param_7);
      if (iVar2 != 0) {
        FUN_1e5dd0feb40(param_1);
        FUN_1e5dd0f7f70(param_1);
        uVar6 = FUN_1e5dd0febe0(1);
        iVar2 = FUN_1e5dd0fec20(param_1,uVar6);
        if (iVar2 == 0) {
          local_68 = *param_1;
          uStack_64 = param_1[1];
          uStack_60 = param_1[2];
          uStack_5c = param_1[3];
          iVar2 = FUN_1e5dd0febc0(&local_68);
          if (iVar2 == 1) {
            uVar4 = CONCAT44(uStack_5c,uStack_60);
          }
          iVar2 = FUN_1e5dd11af20(uVar4,param_2,param_3);
          if (iVar2 == 0) goto LAB_1e5dd0ff676;
        }
        FUN_1e5dd0feb40(param_1);
        FUN_1e5dd0f7f70(param_1);
        uVar4 = FUN_1e5dd0febe0(2);
        iVar2 = FUN_1e5dd0fec20(param_1,uVar4);
        if ((iVar2 != 0) ||
           (iVar2 = FUN_1e5dd100160(param_1,param_2,param_3,param_6,param_7), iVar2 != 0)) {
          FUN_1e5dd0feb40(param_1);
          return 0xffffc300;
        }
      }
    }
    else {
      lVar5 = _calloc_base(1,param_3);
      if (lVar5 == 0) {
        return 0xffffc080;
      }
      FUN_1e5dd16b4d0(lVar5,param_2,param_3);
      iVar2 = FUN_1e5dd0ff6b0(param_1,lVar5,param_3,local_res20,param_5,param_6,param_7);
      FUN_1e5dd1016d0(lVar5,param_3);
      if (iVar2 != 0) goto LAB_1e5dd0ff591;
    }
LAB_1e5dd0ff676:
    uVar3 = 0;
  }
  return uVar3;
}

