/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb950
 * RVA: 0x3EB950
 * Ghidra symbol: FUN_1e5dcfeb950
 * Signature: undefined FUN_1e5dcfeb950(void)
 */

int FUN_1e5dcfeb950(longlong param_1,undefined8 param_2,char *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  *param_3 = '\x01';
  if ((*(char *)(param_1 + 0x25) != '\0') || (*(longlong *)(PTR_DAT_1e5dd2f6fc8 + 0x38) == 0)) {
    return 0;
  }
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = param_2;
  iVar3 = (**(code **)(*plVar1 + 0x38))(param_1,param_2,1,param_3);
  FUN_1e5dcfe91e0(param_2,param_1,"cf_shutdown -> %d, done=%d",iVar3,*param_3);
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = uVar2;
  if ((iVar3 == 0) && (*param_3 == '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  return iVar3;
}

