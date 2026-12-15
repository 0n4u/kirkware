/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd097ac0
 * RVA: 0x497AC0
 * Ghidra symbol: FUN_1e5dd097ac0
 * Signature: undefined FUN_1e5dd097ac0(void)
 */

undefined8
FUN_1e5dd097ac0(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               longlong param_5,longlong param_6,int param_7,undefined1 param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1e5dd087470(param_6 * 2 + 0x90);
    if (puVar2 == (undefined8 *)0x0) {
      return 5;
    }
    *param_1 = puVar2;
    param_1[3] = FUN_1e5dd097c10;
    param_1[4] = FUN_1e5dd097f50;
    param_1[8] = &LAB_1e5dd097950;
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
    puVar2[0xb] = param_4;
    puVar2[0xe] = param_6 * 2;
    if (param_5 == 0) {
      puVar2[0xc] = 0;
    }
    else {
      lVar3 = FUN_1e5dd087470(param_5,param_2);
      puVar2[0xc] = lVar3;
      if (lVar3 == 0) {
        return 5;
      }
    }
  }
  if (*(uint **)(param_3 + 0x10) == (uint *)0x0) {
    *(undefined4 *)(puVar2 + 0xd) = 0;
  }
  else {
    uVar1 = **(uint **)(param_3 + 0x10);
    *(uint *)(puVar2 + 0xd) = uVar1;
    if ((uVar1 & param_7 - 1U) != 0) {
      return 8;
    }
  }
  *(undefined1 *)((longlong)puVar2 + 0x51) = param_8;
  *(undefined1 *)(puVar2 + 10) = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  uVar4 = FUN_1e5dd087af0(puVar2,param_2,param_3 + 0x18);
  return uVar4;
}

