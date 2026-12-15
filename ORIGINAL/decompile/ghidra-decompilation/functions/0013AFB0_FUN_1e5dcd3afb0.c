/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3afb0
 * RVA: 0x13AFB0
 * Ghidra symbol: FUN_1e5dcd3afb0
 * Signature: undefined FUN_1e5dcd3afb0(void)
 */

undefined8 FUN_1e5dcd3afb0(longlong param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  
  pcVar4 = *(char **)(param_1 + 0xc0);
  if (*(char **)(param_1 + 200) <= pcVar4) {
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    FUN_1e5dcd2ef60();
    pcVar4 = *(char **)(param_1 + 0xc0);
  }
  cVar1 = *pcVar4;
  pcVar4 = pcVar4 + 1;
  *(char **)(param_1 + 0xc0) = pcVar4;
  if (cVar1 == 'G') {
    if (*(char **)(param_1 + 200) <= pcVar4) {
      if (*(int *)(param_1 + 0x30) == 0) {
        return 0;
      }
      FUN_1e5dcd2ef60(param_1);
      pcVar4 = *(char **)(param_1 + 0xc0);
    }
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *(char **)(param_1 + 0xc0) = pcVar4;
    if (cVar1 == 'I') {
      if (*(char **)(param_1 + 200) <= pcVar4) {
        if (*(int *)(param_1 + 0x30) == 0) {
          return 0;
        }
        FUN_1e5dcd2ef60(param_1);
        pcVar4 = *(char **)(param_1 + 0xc0);
      }
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *(char **)(param_1 + 0xc0) = pcVar4;
      if (cVar1 == 'F') {
        if (*(char **)(param_1 + 200) <= pcVar4) {
          if (*(int *)(param_1 + 0x30) == 0) {
            return 0;
          }
          FUN_1e5dcd2ef60(param_1);
          pcVar4 = *(char **)(param_1 + 0xc0);
        }
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *(char **)(param_1 + 0xc0) = pcVar4;
        if (cVar1 == '8') {
          if (*(char **)(param_1 + 200) <= pcVar4) {
            if (*(int *)(param_1 + 0x30) == 0) {
              return 0;
            }
            FUN_1e5dcd2ef60(param_1);
            pcVar4 = *(char **)(param_1 + 0xc0);
          }
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *(char **)(param_1 + 0xc0) = pcVar4;
          if ((cVar1 - 0x37U & 0xfd) == 0) {
            if (*(char **)(param_1 + 200) <= pcVar4) {
              if (*(int *)(param_1 + 0x30) == 0) {
                return 0;
              }
              FUN_1e5dcd2ef60(param_1);
              pcVar4 = *(char **)(param_1 + 0xc0);
            }
            cVar1 = *pcVar4;
            *(char **)(param_1 + 0xc0) = pcVar4 + 1;
            if (cVar1 == 'a') {
              iVar3 = FUN_1e5dcd2f1f0(param_1);
              *param_2 = iVar3;
              iVar3 = FUN_1e5dcd2f1f0();
              param_2[1] = iVar3;
              pbVar2 = *(byte **)(param_1 + 0xc0);
              if (pbVar2 < *(byte **)(param_1 + 200)) {
                bVar5 = *pbVar2;
                *(byte **)(param_1 + 0xc0) = pbVar2 + 1;
              }
              else if (*(int *)(param_1 + 0x30) == 0) {
                bVar5 = 0;
              }
              else {
                FUN_1e5dcd2ef60(param_1);
                bVar5 = **(byte **)(param_1 + 0xc0);
                *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
              }
              param_2[8] = (uint)bVar5;
              pbVar2 = *(byte **)(param_1 + 0xc0);
              if (pbVar2 < *(byte **)(param_1 + 200)) {
                bVar5 = *pbVar2;
                *(byte **)(param_1 + 0xc0) = pbVar2 + 1;
              }
              else if (*(int *)(param_1 + 0x30) == 0) {
                bVar5 = 0;
              }
              else {
                FUN_1e5dcd2ef60(param_1);
                bVar5 = **(byte **)(param_1 + 0xc0);
                *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
              }
              param_2[9] = (uint)bVar5;
              pbVar2 = *(byte **)(param_1 + 0xc0);
              if (pbVar2 < *(byte **)(param_1 + 200)) {
                bVar5 = *pbVar2;
                *(byte **)(param_1 + 0xc0) = pbVar2 + 1;
              }
              else if (*(int *)(param_1 + 0x30) == 0) {
                bVar5 = 0;
              }
              else {
                FUN_1e5dcd2ef60(param_1);
                bVar5 = **(byte **)(param_1 + 0xc0);
                *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
              }
              param_2[10] = (uint)bVar5;
              param_2[0xb] = -1;
              if ((*param_2 < 0x1000001) && (param_2[1] < 0x1000001)) {
                if (param_3 != (undefined4 *)0x0) {
                  *param_3 = 4;
                }
                if ((char)(byte)param_2[8] < '\0') {
                  FUN_1e5dcd3ae60(param_1,param_2 + 0xd,2 << ((byte)param_2[8] & 7),0xffffffff);
                }
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

