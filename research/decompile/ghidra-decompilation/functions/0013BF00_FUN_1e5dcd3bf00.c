/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3bf00
 * RVA: 0x13BF00
 * Ghidra symbol: FUN_1e5dcd3bf00
 * Signature: undefined FUN_1e5dcd3bf00(void)
 */

undefined8 FUN_1e5dcd3bf00(longlong param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  
  cVar1 = *param_2;
  while( true ) {
    if (cVar1 == '\0') {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xd0);
      *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xd8);
      return 1;
    }
    pbVar2 = *(byte **)(param_1 + 0xc0);
    if (pbVar2 < *(byte **)(param_1 + 200)) {
      uVar3 = (uint)*pbVar2;
      *(byte **)(param_1 + 0xc0) = pbVar2 + 1;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      uVar3 = 0;
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      uVar3 = (uint)**(byte **)(param_1 + 0xc0);
      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
    }
    if (uVar3 != (int)*param_2) break;
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  return 0;
}

