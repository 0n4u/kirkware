/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017610
 * RVA: 0x417610
 * Ghidra symbol: FUN_1e5dd017610
 * Signature: undefined FUN_1e5dd017610(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd017610(longlong param_1,char *param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined1 auStack_88 [32];
  longlong *local_68;
  longlong local_58;
  undefined8 local_50;
  undefined2 local_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar6 = 0;
  if ((longlong)param_3 < 0) {
    uVar4 = 100;
  }
  else {
    lVar5 = FUN_1e5dd16bb50(param_2,0xff);
    uVar4 = uVar6;
    if (lVar5 != 0) {
      lVar5 = *(longlong *)(param_1 + 0x1c8) + 0x1c28;
      FUN_1e5dcfe85c0(lVar5);
      pcVar7 = param_2;
      if (param_3 != 0) {
        do {
          if ((int)uVar4 != 0) break;
          uVar2 = thunk_FUN_1e5dcfe86d0(lVar5,pcVar7,1);
          uVar4 = (ulonglong)uVar2;
          if ((uVar2 == 0) && (*pcVar7 == -1)) {
            uVar2 = thunk_FUN_1e5dcfe86d0(lVar5,&DAT_1e5dd1b7b78,1);
            uVar4 = (ulonglong)uVar2;
          }
          pcVar7 = pcVar7 + 1;
        } while ((ulonglong)((longlong)pcVar7 - (longlong)param_2) < param_3);
      }
      param_3 = FUN_1e5dcc0eaa0(lVar5);
      param_2 = (char *)FUN_1e5dcc0eab0(lVar5);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    do {
      if (param_3 <= uVar6) {
        return uVar4;
      }
      local_50 = *(undefined8 *)(lVar1 + 0x238);
      local_48 = 0x10;
      iVar3 = FUN_1e5dd015800(&local_50,1,0xffffffffffffffff);
      if (iVar3 + 1U < 2) {
        return 0x37;
      }
      local_68 = &local_58;
      local_58 = 0;
      uVar2 = FUN_1e5dd033640(param_1,param_2 + uVar6,param_3 - uVar6,0);
      uVar6 = uVar6 + local_58;
      uVar4 = (ulonglong)uVar2;
    } while (uVar2 == 0);
  }
  return uVar4;
}

