/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9350
 * RVA: 0xD9350
 * Ghidra symbol: FUN_1e5dccd9350
 * Signature: undefined FUN_1e5dccd9350(void)
 */

void FUN_1e5dccd9350(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_78;
  undefined **ppuStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined **local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar3 = *param_1;
  if ((lVar3 != 0) &&
     ((((char)param_1[1] == '\0' || (*(char *)(lVar3 + 0xb8) == '\0')) &&
      (*(int *)(lVar3 + 0xbc) == 0)))) {
    local_78 = CONCAT44(local_68._4_4_,1);
    ppuStack_70 = &PTR_PTR_1e5dd2faaf0;
    local_58 = &PTR_FUN_1e5dd190d98;
    local_50 = 0;
    uStack_48 = 0;
    local_68 = &DAT_1e5dd243c45;
    local_60 = 1;
    FUN_1e5dd0bd930(&local_68,&local_50);
    local_58 = &PTR_FUN_1e5dd190f50;
    local_40 = local_78;
    uStack_38 = ppuStack_70;
    local_30 = &PTR_FUN_1e5dd190d98;
    local_28 = 0;
    uStack_20 = 0;
    FUN_1e5dd0bd930(&local_50,&local_28);
    local_30 = &PTR_FUN_1e5dd190f50;
    local_18 = (undefined4)local_40;
    uStack_14 = local_40._4_4_;
    uStack_10 = (undefined4)uStack_38;
    uStack_c = uStack_38._4_4_;
    local_78 = 0;
    ppuStack_70 = (undefined **)0x0;
    FUN_1e5dd0a24a0(&local_78);
    FUN_1e5dd0a2474(&local_78,&local_30,&DAT_1e5dd2f1d38);
    local_30 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(&local_28);
    FUN_1e5dcd04480(param_1,&local_78);
    local_58 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(&local_50);
  }
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar4 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      puVar5 = (undefined8 *)puVar4[0x19];
      if (puVar5 == (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      else {
        (**(code **)*puVar5)(puVar5,puVar4);
      }
    }
  }
  return;
}

