/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf64240
 * RVA: 0x364240
 * Ghidra symbol: FUN_1e5dcf64240
 * Signature: undefined FUN_1e5dcf64240(void)
 */

char * FUN_1e5dcf64240(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *local_res8;
  char *local_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 local_30 [24];
  
  cVar1 = *param_1;
  local_res8 = param_1;
  if ((byte)(cVar1 - 0x30U) < 10) {
    uVar5 = 0;
    if (cVar1 == '0') {
      param_1 = param_1 + 1;
    }
    else {
      uVar5 = FUN_1e5dcf684f0(&local_res8,param_2,0x7fffffff);
      param_1 = local_res8;
    }
    if ((param_1 != param_2) && ((*param_1 == '}' || (*param_1 == ':')))) {
      local_48 = (undefined **)CONCAT44(local_48._4_4_,1);
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar5);
      puVar2 = (undefined4 *)param_3[1];
      *puVar2 = 1;
      puVar2[1] = local_48._4_4_;
      puVar2[2] = uVar5;
      puVar2[3] = uStack_40._4_4_;
      *(undefined8 *)(puVar2 + 4) = local_38;
      FUN_1e5dcf713e0(*param_3);
      return param_1;
    }
    FUN_1e5dcf73d10("invalid format string");
    return param_1;
  }
  if (((byte)(cVar1 + 0xbfU) < 0x3a) &&
     ((0x3ffffff43ffffffU >> ((ulonglong)(byte)(cVar1 + 0xbfU) & 0x3f) & 1) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  pcVar6 = param_1;
  if (!bVar4) {
    local_48 = &PTR_FUN_1e5dd190d98;
    uStack_40 = 0;
    local_38 = 0;
    local_58 = "invalid format string";
    _uStack_50 = CONCAT71(uStack_4f,1);
    FUN_1e5dd0bd930(&local_58,&uStack_40);
    local_48 = &PTR_FUN_1e5dd191608;
    FUN_1e5dcf6edc0(local_30,&local_48);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_30,&DAT_1e5dd2f1188);
  }
LAB_1e5dcf64321:
  do {
    pcVar6 = pcVar6 + 1;
    if (pcVar6 == param_2) {
LAB_1e5dcf6434a:
      local_48 = (undefined **)CONCAT44(local_48._4_4_,2);
      puVar3 = (undefined8 *)param_3[1];
      *puVar3 = local_48;
      puVar3[1] = param_1;
      puVar3[2] = (longlong)pcVar6 - (longlong)param_1;
      *(undefined4 *)(*param_3 + 0x10) = 0xffffffff;
      return pcVar6;
    }
    cVar1 = *pcVar6;
    if (cVar1 < 'a') {
      if ((('@' < cVar1) && (cVar1 < '[')) || (cVar1 == '_')) goto LAB_1e5dcf64321;
    }
    else if (cVar1 < '{') goto LAB_1e5dcf64321;
    if ((cVar1 < '0') || ('9' < cVar1)) goto LAB_1e5dcf6434a;
  } while( true );
}

