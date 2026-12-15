/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf694a0
 * RVA: 0x3694A0
 * Ghidra symbol: FUN_1e5dcf694a0
 * Signature: undefined FUN_1e5dcf694a0(void)
 */

undefined8 * FUN_1e5dcf694a0(byte *param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  undefined1 local_res8;
  byte bStackX_9;
  undefined6 uStackX_a;
  undefined8 local_res20;
  undefined **local_78;
  undefined8 uStack_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    FUN_1e5dcf6a890(param_2,*param_3,*(undefined4 *)param_1,param_3[1],param_3[2]);
    break;
  case 2:
    uVar5 = *(undefined4 *)param_1;
    uVar2 = param_3[2];
    lVar3 = param_3[1];
    uVar6 = *param_3;
    if ((*(byte *)(lVar3 + 10) & 2) != 0) {
      local_38 = 2;
      local_78 = (undefined **)CONCAT44(local_78._4_4_,uVar5);
      local_68 = local_78;
      uStack_58 = CONCAT44(uStack_34,2);
      cVar4 = FUN_1e5dcf74250(uVar6,&local_68,lVar3,uVar2);
      if (cVar4 != '\0') {
LAB_1e5dcf69549:
        *param_2 = uVar6;
        return param_2;
      }
    }
    local_78 = (undefined **)0x0;
    uStack_70 = 0x10000200100002b;
    FUN_1e5dcf6c2e0(param_2,uVar6,
                    CONCAT44(*(undefined4 *)
                              ((longlong)&local_78 + (ulonglong)(*(byte *)(lVar3 + 9) >> 4 & 7) * 4)
                             ,uVar5),lVar3,uVar2);
    break;
  case 3:
    ppuVar7 = *(undefined ***)param_1;
    uVar2 = param_3[2];
    lVar3 = param_3[1];
    uVar6 = *param_3;
    if ((*(byte *)(lVar3 + 10) & 2) != 0) {
      local_38 = 3;
      uStack_58 = CONCAT44(uStack_34,3);
      local_78 = ppuVar7;
      local_68 = ppuVar7;
      cVar4 = FUN_1e5dcf74250(uVar6,&local_68,lVar3,uVar2);
      if (cVar4 != '\0') goto LAB_1e5dcf69549;
    }
    if ((longlong)ppuVar7 < 0) {
      uVar5 = 0x100002d;
      ppuVar7 = (undefined **)-(longlong)ppuVar7;
    }
    else {
      local_78 = (undefined **)0x0;
      uStack_70 = 0x10000200100002b;
      uVar5 = *(undefined4 *)((longlong)&local_78 + (ulonglong)(*(byte *)(lVar3 + 9) >> 4 & 7) * 4);
    }
    uStack_70 = CONCAT44(uStack_70._4_4_,uVar5);
    local_78 = ppuVar7;
    FUN_1e5dcf6cd30(param_2,uVar6,&local_78,lVar3,uVar2);
    break;
  case 4:
    ppuVar7 = *(undefined ***)param_1;
    uVar2 = param_3[2];
    lVar3 = param_3[1];
    uVar6 = *param_3;
    if ((*(byte *)(lVar3 + 10) & 2) != 0) {
      local_38 = 4;
      uStack_58 = CONCAT44(uStack_34,4);
      local_78 = ppuVar7;
      local_68 = ppuVar7;
      cVar4 = FUN_1e5dcf74250(uVar6,&local_68,lVar3,uVar2);
      if (cVar4 != '\0') goto LAB_1e5dcf69549;
    }
    local_78 = (undefined **)0x0;
    uStack_70 = 0x10000200100002b;
    uStack_70 = CONCAT44(0x1000020,
                         *(undefined4 *)
                          ((longlong)&local_78 + (ulonglong)(*(byte *)(lVar3 + 9) >> 4 & 7) * 4));
    local_78 = ppuVar7;
    FUN_1e5dcf6cd30(param_2,uVar6,&local_78,lVar3,uVar2);
    break;
  default:
    *param_2 = *param_3;
    break;
  case 7:
    FUN_1e5dcf6b480(param_2,*param_3,*param_1,param_3[1],param_3[2]);
    break;
  case 8:
    bVar1 = *param_1;
    uVar2 = param_3[2];
    lVar3 = param_3[1];
    uVar6 = *param_3;
    cVar4 = FUN_1e5dcf71470(lVar3);
    if (cVar4 != '\0') {
      local_res8 = *(char *)(lVar3 + 8) == '\x01';
      bStackX_9 = bVar1;
      FUN_1e5dcf6d800(&local_res20,uVar6,lVar3,1,1,&local_res8);
      *param_2 = local_res20;
      return param_2;
    }
    if ((*(byte *)(lVar3 + 10) & 2) == 0) {
LAB_1e5dcf69790:
      local_78 = (undefined **)0x0;
      uStack_70 = 0x10000200100002b;
      FUN_1e5dcf6c2e0(&local_res8,uVar6,
                      (ulonglong)
                      *(uint *)((longlong)&local_78 + (ulonglong)(*(byte *)(lVar3 + 9) >> 4 & 7) * 4
                               ) << 0x20 | (ulonglong)bVar1,lVar3,uVar2);
      uVar6 = CONCAT62(uStackX_a,CONCAT11(bStackX_9,local_res8));
    }
    else {
      local_38 = 2;
      local_78 = (undefined **)CONCAT44(local_78._4_4_,(uint)bVar1);
      local_68 = local_78;
      uStack_60 = uStack_70;
      uStack_58 = CONCAT44(uStack_34,2);
      cVar4 = FUN_1e5dcf74250(uVar6,&local_68,lVar3,uVar2);
      if (cVar4 == '\0') goto LAB_1e5dcf69790;
    }
    *param_2 = uVar6;
    break;
  case 9:
    local_78 = *(undefined ***)param_3[1];
    uStack_70 = ((undefined8 *)param_3[1])[1];
    FUN_1e5dcf6af40(param_2,*param_3,*(undefined4 *)param_1,&local_78,param_3[2]);
    break;
  case 10:
    local_78 = *(undefined ***)param_3[1];
    uStack_70 = ((undefined8 *)param_3[1])[1];
    FUN_1e5dcf6b000(param_2,*param_3,*(undefined8 *)param_1,&local_78,param_3[2]);
    break;
  case 0xb:
    local_78 = *(undefined ***)param_3[1];
    uStack_70 = ((undefined8 *)param_3[1])[1];
    FUN_1e5dcf6b0c0(param_2,*param_3,*(undefined8 *)param_1,&local_78,param_3[2]);
    break;
  case 0xc:
    local_78 = *(undefined ***)param_1;
    lVar3 = param_3[1];
    if (*(char *)(lVar3 + 8) == '\x03') {
      FUN_1e5dcf6e380(param_2,*param_3,local_78,lVar3);
    }
    else {
      if (local_78 == (undefined **)0x0) {
        local_68 = &PTR_FUN_1e5dd190d98;
        uStack_60 = 0;
        uStack_58 = 0;
        local_78 = (undefined **)0x1e5dd192418;
        uStack_70 = CONCAT71(uStack_70._1_7_,1);
        FUN_1e5dd0bd930(&local_78,&uStack_60);
        local_68 = &PTR_FUN_1e5dd191608;
        local_res8 = 1;
        FUN_1e5dcf6edc0(local_48,&local_68);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1188);
      }
      uStack_70 = -1;
      do {
        uStack_70 = uStack_70 + 1;
      } while (*(char *)((longlong)local_78 + uStack_70) != '\0');
      FUN_1e5dcf6a970(param_2,*param_3,&local_78,lVar3);
    }
    break;
  case 0xd:
    local_78 = *(undefined ***)param_1;
    uStack_70 = *(longlong *)(param_1 + 8);
    FUN_1e5dcf6a970(param_2,*param_3,&local_78,param_3[1]);
    break;
  case 0xe:
    FUN_1e5dcf6e380(param_2,*param_3,*(undefined8 *)param_1,param_3[1]);
  }
  return param_2;
}

