/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef1460
 * RVA: 0x2F1460
 * Ghidra symbol: FUN_1e5dcef1460
 * Signature: undefined FUN_1e5dcef1460(void)
 */

void FUN_1e5dcef1460(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  
  if (*(byte *)(param_2 + 0x12) == *(byte *)(param_1 + 0x12)) {
    if (DAT_1e5dd76c840 == '\0') {
      bVar1 = *param_2 < *param_1;
    }
    else {
      bVar1 = *param_1 < *param_2;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x12) < *(byte *)(param_2 + 0x12);
  }
  if (bVar1) {
    FUN_1e5dceefa40(param_2,param_1);
  }
  if (*(byte *)(param_3 + 0x12) == *(byte *)(param_2 + 0x12)) {
    if (DAT_1e5dd76c840 == '\0') {
      bVar1 = *param_3 < *param_2;
    }
    else {
      bVar1 = *param_2 < *param_3;
    }
  }
  else {
    bVar1 = *(byte *)(param_2 + 0x12) < *(byte *)(param_3 + 0x12);
  }
  if (bVar1) {
    FUN_1e5dceefa40(param_3,param_2);
    if (*(byte *)(param_2 + 0x12) == *(byte *)(param_1 + 0x12)) {
      if (DAT_1e5dd76c840 == '\0') {
        bVar1 = *param_2 < *param_1;
      }
      else {
        bVar1 = *param_1 < *param_2;
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x12) < *(byte *)(param_2 + 0x12);
    }
    if (bVar1) {
      FUN_1e5dceefa40(param_2,param_1);
    }
  }
  return;
}

