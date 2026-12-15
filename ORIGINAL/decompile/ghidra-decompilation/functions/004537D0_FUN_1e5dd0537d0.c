/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0537d0
 * RVA: 0x4537D0
 * Ghidra symbol: FUN_1e5dd0537d0
 * Signature: undefined FUN_1e5dd0537d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0537d0(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 auStack_458 [32];
  undefined1 local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_458;
  *(longlong *)(param_1 + 0x188) = param_2;
  *(undefined4 *)(param_1 + 400) = 0;
  uVar7 = 0;
  if (param_2 != 0) {
    uVar7 = param_3;
  }
  do {
    uVar1 = *(uint *)(param_1 + 0x180);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 0x268);
      while (uVar1 == 0) {
        FUN_1e5dd04f980(param_1,0);
        uVar1 = FUN_1e5dd053b60(param_1);
        *(uint *)(param_1 + 0x268) = uVar1;
        if (*(int *)(param_1 + 0x238) != 0x49444154) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd044cd0(param_1,"Not enough image data");
        }
      }
      lVar3 = *(longlong *)(param_1 + 0x480);
      if (*(uint *)(param_1 + 0x490) <= uVar1) {
        uVar1 = *(uint *)(param_1 + 0x490);
      }
      uVar4 = (ulonglong)uVar1;
      if (lVar3 == 0) {
LAB_1e5dd0538b7:
        lVar3 = FUN_1e5dd04df30(param_1,uVar4);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd044ae0(param_1,"insufficient memory to read chunk");
        }
        FUN_1e5dd16b110(lVar3,0,uVar4);
        *(longlong *)(param_1 + 0x480) = lVar3;
        *(ulonglong *)(param_1 + 0x488) = uVar4;
      }
      else if (*(ulonglong *)(param_1 + 0x488) < uVar4) {
        *(undefined8 *)(param_1 + 0x480) = 0;
        *(undefined8 *)(param_1 + 0x488) = 0;
        FUN_1e5dd04de40(param_1,lVar3);
        goto LAB_1e5dd0538b7;
      }
      FUN_1e5dd04db90(param_1,lVar3,uVar4);
      FUN_1e5dd0460f0(param_1,lVar3,uVar4);
      *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) - uVar1;
      *(longlong *)(param_1 + 0x178) = lVar3;
      *(uint *)(param_1 + 0x180) = uVar1;
    }
    if (param_2 == 0) {
      uVar5 = 0x400;
      *(undefined1 **)(param_1 + 0x188) = local_438;
    }
    else {
      uVar4 = 0xffffffff;
      if (uVar7 < 0xffffffff) {
        uVar4 = uVar7 & 0xffffffff;
      }
      uVar5 = (undefined4)uVar4;
      uVar7 = uVar7 - uVar4;
    }
    *(undefined4 *)(param_1 + 400) = uVar5;
    if ((*(char *)(param_1 + 0x290) == '\0') || (uVar1 == 0)) {
LAB_1e5dd053978:
      iVar2 = FUN_1e5dcf49ff0(param_1 + 0x178,0);
    }
    else {
      if ((**(byte **)(param_1 + 0x178) & 0xf0) < 0x71) {
        *(undefined1 *)(param_1 + 0x290) = 0;
        goto LAB_1e5dd053978;
      }
      *(char **)(param_1 + 0x198) = "invalid window size (libpng)";
      iVar2 = -3;
    }
    uVar4 = (ulonglong)*(uint *)(param_1 + 400);
    if (param_2 == 0) {
      uVar4 = 0x400 - uVar4;
    }
    uVar7 = uVar7 + uVar4;
    *(undefined4 *)(param_1 + 400) = 0;
    if (iVar2 == 1) {
      *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 8;
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 8;
      *(undefined8 *)(param_1 + 0x188) = 0;
      if ((*(int *)(param_1 + 0x180) != 0) || (*(int *)(param_1 + 0x268) != 0)) {
        FUN_1e5dd044ac0(param_1,"Extra compressed data");
      }
      if (uVar7 == 0) {
        return;
      }
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"Not enough image data");
      }
      pcVar6 = "Too much image data";
LAB_1e5dd053a25:
      FUN_1e5dd044ac0(param_1,pcVar6);
      return;
    }
    if (iVar2 != 0) {
      FUN_1e5dd048c50(param_1);
      pcVar6 = *(char **)(param_1 + 0x198);
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044ae0(param_1,pcVar6);
      }
      goto LAB_1e5dd053a25;
    }
    if (uVar7 == 0) {
      return;
    }
  } while( true );
}

