/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc994b0
 * RVA: 0x994B0
 * Ghidra symbol: FUN_1e5dcc994b0
 * Signature: undefined FUN_1e5dcc994b0(void)
 */

ulonglong FUN_1e5dcc994b0(undefined8 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  int local_res10;
  int local_res18;
  byte local_98;
  
  iVar2 = (*DAT_1e5dd3ea140)(param_1);
  local_res10 = param_2;
  if (param_2 < 0) {
    local_res10 = iVar2 + 1 + param_2;
  }
  local_res18 = param_3;
  if (param_3 < 0) {
    local_res18 = iVar2 + 1 + param_3;
  }
  cVar1 = FUN_1e5dcc55ca0(param_1,local_res10);
  if (cVar1 == '\0') {
    return 0;
  }
  (*DAT_1e5dd3ea458)(param_1);
  iVar2 = (*DAT_1e5dd3ea3c0)(param_1,local_res10);
  if (iVar2 != 0) {
    uVar3 = FUN_1e5dcc55e80(param_1,2);
    return uVar3 & 0xffffffffffffff00;
  }
  uVar3 = (*DAT_1e5dd3ea338)(param_1,local_res10);
  if ((int)uVar3 != 0) {
    (*DAT_1e5dd3ea3c8)(param_1,"__newindex");
    (*DAT_1e5dd3ea110)(param_1,0xfffffffe);
    iVar2 = (*DAT_1e5dd3ea3d0)(param_1,0xffffffff);
    if ((iVar2 == 0) ||
       (pcVar4 = (code *)(*DAT_1e5dd3ea570)(param_1,0xffffffff), pcVar4 != FUN_1e5dcc98d20)) {
      uVar3 = FUN_1e5dcc55e80(param_1,2);
      return uVar3 & 0xffffffffffffff00;
    }
    FUN_1e5dcc55e80(param_1,1);
    (*DAT_1e5dd3ea3c8)(param_1,"__index");
    (*DAT_1e5dd3ea110)(param_1,0xfffffffe);
    iVar2 = (*DAT_1e5dd3ea3d0)(param_1,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = FUN_1e5dcc55e80(param_1,2);
      return uVar3 & 0xffffffffffffff00;
    }
    pcVar4 = (code *)(*DAT_1e5dd3ea570)(param_1,0xffffffff);
    if ((pcVar4 != FUN_1e5dcc99470) && (pcVar4 != FUN_1e5dcc99490)) {
      uVar3 = FUN_1e5dcc55e80(param_1,2);
      return uVar3 & 0xffffffffffffff00;
    }
    lVar5 = (*DAT_1e5dd3ea500)(param_1,0xffffffff,1);
    if (lVar5 != 0) {
      iVar2 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
      if ((iVar2 == 0) || (iVar2 = (*DAT_1e5dd3ea390)(param_1,0xffffffff,local_res18), iVar2 == 0))
      {
        local_98 = 0;
      }
      else {
        local_98 = 1;
      }
      FUN_1e5dcc55e80(param_1,3);
      return (ulonglong)local_98;
    }
    uVar3 = FUN_1e5dcc55e80(param_1,2);
    return uVar3 & 0xffffffffffffff00;
  }
  return uVar3 & 0xffffffffffffff00;
}

