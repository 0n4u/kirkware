/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffae00
 * RVA: 0x3FAE00
 * Ghidra symbol: FUN_1e5dcffae00
 * Signature: undefined FUN_1e5dcffae00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcffae00(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_88 [32];
  undefined1 local_68 [8];
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_60 = 0;
  puVar4 = (undefined4 *)FUN_1e5dd010ae0(&local_58);
  local_38 = *puVar4;
  uStack_34 = puVar4[1];
  uStack_30 = puVar4[2];
  uStack_2c = puVar4[3];
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar3 = 1;
  }
  else if (*(char *)((longlong)param_1 + 0x26b) == '\0') {
    lVar5 = FUN_1e5dcc0eab0(param_1 + 0xc);
    iVar3 = 0;
    while (lVar5 != 0) {
      lVar6 = FUN_1e5dcc0eaa0(lVar5);
      lVar5 = FUN_1e5dcc50d80(lVar5);
      if ((lVar6 != *(longlong *)(param_1 + 0x80)) &&
         (iVar2 = FUN_1e5dcffbd50(param_1,&local_38,lVar6), iVar2 != 0)) {
        iVar3 = iVar2;
      }
    }
    FUN_1e5dd000a50(param_1);
    cVar1 = *(char *)((longlong)param_1 + 0x26a);
    *(undefined1 *)((longlong)param_1 + 0x26a) = 0;
    if ((cVar1 != '\0') && (lVar5 = FUN_1e5dcc0eab0(param_1 + 0x14), lVar5 != 0)) {
      uVar7 = FUN_1e5dcc0eaa0(lVar5);
      FUN_1e5dcffb6b0(param_1,uVar7);
    }
    do {
      local_58 = local_38;
      uStack_54 = uStack_34;
      uStack_50 = uStack_30;
      uStack_4c = uStack_2c;
      uVar7 = FUN_1e5dd0369f0(&local_58,*(undefined8 *)(param_1 + 0x3c),&local_60);
      *(undefined8 *)(param_1 + 0x3c) = uVar7;
      if (local_60 == 0) break;
      lVar5 = FUN_1e5dd0369e0();
      if ((*(int *)(lVar5 + 0x60) == 1) &&
         (cVar1 = FUN_1e5dcffbbf0(lVar5,&local_38,local_68,local_48), cVar1 != '\0')) {
        FUN_1e5dcfe9190(lVar5,"PENDING handle timeout");
        FUN_1e5dcffb6b0(param_1,lVar5);
      }
      local_58 = local_38;
      uStack_54 = uStack_34;
      uStack_50 = uStack_30;
      uStack_4c = uStack_2c;
      uVar7 = FUN_1e5dd0369e0(local_60);
      FUN_1e5dcffa830(&local_58,param_1,uVar7);
    } while (local_60 != 0);
    if (param_2 != (int *)0x0) {
      *param_2 = param_1[2];
    }
    if (iVar3 < 1) {
      iVar3 = FUN_1e5dcffa740(param_1);
    }
  }
  else {
    iVar3 = 8;
  }
  return iVar3;
}

