/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002ed0
 * RVA: 0x402ED0
 * Ghidra symbol: FUN_1e5dd002ed0
 * Signature: undefined FUN_1e5dd002ed0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd002ed0(longlong param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 auStack_68 [32];
  char local_48 [8];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar5 == (longlong *)0x0) goto LAB_1e5dd002f1b;
    if ((*(char *)((longlong)plVar5 + 0x24) != '\0') && (*(char *)((longlong)plVar5 + 0x25) == '\0')
       ) break;
    plVar5 = (longlong *)plVar5[1];
  }
  *param_3 = 0;
  puVar3 = (undefined4 *)FUN_1e5dd010ae0(local_40);
  local_30 = *puVar3;
  uStack_2c = puVar3[1];
  uStack_28 = puVar3[2];
  uStack_24 = puVar3[3];
  cVar1 = FUN_1e5dd004ec0(param_1,param_2);
  if (cVar1 == '\0') {
    FUN_1e5dd004e30(param_1);
  }
  else {
    lVar4 = FUN_1e5dd004ef0(*(undefined8 *)(param_1 + 0x18),param_2,&local_30);
    if (lVar4 < 0) {
      FUN_1e5dcfe9190(param_1,"shutdown timeout");
      return 0x1c;
    }
  }
  do {
    if (*(char *)((longlong)plVar5 + 0x25) == '\0') {
      local_48[0] = '\0';
      iVar2 = (**(code **)(*plVar5 + 0x28))(plVar5,param_1,local_48);
      if (iVar2 != 0) {
        FUN_1e5dcfe91e0(param_1,plVar5,"shut down failed with %d",iVar2);
        return iVar2;
      }
      if (local_48[0] == '\0') {
        FUN_1e5dcfe91e0(param_1,plVar5,"shut down not done yet");
        return 0;
      }
      FUN_1e5dcfe91e0(param_1,plVar5,"shut down successfully");
      *(undefined1 *)((longlong)plVar5 + 0x25) = 1;
    }
    plVar5 = (longlong *)plVar5[1];
  } while (plVar5 != (longlong *)0x0);
LAB_1e5dd002f1b:
  *param_3 = 1;
  return 0;
}

