/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4bc70
 * RVA: 0x34BC70
 * Ghidra symbol: FUN_1e5dcf4bc70
 * Signature: undefined FUN_1e5dcf4bc70(void)
 */

undefined8 FUN_1e5dcf4bc70(longlong param_1)

{
  ushort uVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  if (((((param_1 != 0) && (*(longlong *)(param_1 + 0x30) != 0)) &&
       (*(longlong *)(param_1 + 0x38) != 0)) &&
      ((plVar2 = *(longlong **)(param_1 + 0x28), plVar2 != (longlong *)0x0 && (*plVar2 == param_1)))
      ) && (((iVar4 = (int)plVar2[1], iVar4 == 0x2a ||
             ((iVar4 - 0x39U < 0x39 &&
              ((0x100400400011001U >> ((ulonglong)(iVar4 - 0x39U) & 0x3f) & 1) != 0)))) ||
            (iVar4 == 0x29a)))) {
    *(undefined4 *)(param_1 + 0x48) = 2;
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    iVar4 = *(int *)((longlong)plVar2 + 0x2c);
    plVar2[4] = plVar2[2];
    *(undefined4 *)(plVar2 + 5) = 0;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(int *)((longlong)plVar2 + 0x2c) = iVar4;
    }
    if (iVar4 == 2) {
      *(undefined4 *)(plVar2 + 1) = 0x39;
    }
    else {
      uVar6 = 0x71;
      if (iVar4 != 0) {
        uVar6 = 0x2a;
      }
      *(undefined4 *)(plVar2 + 1) = uVar6;
      uVar6 = 1;
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
    plVar2[0x168] = (longlong)plVar2 + 0xbc;
    plVar2[0x16a] = (longlong)&PTR_DAT_1e5dd25f6a8;
    plVar2[0x16b] = (longlong)(plVar2 + 0x136);
    plVar2[0x16d] = (longlong)&PTR_DAT_1e5dd25f570;
    plVar2[0x16e] = (longlong)plVar2 + 0xaa4;
    plVar2[0x170] = (longlong)&DAT_1e5dd25f608;
    *(undefined4 *)(plVar2 + 8) = 0;
    *(undefined2 *)(plVar2 + 0x2e2) = 0;
    *(undefined4 *)((longlong)plVar2 + 0x1714) = 0;
    FUN_1e5dcf4f4a0();
    lVar3 = *(longlong *)(param_1 + 0x28);
    *(int *)(lVar3 + 0x58) = *(int *)(lVar3 + 0x44) * 2;
    *(undefined2 *)(*(longlong *)(lVar3 + 0x68) + (ulonglong)(*(int *)(lVar3 + 0x74) - 1) * 2) = 0;
    FUN_1e5dd16b110(*(undefined8 *)(lVar3 + 0x68),0,(ulonglong)(*(int *)(lVar3 + 0x74) - 1) * 2);
    lVar5 = (longlong)*(int *)(lVar3 + 0xac);
    *(uint *)(lVar3 + 0xa8) = (uint)*(ushort *)(&DAT_1e5dd25cb02 + lVar5 * 0x10);
    *(uint *)(lVar3 + 0xb4) = (uint)*(ushort *)(&DAT_1e5dd25cb00 + lVar5 * 0x10);
    *(uint *)(lVar3 + 0xb8) = (uint)*(ushort *)(&DAT_1e5dd25cb04 + lVar5 * 0x10);
    uVar1 = *(ushort *)(&DAT_1e5dd25cb06 + lVar5 * 0x10);
    *(undefined8 *)(lVar3 + 0x90) = 0;
    *(undefined4 *)(lVar3 + 0x84) = 0;
    *(undefined4 *)(lVar3 + 0x9c) = 0;
    *(undefined4 *)(lVar3 + 0x170c) = 0;
    *(undefined4 *)(lVar3 + 0x70) = 0;
    *(uint *)(lVar3 + 0xa4) = (uint)uVar1;
    *(undefined4 *)(lVar3 + 0xa0) = 2;
    *(undefined4 *)(lVar3 + 0x88) = 2;
    return 0;
  }
  return 0xfffffffe;
}

