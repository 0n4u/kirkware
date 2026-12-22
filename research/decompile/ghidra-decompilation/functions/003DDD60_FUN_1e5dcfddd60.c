/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfddd60
 * RVA: 0x3DDD60
 * Ghidra symbol: FUN_1e5dcfddd60
 * Signature: undefined FUN_1e5dcfddd60(void)
 */

void FUN_1e5dcfddd60(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[6];
  puVar2 = (undefined8 *)param_1[2];
  if (puVar2 != (undefined8 *)0x0) {
    FUN_1e5dcf4b870(puVar2 + 3);
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_1e5dcf7cd10(uVar1,puVar2);
    param_1[2] = 0;
  }
  if (param_1[4] == 0) {
    FUN_1e5dcf7cd10(uVar1,*param_1);
    *param_1 = 0;
  }
  return;
}

