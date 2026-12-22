/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01bfc0
 * RVA: 0x41BFC0
 * Ghidra symbol: FUN_1e5dd01bfc0
 * Signature: undefined FUN_1e5dd01bfc0(void)
 */

void FUN_1e5dd01bfc0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  *(char *)(lVar2 + 0x79a) = *(char *)(lVar2 + 0x79a) + '\x01';
  uVar1 = *(undefined1 *)(lVar2 + 0x79a);
  local_res18 = param_3;
  local_res20 = param_4;
  iVar3 = FUN_1e5dcfe84b0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x30) % 0x1a);
  FUN_1e5dcfe9aa0(lVar2 + 0x794,5,"%c%03d",iVar3 + 0x41,uVar1);
  FUN_1e5dcfe85c0(lVar2 + 0x760);
  iVar3 = FUN_1e5dcfe8520(lVar2 + 0x760,"%s %s",lVar2 + 0x794,param_2);
  if (iVar3 == 0) {
    uVar4 = FUN_1e5dcc0eab0(lVar2 + 0x760);
    FUN_1e5dd03e980(param_1,lVar2 + 0x698,uVar4,&local_res18);
  }
  return;
}

