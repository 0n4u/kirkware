/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8ba0
 * RVA: 0x4B8BA0
 * Ghidra symbol: FUN_1e5dd0b8ba0
 * Signature: undefined FUN_1e5dd0b8ba0(void)
 */

ulonglong FUN_1e5dd0b8ba0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong in_RAX;
  char *pcVar3;
  undefined8 *puVar4;
  
  uVar1 = param_2[2];
  if (uVar1 < DAT_1e5dd2f8f58) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar2 = param_2[3];
  puVar4 = param_2;
  if (0xf < uVar2) {
    puVar4 = (undefined8 *)*param_2;
  }
  pcVar3 = (char *)&DAT_1e5dd2f8f48;
  if (0xf < DAT_1e5dd2f8f60) {
    pcVar3 = DAT_1e5dd2f8f48;
  }
  if (*(char *)((longlong)puVar4 + (uVar1 - 1)) == pcVar3[3]) {
    puVar4 = param_2;
    if (0xf < uVar2) {
      puVar4 = (undefined8 *)*param_2;
    }
    pcVar3 = (char *)&DAT_1e5dd2f8f48;
    if (0xf < DAT_1e5dd2f8f60) {
      pcVar3 = DAT_1e5dd2f8f48;
    }
    if (*(char *)((longlong)puVar4 + (uVar1 - 2)) == pcVar3[2]) {
      puVar4 = param_2;
      if (0xf < uVar2) {
        puVar4 = (undefined8 *)*param_2;
      }
      pcVar3 = (char *)&DAT_1e5dd2f8f48;
      if (0xf < DAT_1e5dd2f8f60) {
        pcVar3 = DAT_1e5dd2f8f48;
      }
      if (*(char *)((longlong)puVar4 + (uVar1 - 3)) == pcVar3[1]) {
        if (0xf < uVar2) {
          param_2 = (undefined8 *)*param_2;
        }
        pcVar3 = (char *)&DAT_1e5dd2f8f48;
        if (0xf < DAT_1e5dd2f8f60) {
          pcVar3 = DAT_1e5dd2f8f48;
        }
        if (*(char *)((longlong)param_2 + (uVar1 - 4)) == *pcVar3) {
          return 1;
        }
      }
    }
  }
  return 0;
}

