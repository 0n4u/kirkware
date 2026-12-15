/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ac30
 * RVA: 0x41AC30
 * Ghidra symbol: FUN_1e5dd01ac30
 * Signature: undefined FUN_1e5dd01ac30(void)
 */

undefined8 FUN_1e5dd01ac30(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 local_28 [32];
  
  if (param_1 != (char *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (param_1[lVar6] != '\0');
    lVar4 = FUN_1e5dd0c72a0(param_1,"() {%*]\\\"");
    if (lVar6 == lVar4) {
      uVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_1);
      return uVar5;
    }
    FUN_1e5dcfe85a0(local_28,2000);
    if ((param_2 != '\0') ||
       (iVar3 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd26bfdc,1), iVar3 == 0)) {
      cVar2 = *param_1;
      while (cVar2 != '\0') {
        if (((cVar2 == '\\') || (cVar2 == '\"')) &&
           (iVar3 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd26bfd8,1), iVar3 != 0)) {
          return 0;
        }
        iVar3 = thunk_FUN_1e5dcfe86d0(local_28,param_1,1);
        if (iVar3 != 0) {
          return 0;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = *pcVar1;
      }
      if ((param_2 != '\0') ||
         (iVar3 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd26bfdc,1), iVar3 == 0)) {
        uVar5 = FUN_1e5dcc0eab0(local_28);
        return uVar5;
      }
    }
  }
  return 0;
}

