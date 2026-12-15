/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51130
 * RVA: 0x351130
 * Ghidra symbol: FUN_1e5dcf51130
 * Signature: undefined FUN_1e5dcf51130(void)
 */

undefined8 FUN_1e5dcf51130(longlong param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  
  if (((param_1 == 0) || (8 < param_2 - 1U)) || (0xfa < param_4)) {
    return 0xfffffffe;
  }
  pcVar3 = *(code **)(param_1 + 0x38);
  uVar7 = 0x1e;
  if (param_4 != 0) {
    uVar7 = param_4;
  }
  if (pcVar3 == (code *)0x0) {
    *(code **)(param_1 + 0x38) = FUN_1e5dcf51b30;
    pcVar3 = FUN_1e5dcf51b30;
  }
  if (*(longlong *)(param_1 + 0x40) == 0) {
    *(code **)(param_1 + 0x40) = FUN_1e5dcf51b40;
  }
  if (pcVar3 == FUN_1e5dcf51b30) {
    plVar4 = (longlong *)_malloc_base(0xd9d8);
  }
  else {
    plVar4 = (longlong *)(*pcVar3)(*(undefined8 *)(param_1 + 0x48),0xd9d8,1);
  }
  if (plVar4 != (longlong *)0x0) {
    *plVar4 = param_1;
    plVar4[3] = 0;
    plVar4[4] = 0;
    plVar4[5] = 0;
    iVar1 = param_2 * 400000;
    if (*(code **)(param_1 + 0x38) == FUN_1e5dcf51b30) {
      lVar5 = _malloc_base((longlong)iVar1);
    }
    else {
      lVar5 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x48),iVar1,1);
    }
    plVar4[3] = lVar5;
    if (*(code **)(param_1 + 0x38) == FUN_1e5dcf51b30) {
      lVar5 = _malloc_base((longlong)(iVar1 + 0x88));
    }
    else {
      lVar5 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x48),iVar1 + 0x88,1);
    }
    plVar4[4] = lVar5;
    if (*(code **)(param_1 + 0x38) == FUN_1e5dcf51b30) {
      lVar5 = _malloc_base(0x40004);
    }
    else {
      lVar5 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x48),0x40004,1);
    }
    lVar2 = plVar4[3];
    plVar4[5] = lVar5;
    if (lVar2 != 0) {
      if ((plVar4[4] != 0) && (lVar5 != 0)) {
        *(undefined4 *)((longlong)plVar4 + 0x294) = 0;
        *(int *)(plVar4 + 0xe) = param_2 * 100000 + -0x13;
        lVar5 = 2;
        *(undefined4 *)((longlong)plVar4 + 0xc) = 2;
        *(undefined4 *)(plVar4 + 1) = 2;
        *(undefined4 *)((longlong)plVar4 + 0x28c) = 0;
        *(int *)(plVar4 + 0x53) = param_2;
        *(undefined4 *)(plVar4 + 0x52) = param_3;
        *(uint *)(plVar4 + 0xb) = uVar7;
        plVar4[8] = plVar4[4];
        plVar4[9] = lVar2;
        plVar4[10] = 0;
        plVar4[7] = lVar2;
        *(longlong **)(param_1 + 0x30) = plVar4;
        *(undefined8 *)(param_1 + 0xc) = 0;
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)((longlong)plVar4 + 0x5c) = 0x100;
        *(undefined4 *)((longlong)plVar4 + 0x6c) = 0;
        *(undefined8 *)((longlong)plVar4 + 0x74) = 0;
        *(undefined4 *)(plVar4 + 0x51) = 0xffffffff;
        plVar6 = plVar4;
        do {
          plVar6[0x10] = 0;
          plVar6[0x11] = 0;
          plVar6[0x12] = 0;
          plVar6[0x13] = 0;
          plVar6[0x14] = 0;
          plVar6[0x15] = 0;
          plVar6[0x16] = 0;
          plVar6[0x17] = 0;
          plVar6[0x18] = 0;
          plVar6[0x19] = 0;
          plVar6[0x1a] = 0;
          plVar6[0x1b] = 0;
          plVar6[0x1c] = 0;
          plVar6[0x1d] = 0;
          plVar6[0x1e] = 0;
          plVar6[0x1f] = 0;
          lVar5 = lVar5 + -1;
          plVar6 = plVar6 + 0x10;
        } while (lVar5 != 0);
        *(int *)((longlong)plVar4 + 0x294) = *(int *)((longlong)plVar4 + 0x294) + 1;
        return 0;
      }
      if (*(code **)(param_1 + 0x40) == FUN_1e5dcf51b40) {
        thunk_FUN_1e5dd0e06e0(lVar2);
      }
      else {
        (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
      }
    }
    if (plVar4[4] != 0) {
      if (*(code **)(param_1 + 0x40) == FUN_1e5dcf51b40) {
        thunk_FUN_1e5dd0e06e0(plVar4[4]);
      }
      else {
        (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
      }
    }
    if (plVar4[5] != 0) {
      if (*(code **)(param_1 + 0x40) == FUN_1e5dcf51b40) {
        thunk_FUN_1e5dd0e06e0(plVar4[5]);
      }
      else {
        (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
      }
    }
    if (*(code **)(param_1 + 0x40) == FUN_1e5dcf51b40) {
      thunk_FUN_1e5dd0e06e0(plVar4);
      return 0xfffffffd;
    }
    (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48),plVar4);
  }
  return 0xfffffffd;
}

