/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050490
 * RVA: 0x450490
 * Ghidra symbol: FUN_1e5dd050490
 * Signature: undefined FUN_1e5dd050490(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd050490(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 auStack_368 [32];
  undefined1 local_348;
  undefined1 local_347;
  undefined1 local_346;
  undefined1 local_338 [2];
  undefined1 local_336 [766];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_368;
  uVar1 = *(uint *)(param_1 + 0x164);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((uVar1 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"duplicate");
  }
  if ((uVar1 & 4) != 0) {
    FUN_1e5dd04f980(param_1,param_3);
    pcVar2 = "out of place";
LAB_1e5dd0504e2:
    FUN_1e5dd044ac0(param_1,pcVar2);
    return;
  }
  *(uint *)(param_1 + 0x164) = uVar1 | 2;
  if ((*(byte *)(param_1 + 0x287) & 2) == 0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"ignored in grayscale PNG");
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    FUN_1e5dd04f980(param_1,param_3);
    pcVar2 = "invalid";
    if (*(char *)(param_1 + 0x287) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044ae0(param_1,"invalid");
    }
    goto LAB_1e5dd0504e2;
  }
  uVar1 = (int)param_3 / 3 + ((int)param_3 >> 0x1f) +
          (int)(((longlong)(int)param_3 / 3 + ((longlong)(int)param_3 >> 0x3f) & 0xffffffffU) >>
               0x1f);
  if (*(byte *)(param_1 + 0x287) == 3) {
    uVar3 = 1 << (*(byte *)(param_1 + 0x288) & 0x1f);
  }
  else {
    uVar3 = 0x100;
  }
  if ((int)uVar1 <= (int)uVar3) {
    uVar3 = uVar1;
  }
  if (0 < (int)uVar3) {
    puVar4 = local_336;
    uVar5 = (ulonglong)uVar3;
    do {
      FUN_1e5dd04db90(param_1,&local_348,3);
      FUN_1e5dd0460f0(param_1,&local_348,3);
      puVar4[-2] = local_348;
      puVar4[-1] = local_347;
      *puVar4 = local_346;
      uVar5 = uVar5 - 1;
      puVar4 = puVar4 + 3;
    } while (uVar5 != 0);
  }
  FUN_1e5dd04f980(param_1,param_3 + uVar3 * -3);
  FUN_1e5dd04e250(param_1,param_2,local_338,(ulonglong)uVar3);
  if (*(short *)(param_1 + 0x280) == 0) {
    if (param_2 == 0) {
      return;
    }
    if ((*(byte *)(param_2 + 8) & 0x10) == 0) goto LAB_1e5dd050653;
    *(undefined2 *)(param_1 + 0x280) = 0;
LAB_1e5dd05063b:
    *(undefined2 *)(param_2 + 0x22) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x280) = 0;
    if (param_2 != 0) goto LAB_1e5dd05063b;
  }
  FUN_1e5dd044ac0(param_1,"tRNS must be after");
  if (param_2 == 0) {
    return;
  }
LAB_1e5dd050653:
  uVar1 = *(uint *)(param_2 + 8);
  if ((uVar1 & 0x40) != 0) {
    FUN_1e5dd044ac0(param_1,"hIST must be after");
  }
  if ((uVar1 & 0x20) == 0) {
    return;
  }
  FUN_1e5dd044ac0(param_1,"bKGD must be after");
  return;
}

