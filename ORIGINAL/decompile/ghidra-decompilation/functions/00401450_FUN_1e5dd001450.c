/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001450
 * RVA: 0x401450
 * Ghidra symbol: FUN_1e5dd001450
 * Signature: undefined FUN_1e5dd001450(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd001450(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_78 [32];
  char local_58 [8];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  lVar3 = FUN_1e5dcc0eab0(param_1 + 0x58);
  puVar7 = (undefined4 *)0x0;
  puVar8 = puVar7;
  if (lVar3 != 0) {
    do {
      lVar4 = FUN_1e5dcc50d80(lVar3);
      uVar5 = FUN_1e5dcc0eaa0(lVar3);
      FUN_1e5dcff9a50(uVar1,uVar5);
      FUN_1e5dd001660(uVar1,uVar5,local_58);
      FUN_1e5dcff9ab0(uVar1);
      if (local_58[0] == '\0') {
        if (puVar8 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)FUN_1e5dd010ae0(local_50);
          puVar8 = &local_40;
          local_40 = *puVar6;
          uStack_3c = puVar6[1];
          uStack_38 = puVar6[2];
          uStack_34 = puVar6[3];
        }
        puVar6 = (undefined4 *)FUN_1e5dd004c10(uVar5,puVar8);
        if ((puVar6 != (undefined4 *)0x0) && ((longlong)puVar6 < (longlong)puVar7)) {
          puVar7 = puVar6;
        }
      }
      else {
        FUN_1e5dcffdd10(lVar3);
        uVar2 = *(undefined8 *)(param_1 + 0x78);
        FUN_1e5dcff9a50(uVar2,uVar5);
        FUN_1e5dd001750(uVar2,uVar5);
        FUN_1e5dd002590(uVar2,1);
        FUN_1e5dd002590(uVar2,0);
        FUN_1e5dcff9ab0(uVar2);
        FUN_1e5dcff29d0(uVar2,uVar5);
        if (*(longlong *)(param_1 + 0x80) != 0) {
          FUN_1e5dcff9d60();
        }
      }
      lVar3 = lVar4;
    } while (lVar4 != 0);
    if (puVar7 != (undefined4 *)0x0) {
      FUN_1e5dcff9af0(uVar1,puVar7,8);
    }
  }
  return;
}

