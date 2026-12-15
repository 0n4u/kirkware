/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc42080
 * RVA: 0x42080
 * Ghidra symbol: FUN_1e5dcc42080
 * Signature: undefined FUN_1e5dcc42080(void)
 */

ulonglong FUN_1e5dcc42080(char *param_1,undefined8 param_2,uint *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  bool bVar10;
  undefined8 local_res10;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 local_68 [64];
  
  local_res10 = param_2;
  if (*param_1 != '\x01') {
    local_res10 = FUN_1e5dcc45a80();
    uVar5 = FUN_1e5dcc44310(local_88,"cannot use value() with ",&local_res10);
    FUN_1e5dcc43cd0(local_68,0x132,uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f18d0);
  }
  local_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar7 = -0x8000000000000000;
  lVar8 = -0x8000000000000000;
  cVar1 = *param_1;
  switch(cVar1) {
  case '\x01':
    break;
  default:
    lVar8 = 1;
  }
  plVar2 = (longlong *)FUN_1e5dcc43f50(*(undefined8 *)(param_1 + 8),&local_res10,"componentType");
  local_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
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
      goto switchD_1e5dcc4215a_caseD_1;
    case '\x02':
      goto switchD_1e5dcc4215a_caseD_2;
    }
  default:
    lVar7 = 1;
    lVar3 = 0;
    break;
  case '\x01':
switchD_1e5dcc4215a_caseD_1:
    lVar3 = **(longlong **)(param_1 + 8);
    break;
  case '\x02':
switchD_1e5dcc4215a_caseD_2:
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
    lVar3 = 0;
    goto LAB_1e5dcc42193;
  }
  lVar6 = 0;
LAB_1e5dcc42193:
  switch(cVar1) {
  default:
    bVar10 = lVar8 == lVar7;
    break;
  case '\x01':
    bVar10 = *plVar2 == lVar3;
    break;
  case '\x02':
    bVar10 = lVar6 == 0;
  }
  if (bVar10) {
    uVar4 = (ulonglong)*param_3;
  }
  else {
    pcVar9 = (char *)0x0;
    switch(cVar1) {
    default:
      pcVar9 = param_1;
      if (lVar8 != 0) {
        FUN_1e5dcc0ca20(local_88,"cannot get value");
        FUN_1e5dcc44b00(local_68,0xd6,local_88);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1910);
      }
      break;
    case '\x01':
      pcVar9 = (char *)(*plVar2 + 0x40);
      break;
    case '\x02':
      break;
    }
    uVar4 = FUN_1e5dcc41980(pcVar9);
  }
  return uVar4;
}

