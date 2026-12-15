/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07b70
 * RVA: 0x107B70
 * Ghidra symbol: FUN_1e5dcd07b70
 * Signature: undefined FUN_1e5dcd07b70(void)
 */

void FUN_1e5dcd07b70(longlong param_1)

{
  longlong ***ppplVar1;
  int iVar2;
  longlong **pplVar3;
  longlong ***ppplVar4;
  longlong ***local_res10;
  longlong ***local_res18;
  undefined8 local_a8;
  undefined **ppuStack_a0;
  undefined8 local_98;
  undefined1 local_90;
  longlong **local_88;
  char local_80;
  undefined1 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  ppplVar4 = (longlong ***)FUN_1e5dd09bee4(0xd0);
  *ppplVar4 = (longlong **)&PTR_FUN_1e5dd267370;
  ppplVar4[1] = (longlong **)0x1;
  ppplVar4[2] = (longlong **)0x0;
  ppplVar4[3] = (longlong **)0x0;
  local_res10 = ppplVar4;
  FUN_1e5dd0a24a0();
  ppplVar4[7] = (longlong **)0x0;
  ppplVar4[8] = (longlong **)0x0;
  ppplVar4[9] = (longlong **)0x0;
  ppplVar4[10] = (longlong **)0x0;
  ppplVar4[0xb] = (longlong **)0x0;
  ppplVar4[0xc] = (longlong **)0x0;
  ppplVar4[5] = (longlong **)0x0;
  ppplVar4[6] = (longlong **)0x0;
  *(undefined4 *)(ppplVar4 + 0xd) = 0xffffffff;
  *(undefined4 *)(ppplVar4 + 4) = 2;
  *(undefined4 *)((longlong)ppplVar4 + 0x6c) = 0;
  ppplVar4[0xe] = (longlong **)0x0;
  ppplVar4[0xf] = (longlong **)0x0;
  ppplVar4[0x10] = (longlong **)0x0;
  ppplVar4[0x11] = (longlong **)0x0;
  ppplVar4[0x12] = (longlong **)0x0;
  ppplVar4[0x13] = (longlong **)0x0;
  ppplVar4[0x14] = (longlong **)0x0;
  ppplVar4[0x15] = (longlong **)0x0;
  ppplVar4[0x16] = (longlong **)0x0;
  *(undefined1 *)(ppplVar4 + 0x17) = 0;
  *(undefined4 *)((longlong)ppplVar4 + 0xbc) = 0;
  *(undefined2 *)(ppplVar4 + 0x18) = 0;
  *(undefined1 *)((longlong)ppplVar4 + 0xc2) = 0;
  ppplVar4[0x19] = (longlong **)0x0;
  local_80 = '\0';
  local_78 = 1;
  ppuStack_a0 = (undefined **)CONCAT71(ppuStack_a0._1_7_,1);
  LOCK();
  *(int *)(ppplVar4 + 1) = *(int *)(ppplVar4 + 1) + 1;
  UNLOCK();
  local_res10 = &local_88;
  local_res18 = &local_88;
  local_a8 = ppplVar4;
  local_88 = (longlong **)ppplVar4;
  FUN_1e5dcd0b670(param_1 + 0x80,&local_res18,&local_res10);
  local_a8 = (longlong ***)0x0;
  local_90 = 1;
  local_98 = ppplVar4;
  if (*(char *)(ppplVar4 + 0x17) == '\0') {
    (*(code *)(*ppplVar4)[2])(ppplVar4,1);
    LOCK();
    ppplVar1 = ppplVar4 + 1;
    iVar2 = *(int *)ppplVar1;
    *(int *)ppplVar1 = *(int *)ppplVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      pplVar3 = ppplVar4[0x19];
      if (pplVar3 == (longlong **)0x0) {
        (*(code *)**ppplVar4)(ppplVar4,1);
      }
      else {
        (*(code *)**pplVar3)(pplVar3,ppplVar4);
      }
    }
    if ((longlong ***)local_88 != (longlong ***)0x0) {
      if (((local_80 == '\0') || (*(char *)(local_88 + 0x17) == '\0')) &&
         (*(int *)((longlong)local_88 + 0xbc) == 0)) {
        local_a8 = (longlong ***)CONCAT44(local_98._4_4_,1);
        ppuStack_a0 = &PTR_PTR_1e5dd2faaf0;
        local_70 = &PTR_FUN_1e5dd190d98;
        local_68 = 0;
        uStack_60 = 0;
        local_98 = (longlong ***)&DAT_1e5dd243c45;
        local_90 = 1;
        FUN_1e5dd0bd930(&local_98,&local_68);
        local_70 = &PTR_FUN_1e5dd190f50;
        local_58 = local_a8;
        uStack_50 = ppuStack_a0;
        local_48 = &PTR_FUN_1e5dd190d98;
        local_40 = 0;
        uStack_38 = 0;
        FUN_1e5dd0bd930(&local_68,&local_40);
        local_48 = &PTR_FUN_1e5dd190f50;
        local_30 = (undefined4)local_58;
        uStack_2c = local_58._4_4_;
        uStack_28 = (undefined4)uStack_50;
        uStack_24 = uStack_50._4_4_;
        local_a8 = (longlong ***)0x0;
        ppuStack_a0 = (undefined **)0x0;
        FUN_1e5dd0a24a0(&local_a8);
        FUN_1e5dd0a2474(&local_a8,&local_48,&DAT_1e5dd2f1d38);
        local_48 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(&local_40);
        FUN_1e5dcd04480(&local_88,&local_a8);
        local_70 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(&local_68);
      }
      if ((longlong ***)local_88 != (longlong ***)0x0) {
        LOCK();
        ppplVar4 = (longlong ***)(local_88 + 1);
        iVar2 = *(int *)ppplVar4;
        *(int *)ppplVar4 = *(int *)ppplVar4 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          pplVar3 = (longlong **)local_88[0x19];
          if (pplVar3 == (longlong **)0x0) {
            (*(code *)**local_88)(local_88,1);
          }
          else {
            (*(code *)**pplVar3)(pplVar3,local_88);
          }
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd9190(4);
}

