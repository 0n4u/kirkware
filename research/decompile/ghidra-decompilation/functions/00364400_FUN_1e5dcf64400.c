/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf64400
 * RVA: 0x364400
 * Ghidra symbol: FUN_1e5dcf64400
 * Signature: undefined FUN_1e5dcf64400(void)
 */

undefined ** FUN_1e5dcf64400(undefined **param_1,undefined **param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined **local_res8;
  undefined **local_68;
  longlong lStack_60;
  undefined **local_58;
  longlong alStack_50 [3];
  undefined1 local_38 [32];
  
  cVar1 = *(char *)param_1;
  local_res8 = param_1;
  if ((byte)(cVar1 - 0x30U) < 10) {
    uVar4 = 0;
    if (cVar1 == '0') {
      param_1 = (undefined **)((longlong)param_1 + 1);
    }
    else {
      uVar4 = FUN_1e5dcf684f0(&local_res8,param_2,0x7fffffff);
      param_1 = local_res8;
    }
    if ((param_1 == param_2) || ((*(char *)param_1 != '}' && (*(char *)param_1 != ':')))) {
      FUN_1e5dcf73d10("invalid format string");
    }
    else {
      FUN_1e5dcf713e0(*param_3,uVar4);
      *(undefined4 *)(param_3 + 1) = uVar4;
    }
    return param_1;
  }
  if (((byte)(cVar1 + 0xbfU) < 0x3a) &&
     ((0x3ffffff43ffffffU >> ((ulonglong)(byte)(cVar1 + 0xbfU) & 0x3f) & 1) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  ppuVar6 = param_1;
  if (!bVar3) {
    local_58 = &PTR_FUN_1e5dd190d98;
    alStack_50[0] = 0;
    alStack_50[1] = 0;
    local_68 = (undefined **)0x1e5dd192520;
    lStack_60 = CONCAT71(lStack_60._1_7_,1);
    FUN_1e5dd0bd930(&local_68,alStack_50);
    local_58 = &PTR_FUN_1e5dd191608;
    FUN_1e5dcf6edc0(local_38,&local_58);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1188);
  }
LAB_1e5dcf644b1:
  do {
    ppuVar6 = (undefined **)((longlong)ppuVar6 + 1);
    if (ppuVar6 == param_2) {
LAB_1e5dcf644da:
      lStack_60 = (longlong)ppuVar6 - (longlong)param_1;
      lVar2 = *param_3;
      *(undefined4 *)(lVar2 + 0x10) = 0xffffffff;
      local_68 = param_1;
      local_58 = param_1;
      alStack_50[0] = lStack_60;
      iVar5 = FUN_1e5dcf673a0(lVar2 + 0x20,&local_58);
      if (-1 < iVar5) {
        *(int *)(param_3 + 1) = iVar5;
        return ppuVar6;
      }
      local_58 = &PTR_FUN_1e5dd190d98;
      alStack_50[0] = 0;
      alStack_50[1] = 0;
      local_68 = (undefined **)0x1e5dd192398;
      lStack_60 = CONCAT71(lStack_60._1_7_,1);
      FUN_1e5dd0bd930(&local_68,alStack_50);
      local_58 = &PTR_FUN_1e5dd191608;
      local_res8 = (undefined **)CONCAT71(local_res8._1_7_,1);
      FUN_1e5dcf6edc0(local_38,&local_58);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1188);
    }
    cVar1 = *(char *)ppuVar6;
    if (cVar1 < 'a') {
      if ((('@' < cVar1) && (cVar1 < '[')) || (cVar1 == '_')) goto LAB_1e5dcf644b1;
    }
    else if (cVar1 < '{') goto LAB_1e5dcf644b1;
    if ((cVar1 < '0') || ('9' < cVar1)) goto LAB_1e5dcf644da;
  } while( true );
}

