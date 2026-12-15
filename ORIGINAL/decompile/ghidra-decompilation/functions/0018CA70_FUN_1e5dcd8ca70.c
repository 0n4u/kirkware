/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8ca70
 * RVA: 0x18CA70
 * Ghidra symbol: FUN_1e5dcd8ca70
 * Signature: undefined FUN_1e5dcd8ca70(void)
 */

ulonglong FUN_1e5dcd8ca70(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t sVar4;
  
  puVar6 = (undefined8 *)*param_1;
  sVar4 = puVar6[2];
  if (0xf < (ulonglong)puVar6[3]) {
    puVar6 = (undefined8 *)*puVar6;
  }
  sVar2 = param_2[2];
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  if (sVar2 == sVar4) {
    if (sVar2 != 0) {
      iVar3 = memcmp(puVar5,puVar6,sVar2);
      sVar4 = CONCAT44(extraout_var,iVar3);
      if (iVar3 != 0) goto LAB_1e5dcd8cb43;
    }
    puVar5 = (undefined8 *)param_1[1];
    puVar6 = param_2 + 4;
    sVar4 = puVar5[2];
    if (0xf < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    sVar2 = param_2[6];
    if (0xf < (ulonglong)param_2[7]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    if (sVar2 == sVar4) {
      if (sVar2 != 0) {
        iVar3 = memcmp(puVar6,puVar5,sVar2);
        sVar4 = CONCAT44(extraout_var_00,iVar3);
        if (iVar3 != 0) goto LAB_1e5dcd8cb43;
      }
      puVar5 = (undefined8 *)param_1[2];
      puVar6 = param_2 + 8;
      sVar4 = puVar5[2];
      if (0xf < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      sVar2 = param_2[10];
      if (0xf < (ulonglong)param_2[0xb]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if (sVar2 == sVar4) {
        if (sVar2 != 0) {
          iVar3 = memcmp(puVar6,puVar5,sVar2);
          sVar4 = CONCAT44(extraout_var_01,iVar3);
          if (iVar3 != 0) goto LAB_1e5dcd8cb43;
        }
        uVar1 = *(uint *)(param_1 + 3);
        sVar4 = (size_t)uVar1;
        if (*(uint *)(param_2 + 0x21) == uVar1) {
          return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
        }
      }
    }
  }
LAB_1e5dcd8cb43:
  return sVar4 & 0xffffffffffffff00;
}

