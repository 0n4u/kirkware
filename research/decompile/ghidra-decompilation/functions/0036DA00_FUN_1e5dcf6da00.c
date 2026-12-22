/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6da00
 * RVA: 0x36DA00
 * Ghidra symbol: FUN_1e5dcf6da00
 * Signature: undefined FUN_1e5dcf6da00(void)
 */

undefined8 *
FUN_1e5dcf6da00(undefined8 *param_1,longlong *param_2,uint *param_3,longlong param_4,
               ulonglong param_5,char *param_6)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  
  uVar5 = *param_3 - param_5;
  if (*param_3 <= param_5) {
    uVar5 = 0;
  }
  uVar2 = uVar5 >> ((&DAT_1e5dd192594)[*(byte *)((longlong)param_3 + 9) & 0xf] & 0x3f);
  if ((ulonglong)param_2[2] < *(byte *)((longlong)param_3 + 0xf) * uVar5 + param_2[1] + param_4) {
    (*(code *)param_2[3])(param_2);
  }
  if (uVar2 != 0) {
    puVar1 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_2,uVar2,(longlong)param_3 + 0xb);
    param_2 = (longlong *)*puVar1;
  }
  if (*param_6 == '\0') {
    FUN_1e5dcf63e60(param_2,*(longlong *)(param_6 + 0x18),
                    *(longlong *)(param_6 + 0x20) + *(longlong *)(param_6 + 0x18));
  }
  else {
    local_78 = *(longlong *)(param_6 + 8);
    lStack_70 = *(longlong *)(param_6 + 0x10);
    lVar4 = local_78;
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
      lVar4 = local_78;
    }
    *(undefined1 *)(*param_2 + param_2[1]) = 0x22;
    param_2[1] = param_2[1] + 1;
    lVar3 = lStack_70 + lVar4;
    do {
      lStack_60 = 0;
      local_58 = 0;
      local_40 = (ulonglong)uStack_54 << 0x20;
      lStack_70 = lVar3 - lVar4;
      lStack_48 = 0;
      local_78 = lVar4;
      local_68 = lVar3;
      local_50 = lVar3;
      FUN_1e5dcf65f20(&local_78,&local_50);
      local_28 = local_40;
      local_68 = local_50;
      lStack_60 = lStack_48;
      local_38 = local_50;
      lStack_30 = lStack_48;
      FUN_1e5dcf63e60(param_2,lVar4,local_50);
      lVar4 = lStack_60;
      if (lStack_60 == 0) break;
      puVar1 = (undefined8 *)FUN_1e5dcf6b7d0(&param_6,param_2,&local_38);
      param_2 = (longlong *)*puVar1;
    } while (lVar4 != lVar3);
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(undefined1 *)(param_2[1] + *param_2) = 0x22;
    param_2[1] = param_2[1] + 1;
  }
  if (uVar5 - uVar2 == 0) {
    *param_1 = param_2;
  }
  else {
    puVar1 = (undefined8 *)FUN_1e5dcf65ac0(&param_5,param_2,uVar5 - uVar2,(longlong)param_3 + 0xb);
    *param_1 = *puVar1;
  }
  return param_1;
}

