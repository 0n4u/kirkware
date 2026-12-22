/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6cc00
 * RVA: 0x26CC00
 * Ghidra symbol: FUN_1e5dce6cc00
 * Signature: undefined FUN_1e5dce6cc00(void)
 */

char FUN_1e5dce6cc00(longlong param_1)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  longlong *plVar5;
  char cVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  byte bVar10;
  undefined8 uVar11;
  
  lVar3 = *(longlong *)(param_1 + 0x58);
  iVar2 = *(int *)(lVar3 + 0x10);
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(lVar3 + 0x14);
  switch(iVar2) {
  case 0:
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 8);
    break;
  case -5:
    uVar8 = FUN_1e5dce6a8f0(*(undefined8 *)(param_1 + 0x10),0);
    FUN_1e5dce6fc50(param_1,0,uVar8);
    plVar5 = *(longlong **)(param_1 + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(*plVar5 + 0x30) = uVar8;
    *(undefined8 *)(*plVar5 + 0x20) = uVar8;
    lVar3 = *plVar5;
    *(bool *)(lVar3 + 0x28) = *(longlong *)(lVar3 + 0x18) != *(longlong *)(lVar3 + 0x20);
    goto LAB_1e5dce6ce4a;
  case -4:
    lVar3 = *(longlong *)(lVar3 + 8);
    piVar4 = *(int **)(lVar3 + 8);
    *(int **)(param_1 + 0x58) = piVar4;
    if (*piVar4 == 0x1b) {
      cVar6 = FUN_1e5dce6dfb0(param_1);
      if (cVar6 == '\0') {
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
      }
    }
    else {
      iVar2 = piVar4[4];
      uVar8 = *(undefined8 *)(param_1 + 0x28);
      uVar11 = *(undefined8 *)(*(longlong *)(*(longlong *)(piVar4 + 2) + 0x10) + 8);
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(longlong *)(piVar4 + 2) + 8);
      bVar7 = FUN_1e5dce6ad00(param_1);
      *(undefined8 *)(param_1 + 0x28) = uVar8;
      bVar10 = bVar7 ^ 1;
      if (iVar2 != -2) {
        bVar10 = bVar7;
      }
      if (bVar10 == 0) {
        uVar11 = *(undefined8 *)(lVar3 + 0x10);
      }
      *(undefined8 *)(param_1 + 0x58) = uVar11;
    }
    break;
  case -3:
    uVar1 = *(undefined1 *)(param_1 + 0x7b);
    *(undefined1 *)(param_1 + 0x7b) = 1;
    uVar8 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar3 + 8) + 0x10) + 8);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(longlong *)(lVar3 + 8) + 8);
    cVar6 = FUN_1e5dce6ad00(param_1);
    if ((cVar6 == '\0') && (*(char *)(param_1 + 0x7b) == '\0')) {
      while (**(int **)(param_1 + 0xd8) != 0) {
        *(undefined2 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0xe6) = 0;
        do {
          cVar6 = (*(code *)(&PTR_LAB_1e5dd271b80)[**(uint **)(param_1 + 0xd8)])
                            (param_1,*(undefined1 *)(param_1 + 0xe4));
        } while (cVar6 != '\0');
      }
      return '\0';
    }
    *(undefined8 *)(param_1 + 0x58) = uVar8;
    *(undefined1 *)(param_1 + 0x7b) = uVar1;
    return cVar6;
  case -2:
  case -1:
    uVar8 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar3 + 8) + 0x10) + 8);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(longlong *)(lVar3 + 8) + 8);
    puVar9 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x20);
    if (puVar9 < *(undefined4 **)(param_1 + 0xd0)) {
      FUN_1e5dce6e5a0(param_1);
      puVar9 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x20);
    }
    uVar11 = *(undefined8 *)(param_1 + 0x28);
    *puVar9 = 3;
    *(undefined8 *)(puVar9 + 2) = uVar8;
    *(undefined8 *)(puVar9 + 4) = uVar11;
    *(bool *)(puVar9 + 6) = iVar2 == -1;
    *(undefined4 **)(param_1 + 0xd8) = puVar9;
    break;
  default:
    if ((*(uint *)(param_1 + 0x60) & 0x40000) == 0) {
      uVar8 = FUN_1e5dce6a8f0(*(undefined8 *)(param_1 + 0x10),iVar2);
      FUN_1e5dce6fc50(param_1,iVar2,uVar8);
      if (iVar2 == 0) {
        FUN_1e5dce6c090(*(longlong **)(param_1 + 0x10));
      }
      else {
        *(undefined8 *)(**(longlong **)(param_1 + 0x10) + 0x30 + (longlong)iVar2 * 0x18) =
             *(undefined8 *)(param_1 + 0x28);
      }
    }
LAB_1e5dce6ce4a:
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  }
  return '\x01';
}

