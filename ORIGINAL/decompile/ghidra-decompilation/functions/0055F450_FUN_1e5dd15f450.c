/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15f450
 * RVA: 0x55F450
 * Ghidra symbol: FUN_1e5dd15f450
 * Signature: undefined FUN_1e5dd15f450(void)
 */

undefined8 FUN_1e5dd15f450(longlong param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(uint *)(param_1 + 0x280) & 0x800) == 0) {
LAB_1e5dd15f4cb:
    uVar3 = 0;
  }
  else {
    for (param_1 = param_1 + 0x290; param_1 != 0; param_1 = *(longlong *)(param_1 + 0x18)) {
      sVar1 = *(size_t *)(param_1 + 8);
      if (((sVar1 == param_3) &&
          (iVar2 = memcmp(*(void **)(param_1 + 0x10),param_2,param_3), iVar2 == 0)) ||
         ((sVar1 == 4 && (**(int **)(param_1 + 0x10) == 0x251d55)))) goto LAB_1e5dd15f4cb;
    }
    uVar3 = 0xffffd800;
  }
  return uVar3;
}

