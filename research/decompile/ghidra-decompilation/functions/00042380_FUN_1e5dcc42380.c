/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc42380
 * RVA: 0x42380
 * Ghidra symbol: FUN_1e5dcc42380
 * Signature: undefined FUN_1e5dcc42380(void)
 */

undefined8 *
FUN_1e5dcc42380(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 local_res20;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60 [56];
  
  local_res20 = param_4;
  if (*param_1 != '\x01') {
    local_res20 = FUN_1e5dcc45a80();
    uVar4 = FUN_1e5dcc44310(local_80,"cannot use value() with ",&local_res20);
    FUN_1e5dcc43cd0(local_60,0x132,uVar4);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_60,&DAT_1e5dd2f18d0);
  }
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  lVar6 = -0x8000000000000000;
  lVar7 = -0x8000000000000000;
  cVar1 = *param_1;
  switch(cVar1) {
  case '\x01':
    break;
  default:
    lVar7 = 1;
  }
  plVar2 = (longlong *)FUN_1e5dcc43f50(*(undefined8 *)(param_1 + 8),&local_res20,&DAT_1e5dd2600e4);
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  switch(*param_1) {
  case '\0':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
    switch(*param_1) {
    case '\x01':
      goto switchD_1e5dcc4245a_caseD_1;
    case '\x02':
      goto switchD_1e5dcc4245a_caseD_2;
    }
  default:
    lVar6 = 1;
    lVar3 = 0;
    break;
  case '\x01':
switchD_1e5dcc4245a_caseD_1:
    lVar3 = **(longlong **)(param_1 + 8);
    break;
  case '\x02':
switchD_1e5dcc4245a_caseD_2:
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
    lVar3 = 0;
    goto LAB_1e5dcc42493;
  }
  lVar5 = 0;
LAB_1e5dcc42493:
  switch(cVar1) {
  default:
    bVar9 = lVar7 == lVar6;
    break;
  case '\x01':
    bVar9 = *plVar2 == lVar3;
    break;
  case '\x02':
    bVar9 = lVar5 == 0;
  }
  if (bVar9) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_1e5dcc0ca90(param_2,&DAT_1e5dd243c45,0);
  }
  else {
    pcVar8 = (char *)0x0;
    switch(cVar1) {
    default:
      pcVar8 = param_1;
      if (lVar7 != 0) {
        FUN_1e5dcc0ca20(local_80,"cannot get value");
        FUN_1e5dcc44b00(local_60,0xd6,local_80);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_60,&DAT_1e5dd2f1910);
      }
      break;
    case '\x01':
      pcVar8 = (char *)(*plVar2 + 0x40);
      break;
    case '\x02':
      break;
    }
    FUN_1e5dcc43b70(pcVar8,param_2);
  }
  return param_2;
}

