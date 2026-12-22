/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2b90
 * RVA: 0x3F2B90
 * Ghidra symbol: FUN_1e5dcff2b90
 * Signature: undefined FUN_1e5dcff2b90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff2b90(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 auStack_88 [32];
  char local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar4 = FUN_1e5dcc50d80(param_1 + 0x470);
  if (lVar4 == 0) {
    if (param_3 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_1e5dd010ae0(&local_58);
      param_3 = &local_48;
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
    }
    uVar6 = *param_3;
    uVar1 = param_3[1];
    local_58 = *(undefined4 *)(param_1 + 0x228);
    uStack_54 = *(undefined4 *)(param_1 + 0x22c);
    uStack_50 = *(undefined4 *)(param_1 + 0x230);
    uStack_4c = *(undefined4 *)(param_1 + 0x234);
    local_48 = uVar6;
    uStack_40 = uVar1;
    lVar4 = FUN_1e5dd010b70(&local_48,&local_58);
    if ((longlong)*(int *)(param_2 + 0x300) < lVar4 / 1000) {
      FUN_1e5dcfe9190(param_2,"Too old connection (%lld seconds idle), disconnect it",lVar4 / 1000);
    }
    else {
      local_58 = *(undefined4 *)(param_1 + 0x218);
      uStack_54 = *(undefined4 *)(param_1 + 0x21c);
      uStack_50 = *(undefined4 *)(param_1 + 0x220);
      uStack_4c = *(undefined4 *)(param_1 + 0x224);
      local_48 = uVar6;
      uStack_40 = uVar1;
      lVar4 = FUN_1e5dd010b70(&local_48,&local_58);
      if ((*(int *)(param_2 + 0x304) == 0) || (lVar4 / 1000 <= (longlong)*(int *)(param_2 + 0x304)))
      {
        if (*(longlong *)(*(longlong *)(param_1 + 0x3e0) + 0x78) == 0) {
          local_68[0] = '\0';
          FUN_1e5dcff9a50(param_2,param_1);
          cVar3 = FUN_1e5dd002cd0(param_2,param_1,local_68);
          bVar7 = cVar3 == '\0';
          if (local_68[0] != '\0') {
            bVar7 = true;
          }
        }
        else {
          FUN_1e5dcff9a50(param_2,param_1);
          bVar2 = (**(code **)(*(longlong *)(param_1 + 0x3e0) + 0x78))(param_2,param_1,1);
          bVar7 = (bool)(bVar2 & 1);
        }
        FUN_1e5dcff9ab0(param_2);
        if (bVar7 == false) goto LAB_1e5dcff2d39;
      }
      else {
        FUN_1e5dcfe9190(param_2,"Too old connection (%lld seconds since creation), disconnect it",
                        lVar4 / 1000);
      }
    }
    FUN_1e5dcfe9190(param_2,"Connection %lld seems to be dead",*(undefined8 *)(param_1 + 0x30));
    uVar6 = 1;
  }
  else {
LAB_1e5dcff2d39:
    uVar6 = 0;
  }
  return uVar6;
}

