/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18919c
 * RVA: 0x58919C
 * Ghidra symbol: FUN_1e5dd18919c
 * Signature: undefined FUN_1e5dd18919c(void)
 */

undefined4 FUN_1e5dd18919c(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  *(undefined8 *)(param_2 + 0x48) = param_1;
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  lVar2 = *(longlong *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(lVar2 + 8);
  lVar3 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar3 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(**(longlong **)(param_2 + 0x48) + 0x38);
  lVar3 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar3 + 0x68) = uVar1;
  thunk_FUN_1e5dd0c00a4
            (**(undefined8 **)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x78),
             *(undefined8 *)(param_2 + 0x80),lVar2,*(undefined8 *)(param_2 + 0x90),0,0,1);
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x40) = 1;
  *(undefined4 *)(param_2 + 0x44) = 1;
  return *(undefined4 *)(param_2 + 0x44);
}

