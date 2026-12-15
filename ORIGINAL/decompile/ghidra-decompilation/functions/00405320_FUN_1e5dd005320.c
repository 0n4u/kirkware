/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005320
 * RVA: 0x405320
 * Ghidra symbol: FUN_1e5dd005320
 * Signature: undefined FUN_1e5dd005320(void)
 */

undefined4
FUN_1e5dd005320(undefined8 *param_1,undefined8 param_2,longlong param_3,int param_4,
               undefined8 param_5,undefined8 param_6,longlong param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  longlong lVar4;
  
  *param_1 = 0;
  puVar2 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (puVar2 == (undefined8 *)0x0) {
    uVar1 = 0x1b;
  }
  else {
    if (param_4 == 2) {
      puVar3 = &DAT_1e5dd1b198c;
    }
    else {
      puVar3 = &DAT_1e5dd26fe8c;
      if (param_4 == 0x17) {
        puVar3 = &DAT_1e5dd1b1994;
      }
    }
    *puVar2 = puVar3;
    puVar2[6] = param_5;
    puVar2[7] = param_6;
    puVar2[4] = param_2;
    puVar2[2] = param_3;
    puVar2[1] = param_3;
    *(int *)(puVar2 + 3) = param_4;
    lVar4 = param_7;
    if (param_3 != 0) {
      do {
        param_3 = *(longlong *)(param_3 + 0x28);
        if (param_3 == 0) goto LAB_1e5dd0053e9;
      } while (*(int *)(param_3 + 4) != param_4);
      lVar4 = param_7 / 2;
      if (param_7 < 0x259) {
        lVar4 = param_7;
      }
    }
LAB_1e5dd0053e9:
    puVar2[10] = lVar4;
    *(undefined4 *)(puVar2 + 0xb) = param_8;
    uVar1 = 0;
    *(undefined4 *)((longlong)puVar2 + 0x5c) = 7;
    *param_1 = puVar2;
  }
  return uVar1;
}

