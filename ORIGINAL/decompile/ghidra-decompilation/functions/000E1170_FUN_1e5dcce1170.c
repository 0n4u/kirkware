/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1170
 * RVA: 0xE1170
 * Ghidra symbol: FUN_1e5dcce1170
 * Signature: undefined FUN_1e5dcce1170(void)
 */

void FUN_1e5dcce1170(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined1 local_78 [96];
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (((*(longlong *)(param_1 + 8) == lVar1) ||
      (*(longlong *)(*(longlong *)(param_1 + 0x10) + -8) != 0)) ||
     (*(longlong *)(param_2 + 0x18) != 0)) {
    if (lVar1 == *(longlong *)(param_1 + 0x18)) {
      FUN_1e5dcd09940((longlong *)(param_1 + 8),lVar1,param_2);
    }
    else {
      FUN_1e5dccdfb60();
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x60;
    }
  }
  else {
    plVar6 = (longlong *)(lVar1 + -0x60);
    plVar5 = (longlong *)FUN_1e5dccdfb60(local_78);
    FUN_1e5dcd03ff0(plVar6,(*(longlong *)(lVar1 + -0x58) - *plVar6 >> 3) * 0x6db6db6db6db6db7 +
                           (plVar5[1] - *plVar5 >> 3) * 0x6db6db6db6db6db7);
    puVar2 = (undefined4 *)plVar5[1];
    for (puVar7 = (undefined4 *)*plVar5; puVar7 != puVar2; puVar7 = puVar7 + 0xe) {
      puVar3 = *(undefined4 **)(lVar1 + -0x58);
      if (puVar3 == *(undefined4 **)(lVar1 + -0x50)) {
        FUN_1e5dcd09480(plVar6,puVar3,puVar7);
      }
      else {
        *puVar3 = *puVar7;
        (**(code **)(*(longlong *)(puVar7 + 2) + 8))(puVar7 + 2,puVar3 + 2);
        *(longlong *)(lVar1 + -0x58) = *(longlong *)(lVar1 + -0x58) + 0x38;
      }
    }
    plVar6 = (longlong *)(lVar1 + -0x40);
    if (plVar6 != plVar5 + 4) {
      plVar4 = *(longlong **)(lVar1 + -8);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar6);
        *(undefined8 *)(lVar1 + -8) = 0;
      }
      FUN_1e5dccd4630(plVar6,plVar5 + 4);
    }
    FUN_1e5dccdfd10(plVar5);
  }
  FUN_1e5dccdfd10(param_2);
  return;
}

