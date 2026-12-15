/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000af0
 * RVA: 0x400AF0
 * Ghidra symbol: FUN_1e5dd000af0
 * Signature: undefined FUN_1e5dd000af0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd000af0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  if (param_1 != 0) {
    local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
    lVar2 = *(longlong *)(param_1 + 0xf8);
    if ((lVar2 == 0) || ((*(byte *)(lVar2 + 4) & 0x20) == 0)) {
      lVar2 = *(longlong *)(param_1 + 0xf0);
      if ((lVar2 == 0) && (lVar2 = *(longlong *)(param_1 + 0xe8), lVar2 == 0)) {
        return;
      }
      lVar2 = lVar2 + 0x188;
    }
    else {
      lVar2 = lVar2 + 0x28;
    }
    if (lVar2 != 0) {
      puVar3 = (undefined4 *)FUN_1e5dd010ae0(&local_68);
      local_38 = *puVar3;
      uStack_34 = puVar3[1];
      uStack_30 = puVar3[2];
      uStack_2c = puVar3[3];
      if ((*(longlong *)(lVar2 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar2 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7940(*(undefined8 *)(lVar2 + 0x78),5,2);
      }
      local_48 = *(undefined4 *)(lVar2 + 0x48);
      uStack_44 = *(undefined4 *)(lVar2 + 0x4c);
      uStack_40 = *(undefined4 *)(lVar2 + 0x50);
      uStack_3c = *(undefined4 *)(lVar2 + 0x54);
      *(undefined1 *)(lVar2 + 0x98) = 1;
      local_68 = local_38;
      uStack_64 = uStack_34;
      uStack_60 = uStack_30;
      uStack_5c = uStack_2c;
      lVar4 = FUN_1e5dd010b70(&local_68,&local_48);
      if (999 < lVar4) {
LAB_1e5dd000be0:
        FUN_1e5dd036550(lVar2,&local_68);
        lVar4 = FUN_1e5dd0363d0(&local_68);
        while (lVar4 != 0) {
          uVar6 = *(undefined8 *)(lVar4 + 0x20);
          lVar4 = FUN_1e5dd0363d0(&local_68);
          lVar5 = FUN_1e5dcc0eab0(uVar6);
          while (lVar5 != 0) {
            uVar6 = FUN_1e5dcc0eaa0(lVar5);
            lVar5 = FUN_1e5dcc50d80(lVar5);
            cVar1 = FUN_1e5dcff2b90(uVar6,param_1,&local_38);
            if (cVar1 != '\0') {
              FUN_1e5dd000280(param_1,uVar6,0);
              goto LAB_1e5dd000be0;
            }
          }
        }
        *(undefined4 *)(lVar2 + 0x48) = local_38;
        *(undefined4 *)(lVar2 + 0x4c) = uStack_34;
        *(undefined4 *)(lVar2 + 0x50) = uStack_30;
        *(undefined4 *)(lVar2 + 0x54) = uStack_2c;
      }
      *(undefined1 *)(lVar2 + 0x98) = 0;
      if ((*(longlong *)(lVar2 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar2 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7980(*(undefined8 *)(lVar2 + 0x78),5);
      }
    }
  }
  return;
}

