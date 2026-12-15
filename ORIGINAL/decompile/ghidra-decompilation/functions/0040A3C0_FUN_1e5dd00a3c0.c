/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00a3c0
 * RVA: 0x40A3C0
 * Ghidra symbol: FUN_1e5dd00a3c0
 * Signature: undefined FUN_1e5dd00a3c0(void)
 */

void FUN_1e5dd00a3c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar3 = FUN_1e5dd002310();
    if (lVar2 == 0) {
      cVar4 = '\x01';
      cVar5 = '\x02';
    }
    else {
      iVar1 = *(int *)(lVar2 + 0xa8);
      cVar4 = (iVar1 != 1) + '\x01';
      cVar5 = (iVar1 == 1) + '\x01';
    }
    FUN_1e5dd003100(param_2,param_3,uVar3,cVar5,cVar4);
  }
  return;
}

