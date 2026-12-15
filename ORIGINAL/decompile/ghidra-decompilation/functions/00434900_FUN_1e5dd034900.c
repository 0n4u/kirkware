/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034900
 * RVA: 0x434900
 * Ghidra symbol: FUN_1e5dd034900
 * Signature: undefined FUN_1e5dd034900(void)
 */

int FUN_1e5dd034900(longlong param_1,char param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined1 local_38 [32];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar6 = 0x518;
  if (param_2 == '\0') {
    lVar6 = 0x4a0;
  }
  lVar4 = 0x49c;
  if (param_2 == '\0') {
    lVar4 = 0x498;
  }
  piVar5 = (int *)(lVar4 + lVar1);
  iVar2 = FUN_1e5dcfe8420(param_3,&DAT_1e5dd1ae51c,4);
  if (iVar2 != 0) {
    cVar3 = *(char *)(param_3 + 4);
    param_3 = param_3 + 4;
    if (cVar3 != '\0') {
      do {
        if ((cVar3 != ' ') && (cVar3 != '\t')) {
          if (cVar3 < '\n') break;
          if ('\r' < cVar3) goto LAB_1e5dd034997;
        }
        cVar3 = *(char *)(param_3 + 1);
        param_3 = param_3 + 1;
      } while (cVar3 != '\0');
      if (cVar3 != '\0') {
LAB_1e5dd034997:
        iVar2 = FUN_1e5dd011b00(param_3,&local_res20,&local_res8);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_1e5dd03eae0(local_38);
        FUN_1e5dd03eb70(local_38,local_res20,local_res8,thunk_FUN_1e5dd0e06e0);
        iVar2 = FUN_1e5dd040570(param_1,local_38,lVar6 + lVar1);
        FUN_1e5dd03eab0(local_38);
        if (iVar2 == 0) {
          *piVar5 = 2;
          return 0;
        }
        return iVar2;
      }
    }
    iVar2 = *piVar5;
    if (iVar2 == 4) {
      FUN_1e5dcfe9190(param_1,"NTLM auth restarted");
      FUN_1e5dd0400c0(lVar1 + 0x4a0);
      FUN_1e5dd0400c0(lVar1 + 0x518);
    }
    else {
      if (iVar2 == 3) {
        FUN_1e5dcfe9190(param_1,"NTLM handshake rejected");
        FUN_1e5dd0400c0(lVar1 + 0x4a0);
        FUN_1e5dd0400c0(lVar1 + 0x518);
        *piVar5 = 0;
        return 9;
      }
      if (0 < iVar2) {
        FUN_1e5dcfe9190(param_1,"NTLM handshake failure (internal error)");
        return 9;
      }
    }
    *piVar5 = 1;
  }
  return 0;
}

