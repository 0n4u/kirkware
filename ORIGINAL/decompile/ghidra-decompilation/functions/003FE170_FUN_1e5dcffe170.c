/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe170
 * RVA: 0x3FE170
 * Ghidra symbol: FUN_1e5dcffe170
 * Signature: undefined FUN_1e5dcffe170(void)
 */

undefined4 FUN_1e5dcffe170(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = FUN_1e5dd0370d0(*(undefined8 *)(param_1 + 0xd48));
  if ((iVar2 == 0) || (param_2 == (undefined8 *)0x0)) {
    *(undefined1 *)(param_1 + 0xd60) = 1;
    if (param_2 == (undefined8 *)0x0) goto LAB_1e5dcffe1e1;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0xd48);
    uVar3 = FUN_1e5dd037120(param_1,*(undefined4 *)(lVar1 + 0x48),*(undefined8 *)(lVar1 + 0x50));
    *(undefined8 *)(lVar1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0xd60) = 1;
  }
  *param_2 = *(undefined8 *)(param_1 + 0xd40);
LAB_1e5dcffe1e1:
  if (*(longlong *)(param_1 + 0xd40) == 0) {
    uVar3 = FUN_1e5dd014600(param_1);
  }
  FUN_1e5dcffe230(param_1 + 0xd38);
  if (*(longlong *)(param_1 + 0xd40) == 0) {
    FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),1);
  }
  return uVar3;
}

