/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044560
 * RVA: 0x444560
 * Ghidra symbol: FUN_1e5dd044560
 * Signature: undefined FUN_1e5dd044560(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd044560(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 auStack_68 [32];
  uint local_48;
  uint local_38 [2];
  ulonglong local_30;
  byte local_28;
  char local_27;
  undefined1 local_26;
  byte local_25;
  ulonglong local_20;
  
  if (param_1 == 0) {
    return;
  }
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  if ((*(byte *)(param_1 + 0x168) & 0x40) == 0) {
    FUN_1e5dd054470();
  }
  local_28 = *(byte *)(param_1 + 0x287);
  local_38[0] = *(uint *)(param_1 + 0x230);
  local_27 = *(char *)(param_1 + 0x288);
  local_26 = *(undefined1 *)(param_1 + 0x28b);
  local_25 = *(byte *)(param_1 + 0x28a);
  if (local_25 < 8) {
    local_30 = (ulonglong)local_38[0] * (ulonglong)local_25 + 7 >> 3;
  }
  else {
    local_30 = (ulonglong)(local_25 >> 3) * (ulonglong)local_38[0];
  }
  if ((*(char *)(param_1 + 0x284) == '\0') || ((*(byte *)(param_1 + 0x16c) & 2) == 0))
  goto LAB_1e5dd04462e;
  switch(*(undefined1 *)(param_1 + 0x285)) {
  case 0:
    if ((*(byte *)(param_1 + 0x234) & 7) != 0) break;
    goto LAB_1e5dd04462e;
  case 1:
    if ((*(byte *)(param_1 + 0x234) & 7) == 0) {
      bVar8 = *(uint *)(param_1 + 0x218) < 5;
LAB_1e5dd0446a7:
      if (!bVar8) goto LAB_1e5dd04462e;
    }
    break;
  case 2:
    if (((byte)*(uint *)(param_1 + 0x234) & 7) == 4) goto LAB_1e5dd04462e;
    if (param_3 == 0) goto LAB_1e5dd0446d9;
    bVar8 = (*(uint *)(param_1 + 0x234) & 4) == 0;
    goto LAB_1e5dd0446ac;
  case 3:
    if ((*(byte *)(param_1 + 0x234) & 3) == 0) {
      bVar8 = *(uint *)(param_1 + 0x218) < 3;
      goto LAB_1e5dd0446a7;
    }
    break;
  case 4:
    if (((byte)*(uint *)(param_1 + 0x234) & 3) == 2) goto LAB_1e5dd04462e;
    if (param_3 != 0) {
      bVar8 = (*(uint *)(param_1 + 0x234) & 2) == 0;
      goto LAB_1e5dd0446ac;
    }
    goto LAB_1e5dd0446d9;
  case 5:
    if ((*(byte *)(param_1 + 0x234) & 1) == 0) {
      bVar8 = *(uint *)(param_1 + 0x218) < 2;
      goto LAB_1e5dd0446a7;
    }
    break;
  default:
    if ((*(byte *)(param_1 + 0x234) & 1) == 0) goto LAB_1e5dd0446d9;
LAB_1e5dd04462e:
    if ((*(byte *)(param_1 + 0x164) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"Invalid attempt to read row data");
    }
    puVar2 = *(undefined1 **)(param_1 + 0x248);
    *puVar2 = 0xff;
    FUN_1e5dd0537d0(param_1,puVar2,local_30 + 1);
    bVar1 = **(byte **)(param_1 + 0x248);
    if (bVar1 != 0) {
      if (4 < bVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"bad adaptive filter value");
      }
      local_48 = (uint)bVar1;
      FUN_1e5dd053d60(param_1,local_38,*(byte **)(param_1 + 0x248) + 1,
                      *(longlong *)(param_1 + 0x240) + 1);
    }
    lVar4 = *(longlong *)(param_1 + 0x248);
    FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0x240),lVar4,local_30 + 1);
    if ((((*(byte *)(param_1 + 0x400) & 4) != 0) && (*(char *)(param_1 + 0x404) == '@')) &&
       (pcVar7 = (char *)(lVar4 + 1), (local_28 & 2) != 0)) {
      if (local_27 == '\b') {
        if (local_28 == 2) {
          lVar4 = 3;
        }
        else {
          if (local_28 != 6) goto LAB_1e5dd04485a;
          lVar4 = 4;
        }
        if (local_38[0] != 0) {
          uVar3 = (ulonglong)local_38[0];
          do {
            *pcVar7 = *pcVar7 + pcVar7[1];
            pcVar7[2] = pcVar7[2] + pcVar7[1];
            pcVar7 = pcVar7 + lVar4;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if (local_27 == '\x10') {
        if (local_28 == 2) {
          lVar4 = 6;
        }
        else {
          if (local_28 != 6) goto LAB_1e5dd04485a;
          lVar4 = 8;
        }
        if (local_38[0] != 0) {
          uVar3 = (ulonglong)local_38[0];
          do {
            uVar5 = (uint)CONCAT11(*pcVar7,pcVar7[1]) + (uint)CONCAT11(pcVar7[2],pcVar7[3]) & 0xffff
            ;
            pcVar7[1] = (char)uVar5;
            *pcVar7 = (char)(uVar5 >> 8);
            uVar5 = (uint)CONCAT11(pcVar7[4],pcVar7[5]) + (uint)CONCAT11(pcVar7[2],pcVar7[3]) &
                    0xffff;
            pcVar7[5] = (char)uVar5;
            pcVar7[4] = (char)(uVar5 >> 8);
            pcVar7 = pcVar7 + lVar4;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
    }
LAB_1e5dd04485a:
    if ((*(int *)(param_1 + 0x16c) != 0) || (-1 < *(int *)(param_1 + 0x27c))) {
      FUN_1e5dd04b210(param_1,local_38);
    }
    if (*(byte *)(param_1 + 0x28f) == 0) {
      *(byte *)(param_1 + 0x28f) = local_25;
      if (*(byte *)(param_1 + 0x28e) < local_25) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"sequential row overflow");
      }
    }
    else if (*(byte *)(param_1 + 0x28f) != local_25) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"internal sequential row size calculation error");
    }
    if ((*(char *)(param_1 + 0x284) == '\0') || ((*(uint *)(param_1 + 0x16c) & 2) == 0)) {
      if (param_2 != 0) {
        FUN_1e5dd04f3e0(param_1,param_2,0xffffffff);
      }
      if (param_3 == 0) goto LAB_1e5dd044936;
      uVar6 = 0xffffffff;
    }
    else {
      if (*(byte *)(param_1 + 0x285) < 6) {
        FUN_1e5dd04fd80(local_38,*(longlong *)(param_1 + 0x248) + 1,*(byte *)(param_1 + 0x285));
      }
      if (param_3 != 0) {
        FUN_1e5dd04f3e0(param_1,param_3,1);
      }
      if (param_2 == 0) goto LAB_1e5dd044936;
      uVar6 = 0;
      param_3 = param_2;
    }
    FUN_1e5dd04f3e0(param_1,param_3,uVar6);
LAB_1e5dd044936:
    FUN_1e5dd054220(param_1);
    if (*(code **)(param_1 + 800) == (code *)0x0) {
      return;
    }
    (**(code **)(param_1 + 800))
              (param_1,*(undefined4 *)(param_1 + 0x234),*(undefined1 *)(param_1 + 0x285));
    return;
  }
  bVar8 = param_3 == 0;
LAB_1e5dd0446ac:
  if (bVar8) {
LAB_1e5dd0446d9:
    FUN_1e5dd054220(param_1);
  }
  else {
    FUN_1e5dd04f3e0(param_1,param_3,1);
    FUN_1e5dd054220(param_1);
  }
  return;
}

