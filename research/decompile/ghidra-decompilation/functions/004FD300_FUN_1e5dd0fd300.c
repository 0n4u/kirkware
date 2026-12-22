/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd300
 * RVA: 0x4FD300
 * Ghidra symbol: FUN_1e5dd0fd300
 * Signature: undefined FUN_1e5dd0fd300(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd0fd300(undefined1 *param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_218 [32];
  ulonglong local_1f8 [2];
  int local_1e8;
  undefined1 local_1e4;
  uint local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [396];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_218;
  uVar3 = 0;
  uVar6 = param_2 & 0xff | 0x2000000;
  if (uVar6 == 0x2000003) {
    uVar7 = 0x10;
  }
  else if (uVar6 == 0x2000004) {
    uVar7 = 0x14;
  }
  else if (uVar6 == 0x2000005) {
    uVar7 = 0x14;
  }
  else if (uVar6 == 0x2000008) {
    uVar7 = 0x1c;
  }
  else if (uVar6 == 0x2000009) {
    uVar7 = 0x20;
  }
  else if (uVar6 == 0x200000a) {
    uVar7 = 0x30;
  }
  else if (uVar6 == 0x200000b) {
    uVar7 = 0x40;
  }
  else if (uVar6 == 0x200000c) {
    uVar7 = 0x1c;
  }
  else if (uVar6 == 0x200000d) {
    uVar7 = 0x20;
  }
  else if (uVar6 == 0x2000010) {
    uVar7 = 0x1c;
  }
  else if (uVar6 == 0x2000011) {
    uVar7 = 0x20;
  }
  else if (uVar6 == 0x2000012) {
    uVar7 = 0x30;
  }
  else {
    uVar7 = 0;
    if (uVar6 == 0x2000013) {
      uVar7 = 0x40;
    }
  }
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  FUN_1e5dd16b110(local_1d4,0,0x184);
  if (param_1[1] == -1) {
    return 0xffffff69;
  }
  param_1[1] = param_1[1] + '\x01';
  *param_1 = (char)uVar7;
  uVar2 = FUN_1e5dd0fd170(&local_1e8,uVar6,*(undefined8 *)(param_1 + 8),
                          *(undefined8 *)(param_1 + 0x10));
  if (uVar2 == 0) {
    if (param_1[1] == '\x01') {
      lVar5 = *(longlong *)(param_1 + 0x30);
      uVar1 = *(undefined8 *)(param_1 + 0x28);
      if (local_1e8 == 0) {
        uVar2 = 0xffffff77;
        uVar3 = 0;
        goto LAB_1e5dd0fd917;
      }
      if (lVar5 != 0) {
        lVar4 = _calloc_base(lVar5,1);
        if (lVar4 == 0) {
          thunk_FUN_1e5dd0e06e0();
          uVar2 = 0xffffff73;
          goto LAB_1e5dd0fd8f5;
        }
        FUN_1e5dd16b4d0(lVar4,uVar1,lVar5);
        if (local_1e8 == 1) {
          uVar2 = FUN_1e5dd114a80(&local_1d8,lVar4,lVar5);
          if (uVar2 != 0) goto LAB_1e5dd0fd4ed;
        }
        else {
          uVar2 = 0xffffff79;
LAB_1e5dd0fd4ed:
          if (local_1e8 != 0) {
            if (local_1e8 == 1) {
              FUN_1e5dd114810(&local_1d8);
            }
            local_1e0 = local_1e0 & 0xfffffffe;
            local_1e4 = 0;
            local_1e8 = 0;
          }
        }
        thunk_FUN_1e5dd0e06e0(lVar4);
        if (uVar2 != 0) goto LAB_1e5dd0fd8f5;
      }
      lVar5 = *(longlong *)(param_1 + 0x20);
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      if (local_1e8 == 0) {
        uVar2 = 0xffffff77;
        goto LAB_1e5dd0fd917;
      }
      if (lVar5 == 0) goto LAB_1e5dd0fd686;
      lVar4 = _calloc_base(lVar5,1);
      if (lVar4 == 0) {
        thunk_FUN_1e5dd0e06e0();
        uVar2 = 0xffffff73;
        goto LAB_1e5dd0fd8f5;
      }
      FUN_1e5dd16b4d0(lVar4,uVar1,lVar5);
      if (local_1e8 == 1) {
        uVar2 = FUN_1e5dd114a80(&local_1d8,lVar4,lVar5);
        if (uVar2 != 0) goto LAB_1e5dd0fd59e;
      }
      else {
        uVar2 = 0xffffff79;
LAB_1e5dd0fd59e:
        if (local_1e8 != 0) {
          if (local_1e8 == 1) {
            FUN_1e5dd114810(&local_1d8);
          }
          local_1e0 = local_1e0 & 0xfffffffe;
          local_1e4 = 0;
          local_1e8 = 0;
        }
      }
      thunk_FUN_1e5dd0e06e0(lVar4);
joined_r0x01e5dd0fd680:
      if (uVar2 != 0) goto LAB_1e5dd0fd8f5;
    }
    else {
      if (local_1e8 == 0) {
        uVar2 = 0xffffff77;
        goto LAB_1e5dd0fd917;
      }
      if (uVar7 != 0) {
        lVar5 = _calloc_base(uVar7,1);
        if (lVar5 == 0) {
          thunk_FUN_1e5dd0e06e0();
          uVar2 = 0xffffff73;
          goto LAB_1e5dd0fd8f5;
        }
        FUN_1e5dd16b4d0(lVar5,param_1 + 0x48,uVar7);
        if (local_1e8 == 1) {
          uVar2 = FUN_1e5dd114a80(&local_1d8,lVar5,uVar7);
          if (uVar2 != 0) goto LAB_1e5dd0fd654;
        }
        else {
          uVar2 = 0xffffff79;
LAB_1e5dd0fd654:
          if (local_1e8 != 0) {
            if (local_1e8 == 1) {
              FUN_1e5dd114810(&local_1d8);
            }
            local_1e0 = local_1e0 & 0xfffffffe;
            local_1e4 = 0;
            local_1e8 = 0;
          }
        }
        thunk_FUN_1e5dd0e06e0(lVar5);
        goto joined_r0x01e5dd0fd680;
      }
    }
LAB_1e5dd0fd686:
    uVar8 = (ulonglong)uVar7;
    uVar2 = FUN_1e5dd0fdfa0(&local_1e8,param_1 + 0x48,uVar8,local_1f8);
    if (local_1f8[0] == uVar8) {
      if ((uVar2 == 0) &&
         (uVar2 = FUN_1e5dd0fd170(&local_1e8,uVar6,*(undefined8 *)(param_1 + 8),
                                  *(undefined8 *)(param_1 + 0x10)), uVar2 == 0)) {
        if (local_1e8 == 0) {
          uVar2 = 0xffffff77;
          goto LAB_1e5dd0fd917;
        }
        if (uVar8 != 0) {
          lVar5 = _calloc_base(uVar8,1);
          if (lVar5 == 0) {
            thunk_FUN_1e5dd0e06e0();
            uVar2 = 0xffffff73;
            goto LAB_1e5dd0fd8f5;
          }
          FUN_1e5dd16b4d0(lVar5,param_1 + 0x48,uVar8);
          if (local_1e8 == 1) {
            uVar2 = FUN_1e5dd114a80(&local_1d8,lVar5,uVar8);
            if (uVar2 != 0) goto LAB_1e5dd0fd74d;
          }
          else {
            uVar2 = 0xffffff79;
LAB_1e5dd0fd74d:
            if (local_1e8 != 0) {
              if (local_1e8 == 1) {
                FUN_1e5dd114810(&local_1d8);
              }
              local_1e0 = local_1e0 & 0xfffffffe;
              local_1e4 = 0;
              local_1e8 = 0;
            }
          }
          thunk_FUN_1e5dd0e06e0(lVar5);
          if (uVar2 != 0) goto LAB_1e5dd0fd8f5;
        }
        lVar5 = *(longlong *)(param_1 + 0x30);
        uVar1 = *(undefined8 *)(param_1 + 0x28);
        if (local_1e8 == 0) {
          uVar2 = 0xffffff77;
          goto LAB_1e5dd0fd917;
        }
        if (lVar5 != 0) {
          lVar4 = _calloc_base(lVar5,1);
          if (lVar4 == 0) {
            thunk_FUN_1e5dd0e06e0();
            uVar2 = 0xffffff73;
            goto LAB_1e5dd0fd8f5;
          }
          FUN_1e5dd16b4d0(lVar4,uVar1,lVar5);
          if (local_1e8 == 1) {
            uVar2 = FUN_1e5dd114a80(&local_1d8,lVar4,lVar5);
            if (uVar2 != 0) goto LAB_1e5dd0fd7fe;
          }
          else {
            uVar2 = 0xffffff79;
LAB_1e5dd0fd7fe:
            if (local_1e8 != 0) {
              if (local_1e8 == 1) {
                FUN_1e5dd114810(&local_1d8);
              }
              local_1e0 = local_1e0 & 0xfffffffe;
              local_1e4 = 0;
              local_1e8 = 0;
            }
          }
          thunk_FUN_1e5dd0e06e0(lVar4);
          if (uVar2 != 0) goto LAB_1e5dd0fd8f5;
        }
        lVar5 = *(longlong *)(param_1 + 0x20);
        uVar1 = *(undefined8 *)(param_1 + 0x18);
        if (local_1e8 == 0) {
          uVar2 = 0xffffff77;
          goto LAB_1e5dd0fd917;
        }
        if (lVar5 != 0) {
          lVar4 = _calloc_base(lVar5,1);
          if (lVar4 == 0) {
            thunk_FUN_1e5dd0e06e0();
            uVar2 = 0xffffff73;
            goto LAB_1e5dd0fd8f5;
          }
          FUN_1e5dd16b4d0(lVar4,uVar1,lVar5);
          if (local_1e8 == 1) {
            uVar2 = FUN_1e5dd114a80(&local_1d8,lVar4,lVar5);
            if (uVar2 != 0) goto LAB_1e5dd0fd8ac;
          }
          else {
            uVar2 = 0xffffff79;
LAB_1e5dd0fd8ac:
            if (local_1e8 != 0) {
              if (local_1e8 == 1) {
                FUN_1e5dd114810(&local_1d8);
              }
              local_1e0 = local_1e0 & 0xfffffffe;
              local_1e4 = 0;
              local_1e8 = 0;
            }
          }
          thunk_FUN_1e5dd0e06e0(lVar4);
          if (uVar2 != 0) goto LAB_1e5dd0fd8f5;
        }
        uVar2 = FUN_1e5dd0fdfa0(&local_1e8,param_1 + 0x88,uVar8,local_1f8);
      }
    }
    else {
      uVar2 = 0xffffff69;
    }
  }
LAB_1e5dd0fd8f5:
  if (local_1e8 != 0) {
    if (local_1e8 == 1) {
      uVar3 = FUN_1e5dd114810(&local_1d8);
    }
    else {
      uVar3 = 0xffffff79;
    }
  }
LAB_1e5dd0fd917:
  if ((uVar2 == 0) && (uVar3 != 0)) {
    uVar2 = uVar3;
  }
  return uVar2;
}

