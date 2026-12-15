/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16f10
 * RVA: 0x116F10
 * Ghidra symbol: FUN_1e5dcd16f10
 * Signature: undefined FUN_1e5dcd16f10(void)
 */

void FUN_1e5dcd16f10(longlong *param_1,int *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong local_38;
  undefined2 local_30;
  
  lVar1 = *param_1;
  lVar3 = param_1[5];
  lVar2 = param_1[3];
  if (*param_2 == 0) {
    lVar5 = param_1[4] - param_3;
    if ((char)lVar3 == '\0') {
      if (lVar5 == 0) {
        FUN_1e5dcd0c9b0();
      }
      else {
        FUN_1e5dcd16db0(lVar1,lVar2 + param_3,lVar5,0);
      }
    }
    else {
      cVar4 = FUN_1e5dcd16d10(lVar1,lVar2,param_3,lVar5);
      if (cVar4 != '\0') {
        if (lVar5 == 0) {
          FUN_1e5dcd16aa0();
        }
        else {
          FUN_1e5dcd16db0(lVar1,lVar2 + param_3,lVar5,(char)lVar3);
        }
      }
    }
  }
  else {
    local_30 = 0x3ee;
    local_38 = lVar1;
    FUN_1e5dcd0ea60(param_1,param_2,&local_38);
    if (*(char *)(lVar1 + 0x3d2) != '\0') {
      *(undefined1 *)(lVar1 + 0x3d2) = 0;
      FUN_1e5dcd0ef20();
      FUN_1e5dcd0ef60();
    }
  }
  return;
}

