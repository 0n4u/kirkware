/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f410
 * RVA: 0x37F410
 * Ghidra symbol: FUN_1e5dcf7f410
 * Signature: undefined FUN_1e5dcf7f410(void)
 */

ulonglong FUN_1e5dcf7f410(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ushort *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  
  uVar1 = FUN_1e5dcf82c60(param_2,param_3);
  if ((int)uVar1 == 0) {
    if ((*(byte *)(param_2 + 0x1168) & 1) == 0) {
      uVar1 = FUN_1e5dcf81320(param_2,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      FUN_1e5dcf80b90(param_2,param_4,0);
    }
    if ((*(byte *)(param_2 + 0x1168) & 2) == 0) {
      uVar1 = FUN_1e5dcf81320(param_2,1);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      FUN_1e5dcf80b90(param_2,param_4,1);
    }
    uVar1 = uVar1 & 0xffffffff;
    if ((*(byte *)(param_2 + 0x1168) & 1) == 0) {
      FUN_1e5dcf80630(param_2,0);
      FUN_1e5dcf80340(param_2,0);
      FUN_1e5dcf82640();
      FUN_1e5dcf82870(param_2,0);
    }
    if ((*(byte *)(param_2 + 0x1168) & 2) == 0) {
      FUN_1e5dcf80630(param_2,1);
      FUN_1e5dcf80340(param_2,1);
      FUN_1e5dcf82640();
      FUN_1e5dcf82870(param_2,1);
    }
    puVar2 = *(ushort **)(param_2 + 0x20);
    puVar4 = *(undefined4 **)(param_3 + 8);
    pcVar3 = *(char **)(param_3 + 0x10);
    puVar5 = puVar2 + (longlong)*(int *)(param_2 + 0x1c) * 0x18;
    for (; puVar2 < puVar5; puVar2 = puVar2 + 0x18) {
      *puVar4 = *(undefined4 *)(puVar2 + 8);
      puVar4[1] = *(undefined4 *)(puVar2 + 10);
      if ((*puVar2 & 1) == 0) {
        *pcVar3 = ((*puVar2 & 2) != 0) + '\x01';
      }
      else {
        *pcVar3 = '\0';
      }
      puVar4 = puVar4 + 2;
      pcVar3 = pcVar3 + 1;
    }
  }
  return uVar1;
}

