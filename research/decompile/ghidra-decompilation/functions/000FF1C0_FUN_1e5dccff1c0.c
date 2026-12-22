/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccff1c0
 * RVA: 0xFF1C0
 * Ghidra symbol: FUN_1e5dccff1c0
 * Signature: undefined FUN_1e5dccff1c0(void)
 */

undefined8
FUN_1e5dccff1c0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_1e5dcd0d5b0();
  }
  uVar5 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar5;
  uVar6 = *(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x18);
  lVar2 = (uVar5 & uVar6) * 8;
  if (*(longlong *)(lVar2 + *(longlong *)(param_1 + 8)) == 0) {
    uVar3 = FUN_1e5dd09bee4(0xb0);
    *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 8)) = uVar3;
  }
  lVar2 = *(longlong *)
           (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar6) * 8);
  FUN_1e5dcce9b40(lVar2,param_9);
  plVar1 = (longlong *)(lVar2 + 0x20);
  *plVar1 = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  lVar4 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  *(undefined2 *)(lVar4 + 0x18) = 0x101;
  *plVar1 = lVar4;
  FUN_1e5dcd0b0a0(plVar1,param_8);
  FUN_1e5dcce9c00(lVar2 + 0x30,param_7);
  FUN_1e5dcc0f400(lVar2 + 0x58,param_6);
  FUN_1e5dcc0f400(lVar2 + 0x78,param_5);
  *(undefined4 *)(lVar2 + 0x98) = *param_4;
  *(undefined4 *)(lVar2 + 0xa0) = *param_3;
  *(undefined8 *)(lVar2 + 0xa8) = *param_2;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return *(undefined8 *)
          (*(longlong *)(param_1 + 8) +
          (*(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x18) + -1 &
          *(longlong *)(param_1 + 0x10) - 1U) * 8);
}

