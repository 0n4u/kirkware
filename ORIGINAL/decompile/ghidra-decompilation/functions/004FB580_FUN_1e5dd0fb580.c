/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb580
 * RVA: 0x4FB580
 * Ghidra symbol: FUN_1e5dd0fb580
 * Signature: undefined FUN_1e5dd0fb580(void)
 */

undefined8
FUN_1e5dd0fb580(longlong *param_1,uint param_2,short param_3,undefined8 param_4,longlong param_5)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = param_2 & 0xff | 0x2000000;
  if (param_3 != 0x101) {
    if (param_3 == 0x202) {
      if ((param_2 & 0xffffff00) == 0x8000500) {
        return 0xffffff79;
      }
      if ((*(byte *)((longlong)param_1 + 0x14) & 3) == 0) {
        uVar3 = FUN_1e5dd0fd170(param_1 + 0x13,uVar6,param_4,param_5);
        if ((int)uVar3 == 0) {
          *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffffd;
          *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 1;
          return 0;
        }
        return uVar3;
      }
      return 0xffffff77;
    }
    if ((param_3 != 0x203) || ((param_2 & 0xffffff00) == 0x8000400)) {
      return 0xffffff79;
    }
    if (((param_2 & 0xffffff00) == 0x8000500) && ((*(byte *)((longlong)param_1 + 0x14) & 3) == 0)) {
      return 0xffffff77;
    }
    if (((byte)*(uint *)((longlong)param_1 + 0x14) & 3) == 3) {
      return 0xffffff77;
    }
    if ((*(uint *)((longlong)param_1 + 0x14) & 4) == 0) {
      param_1[1] = param_5;
      if (param_5 != 0) {
        lVar2 = _calloc_base(1);
        *param_1 = lVar2;
        if (lVar2 == 0) {
          return 0xffffff73;
        }
        FUN_1e5dd16b4d0(lVar2,param_4,param_5);
      }
      *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 4;
      return 0;
    }
    return 0xffffff77;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0x14);
  param_2 = param_2 & 0xffffff00;
  if (param_2 == 0x8000500) {
    if ((uVar1 & 3) != 0) {
      return 0xffffff77;
    }
    if (uVar6 == 0x2000003) {
      lVar2 = 0x10;
    }
    else if (uVar6 == 0x2000004) {
      lVar2 = 0x14;
    }
    else if (uVar6 == 0x2000005) {
      lVar2 = 0x14;
    }
    else if (uVar6 == 0x2000008) {
      lVar2 = 0x1c;
    }
    else if (uVar6 == 0x2000009) {
      lVar2 = 0x20;
    }
    else if (uVar6 == 0x200000a) {
      lVar2 = 0x30;
    }
    else {
      lVar2 = 0x40;
      if (uVar6 != 0x200000b) {
        if (uVar6 == 0x200000c) {
          lVar2 = 0x1c;
        }
        else if (uVar6 == 0x200000d) {
          lVar2 = 0x20;
        }
        else if (uVar6 == 0x2000010) {
          lVar2 = 0x1c;
        }
        else if (uVar6 == 0x2000011) {
          lVar2 = 0x20;
        }
        else if (uVar6 == 0x2000012) {
          lVar2 = 0x30;
        }
        else {
          lVar2 = 0;
          if (uVar6 == 0x2000013) {
            lVar2 = 0x40;
          }
        }
      }
    }
    if (param_5 != lVar2) {
      return 0xffffff79;
    }
    FUN_1e5dd16b4d0(param_1 + 0xb,param_4);
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffffe;
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 2;
    *(undefined1 *)((longlong)param_1 + 0x11) = 0;
  }
  else {
    if ((uVar1 & 3) == 0) {
      if (param_2 == 0x8000400) {
        return 0xffffff77;
      }
      uVar3 = FUN_1e5dd0fd170(param_1 + 0x13,uVar6,0,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar1 = *(uint *)((longlong)param_1 + 0x14) & 0xfffffffd | 1;
      *(uint *)((longlong)param_1 + 0x14) = uVar1;
    }
    if (((byte)uVar1 & 3) != 1) {
      return 0xffffff77;
    }
    uVar3 = FUN_1e5dd0fe1c0(param_1 + 0x13,param_4,param_5);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_1e5dd0fdfa0(param_1 + 0x13,param_1 + 0xb,0x40,&param_5);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffffe;
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 2;
    *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    if (param_2 == 0x8000400) {
      uVar5 = 0x10;
      if (uVar6 != 0x2000003) {
        if (uVar6 == 0x2000004) {
          uVar5 = 0x14;
        }
        else if (uVar6 == 0x2000005) {
          uVar5 = 0x14;
        }
        else {
          if (uVar6 == 0x2000008) goto LAB_1e5dd0fb8f0;
          if (uVar6 == 0x2000009) goto LAB_1e5dd0fb8ff;
          if (uVar6 == 0x200000a) {
LAB_1e5dd0fb90e:
            uVar5 = 0x30;
          }
          else if (uVar6 == 0x200000b) {
            uVar5 = 0x40;
          }
          else if (uVar6 == 0x200000c) {
LAB_1e5dd0fb8f0:
            uVar5 = 0x1c;
          }
          else {
            if (uVar6 != 0x200000d) {
              if (uVar6 == 0x2000010) goto LAB_1e5dd0fb8f0;
              if (uVar6 != 0x2000011) {
                if (uVar6 == 0x2000012) goto LAB_1e5dd0fb90e;
                uVar5 = 0;
                if (uVar6 == 0x2000013) {
                  uVar5 = 0x40;
                }
                goto LAB_1e5dd0fb926;
              }
            }
LAB_1e5dd0fb8ff:
            uVar5 = 0x20;
          }
        }
      }
LAB_1e5dd0fb926:
      FUN_1e5dd16b4d0(param_1 + 3,param_1 + 0xb,uVar5);
      uVar4 = 0;
      goto LAB_1e5dd0fb9a8;
    }
  }
  uVar4 = 0x10;
  if (uVar6 == 0x2000003) goto LAB_1e5dd0fb9a8;
  if ((uVar6 == 0x2000004) || (uVar6 == 0x2000005)) {
    uVar4 = 0x14;
    goto LAB_1e5dd0fb9a8;
  }
  if (uVar6 == 0x2000008) goto LAB_1e5dd0fb976;
  if (uVar6 == 0x2000009) goto LAB_1e5dd0fb985;
  if (uVar6 == 0x200000a) {
LAB_1e5dd0fb994:
    uVar4 = 0x30;
    goto LAB_1e5dd0fb9a8;
  }
  uVar4 = 0x40;
  if (uVar6 == 0x200000b) goto LAB_1e5dd0fb9a8;
  if (uVar6 == 0x200000c) {
LAB_1e5dd0fb976:
    uVar4 = 0x1c;
  }
  else {
    if (uVar6 != 0x200000d) {
      if (uVar6 == 0x2000010) goto LAB_1e5dd0fb976;
      if (uVar6 != 0x2000011) {
        if (uVar6 != 0x2000012) {
          uVar4 = 0;
          if (uVar6 == 0x2000013) {
            uVar4 = 0x40;
          }
          goto LAB_1e5dd0fb9a8;
        }
        goto LAB_1e5dd0fb994;
      }
    }
LAB_1e5dd0fb985:
    uVar4 = 0x20;
  }
LAB_1e5dd0fb9a8:
  *(undefined1 *)(param_1 + 2) = uVar4;
  return 0;
}

