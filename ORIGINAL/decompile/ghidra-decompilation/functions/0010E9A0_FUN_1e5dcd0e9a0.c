/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e9a0
 * RVA: 0x10E9A0
 * Ghidra symbol: FUN_1e5dcd0e9a0
 * Signature: undefined FUN_1e5dcd0e9a0(void)
 */

undefined8 *
FUN_1e5dcd0e9a0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_1;
  if (*(char *)((longlong)param_2 + 0x19) == '\0') {
    puVar1 = (undefined8 *)FUN_1e5dcd15d20(param_1,puVar1,param_2 + 4);
    puVar1[1] = param_3;
    *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 3);
    uVar2 = FUN_1e5dcd0e9a0(param_1,*param_2,puVar1,param_4,param_1,param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_1e5dcd0e9a0(param_1,param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  return puVar1;
}

