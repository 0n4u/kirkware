/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b280
 * RVA: 0x48B280
 * Ghidra symbol: FUN_1e5dd08b280
 * Signature: undefined FUN_1e5dd08b280(void)
 */

undefined8 FUN_1e5dd08b280(undefined8 *param_1,undefined8 param_2,uint *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if ((code *)param_1[2] != FUN_1e5dd08b280) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd08b280;
  if (param_3 != (uint *)0x0) {
    if (1 < *param_3) {
      return 8;
    }
    if (param_3[2] < 0x10) {
      cVar1 = FUN_1e5dd08b860();
      if (cVar1 == '\0') {
        return 3;
      }
      puVar2 = (undefined8 *)*param_1;
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)FUN_1e5dd087470(0xe0,param_2);
        if (puVar2 == (undefined8 *)0x0) {
          return 5;
        }
        *param_1 = puVar2;
        param_1[3] = FUN_1e5dd08b060;
        param_1[4] = FUN_1e5dd087e80;
        param_1[8] = &LAB_1e5dd08b260;
        *puVar2 = 0;
        puVar2[1] = 0xffffffffffffffff;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2[8] = 0;
        puVar2[9] = 0;
      }
      *(undefined4 *)(puVar2 + 0xb) = 0;
      puVar2[10] = param_3;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      FUN_1e5dd08b830(puVar2 + 0xf,param_3[2]);
      uVar3 = FUN_1e5dd0915e0(puVar2,param_2,*(undefined8 *)(param_3 + 8));
      return uVar3;
    }
  }
  return 0xb;
}

