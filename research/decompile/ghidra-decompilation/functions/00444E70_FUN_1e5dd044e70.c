/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044e70
 * RVA: 0x444E70
 * Ghidra symbol: FUN_1e5dd044e70
 * Signature: undefined FUN_1e5dd044e70(void)
 */

char * FUN_1e5dd044e70(char *param_1,longlong param_2,int param_3,ulonglong param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  bVar1 = false;
  pcVar5 = (char *)(param_2 + -1);
  iVar6 = 0;
  *pcVar5 = '\0';
  iVar3 = 1;
  if (pcVar5 <= param_1) {
    return pcVar5;
  }
  do {
    uVar4 = param_4;
    if ((param_4 == 0) && (iVar3 <= iVar6)) {
      return pcVar5;
    }
    do {
      iVar7 = iVar6;
      if (param_3 == 1) {
LAB_1e5dd044f54:
        param_4 = uVar4 / 10;
        cVar2 = "0123456789ABCDEF"[uVar4 % 10];
LAB_1e5dd044f76:
        pcVar5 = pcVar5 + -1;
        *pcVar5 = cVar2;
LAB_1e5dd044f79:
        if (param_3 != 5) goto LAB_1e5dd044faa;
      }
      else {
        if (param_3 == 2) {
          iVar3 = 2;
          goto LAB_1e5dd044f54;
        }
        if (param_3 == 3) {
LAB_1e5dd044f3c:
          param_4 = uVar4 >> 4;
          cVar2 = "0123456789ABCDEF"[(uint)uVar4 & 0xf];
          goto LAB_1e5dd044f76;
        }
        if (param_3 == 4) {
          iVar3 = 2;
          goto LAB_1e5dd044f3c;
        }
        if (param_3 != 5) {
          param_4 = 0;
          goto LAB_1e5dd044f79;
        }
        iVar3 = 5;
        if ((bVar1) || (uVar4 != (uVar4 / 10) * 10)) {
          pcVar5 = pcVar5 + -1;
          bVar1 = true;
          *pcVar5 = "0123456789ABCDEF"[uVar4 % 10];
        }
        param_4 = uVar4 / 10;
      }
      if (iVar7 != 4) goto LAB_1e5dd044faa;
      if (pcVar5 <= param_1) {
        return pcVar5;
      }
      if (bVar1) {
        pcVar5 = pcVar5 + -1;
        *pcVar5 = '.';
        goto LAB_1e5dd044faa;
      }
      uVar4 = param_4;
      iVar6 = 5;
    } while (param_4 != 0);
    pcVar5 = pcVar5 + -1;
    *pcVar5 = '0';
LAB_1e5dd044faa:
    iVar6 = iVar7 + 1;
    if (pcVar5 <= param_1) {
      return pcVar5;
    }
  } while( true );
}

