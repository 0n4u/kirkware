/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0760
 * RVA: 0x3F0760
 * Ghidra symbol: FUN_1e5dcff0760
 * Signature: undefined FUN_1e5dcff0760(void)
 */

undefined8 FUN_1e5dcff0760(longlong param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_3 == 4) {
    FUN_1e5dcff2210();
  }
  else {
    if (param_3 == 0x100) {
      lVar1 = *(longlong *)(param_1 + 0x10);
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x18) + 0x238 + (longlong)*(int *)(param_1 + 0x20) * 8) =
           *(undefined8 *)(lVar1 + 0x98);
      FUN_1e5dcff22a0(param_1,param_2);
      lVar2 = *(longlong *)(param_1 + 0x18);
      uVar6 = *(undefined8 *)(lVar1 + 0xa8);
      if (*(int *)(param_1 + 0x20) == 0) {
        *(undefined8 *)(lVar2 + 0x118) = *(undefined8 *)(lVar1 + 0xa0);
        *(undefined8 *)(lVar2 + 0x120) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 0xb8);
        *(undefined8 *)(lVar2 + 0x128) = *(undefined8 *)(lVar1 + 0xb0);
        *(undefined8 *)(lVar2 + 0x130) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 200);
        *(undefined8 *)(lVar2 + 0x138) = *(undefined8 *)(lVar1 + 0xc0);
        *(undefined8 *)(lVar2 + 0x140) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 0xd8);
        *(undefined8 *)(lVar2 + 0x148) = *(undefined8 *)(lVar1 + 0xd0);
        *(undefined8 *)(lVar2 + 0x150) = uVar6;
        uVar3 = *(undefined4 *)(lVar1 + 0xe4);
        uVar4 = *(undefined4 *)(lVar1 + 0xe8);
        uVar5 = *(undefined4 *)(lVar1 + 0xec);
        *(undefined4 *)(lVar2 + 0x158) = *(undefined4 *)(lVar1 + 0xe0);
        *(undefined4 *)(lVar2 + 0x15c) = uVar3;
        *(undefined4 *)(lVar2 + 0x160) = uVar4;
        *(undefined4 *)(lVar2 + 0x164) = uVar5;
        uVar3 = *(undefined4 *)(lVar1 + 0xf4);
        uVar4 = *(undefined4 *)(lVar1 + 0xf8);
        uVar5 = *(undefined4 *)(lVar1 + 0xfc);
        *(undefined4 *)(lVar2 + 0x168) = *(undefined4 *)(lVar1 + 0xf0);
        *(undefined4 *)(lVar2 + 0x16c) = uVar3;
        *(undefined4 *)(lVar2 + 0x170) = uVar4;
        *(undefined4 *)(lVar2 + 0x174) = uVar5;
        *(undefined4 *)(lVar2 + 0x178) = *(undefined4 *)(lVar1 + 0x100);
        *(int **)(*(longlong *)(param_1 + 0x18) + 0x50) = (int *)(lVar1 + 8);
        *(bool *)(*(longlong *)(param_1 + 0x18) + 0x3c3) = *(int *)(lVar1 + 8) == 0x17;
      }
      else {
        *(undefined8 *)(lVar2 + 0x17c) = *(undefined8 *)(lVar1 + 0xa0);
        *(undefined8 *)(lVar2 + 0x184) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 0xb8);
        *(undefined8 *)(lVar2 + 0x18c) = *(undefined8 *)(lVar1 + 0xb0);
        *(undefined8 *)(lVar2 + 0x194) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 200);
        *(undefined8 *)(lVar2 + 0x19c) = *(undefined8 *)(lVar1 + 0xc0);
        *(undefined8 *)(lVar2 + 0x1a4) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + 0xd8);
        *(undefined8 *)(lVar2 + 0x1ac) = *(undefined8 *)(lVar1 + 0xd0);
        *(undefined8 *)(lVar2 + 0x1b4) = uVar6;
        uVar3 = *(undefined4 *)(lVar1 + 0xe4);
        uVar4 = *(undefined4 *)(lVar1 + 0xe8);
        uVar5 = *(undefined4 *)(lVar1 + 0xec);
        *(undefined4 *)(lVar2 + 0x1bc) = *(undefined4 *)(lVar1 + 0xe0);
        *(undefined4 *)(lVar2 + 0x1c0) = uVar3;
        *(undefined4 *)(lVar2 + 0x1c4) = uVar4;
        *(undefined4 *)(lVar2 + 0x1c8) = uVar5;
        uVar3 = *(undefined4 *)(lVar1 + 0xf4);
        uVar4 = *(undefined4 *)(lVar1 + 0xf8);
        uVar5 = *(undefined4 *)(lVar1 + 0xfc);
        *(undefined4 *)(lVar2 + 0x1cc) = *(undefined4 *)(lVar1 + 0xf0);
        *(undefined4 *)(lVar2 + 0x1d0) = uVar3;
        *(undefined4 *)(lVar2 + 0x1d4) = uVar4;
        *(undefined4 *)(lVar2 + 0x1d8) = uVar5;
        *(undefined4 *)(lVar2 + 0x1dc) = *(undefined4 *)(lVar1 + 0x100);
      }
      *(undefined1 *)(lVar1 + 0x154) = 1;
      FUN_1e5dcff2210(param_1,param_2);
      return 0;
    }
    if (param_3 == 0x101) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x98) = 0xffffffffffffffff;
      return 0;
    }
  }
  return 0;
}

