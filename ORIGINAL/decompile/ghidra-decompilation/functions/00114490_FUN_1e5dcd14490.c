/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd14490
 * RVA: 0x114490
 * Ghidra symbol: FUN_1e5dcd14490
 * Signature: undefined FUN_1e5dcd14490(void)
 */

void FUN_1e5dcd14490(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  uVar3 = (ulonglong)*(byte *)(param_2 + 6);
  if (0x7d < *(byte *)(param_2 + 6)) {
    uVar3 = *(ulonglong *)(param_2 + 8);
  }
  plVar5 = (longlong *)(param_1 + 0x238);
  puVar1 = (ulonglong *)(param_1 + 0x250);
  if (*(ulonglong *)(param_1 + 0x248) < uVar3) {
    FUN_1e5dcc36b40(plVar5,uVar3 - *(ulonglong *)(param_1 + 0x248),0);
  }
  else {
    *(ulonglong *)(param_1 + 0x248) = uVar3;
    if (*puVar1 < 0x10) {
      *(undefined1 *)((longlong)plVar5 + uVar3) = 0;
    }
    else {
      *(undefined1 *)(*plVar5 + uVar3) = 0;
    }
  }
  puVar7 = (undefined8 *)(param_1 + 0x238);
  if (uVar3 != 0) {
    uVar6 = *(ulonglong *)(param_1 + 0x230);
    if (uVar3 < *(ulonglong *)(param_1 + 0x230)) {
      uVar6 = uVar3;
    }
    if (0xf < *puVar1) {
      plVar5 = (longlong *)*plVar5;
    }
    puVar8 = (undefined8 *)(param_1 + 0x238);
    FUN_1e5dd16b4d0(plVar5,*(longlong *)(param_1 + 0x228) + *(longlong *)(param_1 + 0x210),uVar6);
    *(longlong *)(param_1 + 0x230) = *(longlong *)(param_1 + 0x230) - uVar6;
    lVar4 = uVar3 - uVar6;
    *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + uVar6;
    if (0xf < *puVar1) {
      puVar7 = (undefined8 *)*puVar7;
    }
    cVar2 = FUN_1e5dcd16d10(param_1,puVar7,uVar6,lVar4);
    if (cVar2 == '\0') {
      return;
    }
    if (lVar4 != 0) {
      if (0xf < *(ulonglong *)(param_1 + 0x250)) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1e5dcd16db0(param_1,uVar6 + (longlong)puVar8,lVar4,1);
      return;
    }
  }
  FUN_1e5dcd16aa0(param_1);
  return;
}

