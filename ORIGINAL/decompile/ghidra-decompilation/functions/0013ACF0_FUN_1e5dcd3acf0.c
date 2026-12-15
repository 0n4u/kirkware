/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3acf0
 * RVA: 0x13ACF0
 * Ghidra symbol: FUN_1e5dcd3acf0
 * Signature: undefined FUN_1e5dcd3acf0(void)
 */

undefined8 FUN_1e5dcd3acf0(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0xc0);
  if (*(char **)(param_1 + 200) <= pcVar2) {
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    FUN_1e5dcd2ef60();
    pcVar2 = *(char **)(param_1 + 0xc0);
  }
  cVar1 = *pcVar2;
  pcVar2 = pcVar2 + 1;
  *(char **)(param_1 + 0xc0) = pcVar2;
  if (cVar1 == 'G') {
    if (*(char **)(param_1 + 200) <= pcVar2) {
      if (*(int *)(param_1 + 0x30) == 0) {
        return 0;
      }
      FUN_1e5dcd2ef60(param_1);
      pcVar2 = *(char **)(param_1 + 0xc0);
    }
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *(char **)(param_1 + 0xc0) = pcVar2;
    if (cVar1 == 'I') {
      if (*(char **)(param_1 + 200) <= pcVar2) {
        if (*(int *)(param_1 + 0x30) == 0) {
          return 0;
        }
        FUN_1e5dcd2ef60(param_1);
        pcVar2 = *(char **)(param_1 + 0xc0);
      }
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *(char **)(param_1 + 0xc0) = pcVar2;
      if (cVar1 == 'F') {
        if (*(char **)(param_1 + 200) <= pcVar2) {
          if (*(int *)(param_1 + 0x30) == 0) {
            return 0;
          }
          FUN_1e5dcd2ef60(param_1);
          pcVar2 = *(char **)(param_1 + 0xc0);
        }
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *(char **)(param_1 + 0xc0) = pcVar2;
        if (cVar1 == '8') {
          if (*(char **)(param_1 + 200) <= pcVar2) {
            if (*(int *)(param_1 + 0x30) == 0) {
              return 0;
            }
            FUN_1e5dcd2ef60(param_1);
            pcVar2 = *(char **)(param_1 + 0xc0);
          }
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          *(char **)(param_1 + 0xc0) = pcVar2;
          if ((cVar1 - 0x37U & 0xfd) == 0) {
            if (*(char **)(param_1 + 200) <= pcVar2) {
              if (*(int *)(param_1 + 0x30) == 0) {
                return 0;
              }
              FUN_1e5dcd2ef60(param_1);
              pcVar2 = *(char **)(param_1 + 0xc0);
            }
            cVar1 = *pcVar2;
            *(char **)(param_1 + 0xc0) = pcVar2 + 1;
            if (cVar1 == 'a') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

