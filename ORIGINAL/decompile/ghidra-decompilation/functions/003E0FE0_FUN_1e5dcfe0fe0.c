/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0fe0
 * RVA: 0x3E0FE0
 * Ghidra symbol: FUN_1e5dcfe0fe0
 * Signature: undefined FUN_1e5dcfe0fe0(void)
 */

void FUN_1e5dcfe0fe0(longlong param_1,char *param_2,int param_3)

{
  undefined **ppuVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined1 local_28 [32];
  
  ppuVar5 = &PTR_DAT_1e5dd1adc50;
  if ((param_3 == 0) || ((param_1 != 0 && (*(char *)(param_1 + 0xa3d) != '\0')))) {
    ppuVar5 = &PTR_DAT_1e5dd1adc38;
  }
  FUN_1e5dcfe85a0(local_28,8000000);
  iVar3 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd243c45,0);
  do {
    if ((iVar3 != 0) || (*param_2 == '\0')) {
      FUN_1e5dcc0eab0(local_28);
      return;
    }
    pcVar2 = *ppuVar5;
    ppuVar4 = ppuVar5;
    while (pcVar2 != (char *)0x0) {
      if (*pcVar2 == *param_2) {
        iVar3 = FUN_1e5dcfe8500(local_28,pcVar2 + 1);
        goto LAB_1e5dcfe106b;
      }
      ppuVar1 = ppuVar4 + 1;
      ppuVar4 = ppuVar4 + 1;
      pcVar2 = *ppuVar1;
    }
    iVar3 = thunk_FUN_1e5dcfe86d0(local_28,param_2,1);
LAB_1e5dcfe106b:
    param_2 = param_2 + 1;
  } while( true );
}

