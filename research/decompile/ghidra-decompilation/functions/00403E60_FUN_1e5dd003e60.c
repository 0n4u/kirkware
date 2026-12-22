/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003e60
 * RVA: 0x403E60
 * Ghidra symbol: FUN_1e5dd003e60
 * Signature: undefined FUN_1e5dd003e60(void)
 */

int FUN_1e5dd003e60(longlong param_1,undefined8 param_2,undefined1 *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  int iVar6;
  char local_res8 [8];
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    lVar3 = *(longlong *)(lVar2 + 0x20);
    local_res8[0] = '\0';
    if (((lVar3 != 0) && (plVar4 = *(longlong **)(lVar3 + 0x28), plVar4 != (longlong *)0x0)) &&
       (*(char *)(lVar3 + 0x68) == '\0')) {
      iVar6 = (**(code **)(*plVar4 + 0x28))(plVar4,param_2,local_res8);
      *(int *)(lVar3 + 0x5c) = iVar6;
      if ((iVar6 != 0) || (local_res8[0] != '\0')) {
        *(undefined1 *)(lVar3 + 0x68) = 1;
      }
    }
    lVar3 = *(longlong *)(lVar2 + 0x28);
    local_res8[0] = '\0';
    if (((lVar3 != 0) && (plVar4 = *(longlong **)(lVar3 + 0x28), plVar4 != (longlong *)0x0)) &&
       (*(char *)(lVar3 + 0x68) == '\0')) {
      iVar6 = (**(code **)(*plVar4 + 0x28))(plVar4,param_2,local_res8);
      *(int *)(lVar3 + 0x5c) = iVar6;
      if ((iVar6 != 0) || (local_res8[0] != '\0')) {
        *(undefined1 *)(lVar3 + 0x68) = 1;
      }
    }
    bVar5 = true;
    *param_3 = 1;
    if ((*(longlong *)(lVar2 + 0x20) != 0) &&
       (*(char *)(*(longlong *)(lVar2 + 0x20) + 0x68) == '\0')) {
      *param_3 = 0;
      bVar5 = false;
    }
    if ((*(longlong *)(lVar2 + 0x28) != 0) &&
       (*(char *)(*(longlong *)(lVar2 + 0x28) + 0x68) == '\0')) {
      *param_3 = 0;
      bVar5 = false;
    }
    iVar6 = 0;
    if (bVar5) {
      if (*(longlong *)(lVar2 + 0x20) != 0) {
        iVar1 = *(int *)(*(longlong *)(lVar2 + 0x20) + 0x5c);
        iVar6 = 0;
        if (iVar1 != 0) {
          iVar6 = iVar1;
        }
      }
      if ((*(longlong *)(lVar2 + 0x28) != 0) &&
         (iVar1 = *(int *)(*(longlong *)(lVar2 + 0x28) + 0x5c), iVar1 != 0)) {
        iVar6 = iVar1;
      }
    }
    FUN_1e5dcfe91e0(param_2,param_1,"shutdown -> %d, done=%d",iVar6,bVar5);
  }
  else {
    *param_3 = 1;
    iVar6 = 0;
  }
  return iVar6;
}

