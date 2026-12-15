/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004c10
 * RVA: 0x404C10
 * Ghidra symbol: FUN_1e5dd004c10
 * Signature: undefined FUN_1e5dd004c10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd004c10(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  lVar5 = 0;
  uVar1 = *(uint *)(param_1 + 0x298);
  if (uVar1 != 0) {
    plVar8 = (longlong *)(param_1 + 0x278);
    lVar9 = lVar5;
    do {
      if (1 < lVar9) {
        return lVar5;
      }
      if (*plVar8 != 0) {
        if (param_2 == (undefined8 *)0x0) {
          puVar2 = (undefined4 *)FUN_1e5dd010ae0(local_68);
          param_2 = (undefined8 *)&local_48;
          uVar1 = *(uint *)(param_1 + 0x298);
          local_48 = *puVar2;
          uStack_44 = puVar2[1];
          uStack_40 = puVar2[2];
          uStack_3c = puVar2[3];
        }
        if ((*plVar8 != 0) && (uVar1 != 0)) {
          puVar6 = param_2;
          if (param_2 == (undefined8 *)0x0) {
            puVar3 = (undefined8 *)FUN_1e5dd010ae0(local_58);
            puVar6 = &local_38;
            local_38 = *puVar3;
            uStack_30 = puVar3[1];
          }
          local_78 = *(undefined4 *)puVar6;
          uStack_74 = *(undefined4 *)((longlong)puVar6 + 4);
          uStack_70 = *(undefined4 *)(puVar6 + 1);
          uStack_6c = *(undefined4 *)((longlong)puVar6 + 0xc);
          local_88 = (undefined4)*plVar8;
          uStack_84 = *(undefined4 *)((longlong)plVar8 + 4);
          uStack_80 = (undefined4)plVar8[1];
          uStack_7c = *(undefined4 *)((longlong)plVar8 + 0xc);
          lVar4 = FUN_1e5dd010b70(&local_78,&local_88);
          uVar1 = *(uint *)(param_1 + 0x298);
          lVar7 = -1;
          if ((ulonglong)uVar1 - lVar4 != 0) {
            lVar7 = (ulonglong)uVar1 - lVar4;
          }
          if ((lVar7 != 0) && ((lVar5 == 0 || (lVar7 < lVar5)))) {
            lVar5 = lVar7;
          }
        }
      }
      lVar9 = lVar9 + 1;
      plVar8 = plVar8 + 2;
    } while (uVar1 != 0);
  }
  return lVar5;
}

