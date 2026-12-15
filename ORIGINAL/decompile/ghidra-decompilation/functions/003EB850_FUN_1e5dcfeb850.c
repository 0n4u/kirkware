/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb850
 * RVA: 0x3EB850
 * Ghidra symbol: FUN_1e5dcfeb850
 * Signature: undefined FUN_1e5dcfeb850(void)
 */

undefined8
FUN_1e5dcfeb850(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               undefined8 param_5,undefined4 *param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  *param_6 = 0;
  if (param_4 != 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = param_2;
    uVar3 = (**(code **)(*plVar1 + 0xb8))(param_1);
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = uVar2;
    return uVar3;
  }
  return 0;
}

