/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8f440
 * RVA: 0x18F440
 * Ghidra symbol: FUN_1e5dcd8f440
 * Signature: undefined FUN_1e5dcd8f440(void)
 */

ulonglong FUN_1e5dcd8f440(longlong *param_1,undefined8 *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar3;
  
  puVar5 = (undefined8 *)*param_1;
  sVar3 = puVar5[2];
  if (0xf < (ulonglong)puVar5[3]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  sVar1 = param_2[2];
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  if (sVar1 == sVar3) {
    if (sVar1 != 0) {
      iVar2 = memcmp(puVar4,puVar5,sVar1);
      sVar3 = CONCAT44(extraout_var,iVar2);
      if (iVar2 != 0) goto LAB_1e5dcd8f504;
    }
    puVar4 = (undefined8 *)param_1[1];
    puVar5 = param_2 + 4;
    sVar3 = puVar4[2];
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    sVar1 = param_2[6];
    if (0xf < (ulonglong)param_2[7]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    if (sVar1 == sVar3) {
      if (sVar1 != 0) {
        iVar2 = memcmp(puVar5,puVar4,sVar1);
        sVar3 = CONCAT44(extraout_var_00,iVar2);
        if (iVar2 != 0) goto LAB_1e5dcd8f504;
      }
      puVar4 = (undefined8 *)param_1[2];
      puVar5 = param_2 + 8;
      sVar3 = puVar4[2];
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      sVar1 = param_2[10];
      if (0xf < (ulonglong)param_2[0xb]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      if (sVar1 == sVar3) {
        if (sVar1 != 0) {
          iVar2 = memcmp(puVar5,puVar4,sVar1);
          sVar3 = CONCAT44(extraout_var_01,iVar2);
          if (iVar2 != 0) goto LAB_1e5dcd8f504;
        }
        return CONCAT71((int7)(sVar3 >> 8),1);
      }
    }
  }
LAB_1e5dcd8f504:
  return sVar3 & 0xffffffffffffff00;
}

