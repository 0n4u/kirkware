/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098680
 * RVA: 0x498680
 * Ghidra symbol: FUN_1e5dd098680
 * Signature: undefined FUN_1e5dd098680(void)
 */

undefined8 FUN_1e5dd098680(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,code *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_48 [64];
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1e5dd087470(0xf0);
    if (puVar2 == (undefined8 *)0x0) {
      return 5;
    }
    *param_1 = puVar2;
    param_1[3] = FUN_1e5dd097f90;
    param_1[4] = FUN_1e5dd0981d0;
    param_1[8] = FUN_1e5dd098610;
    param_1[9] = &LAB_1e5dd0985f0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    *(undefined8 *)((longlong)puVar2 + 0x94) = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0xffffffffffffffff;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
  }
  uVar3 = (*param_4)(puVar2,param_2,*param_3,param_3[2],local_48);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  cVar1 = FUN_1e5dd098380(puVar2 + 5,param_2,local_48);
  if (cVar1 != '\0') {
    return 8;
  }
  cVar1 = FUN_1e5dd098240(puVar2 + 5,param_2,local_48);
  if (cVar1 != '\0') {
    return 5;
  }
  uVar3 = FUN_1e5dd087af0(puVar2 + 0x14,param_2,param_3 + 3);
  return uVar3;
}

