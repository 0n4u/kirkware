/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf715c0
 * RVA: 0x3715C0
 * Ghidra symbol: FUN_1e5dcf715c0
 * Signature: undefined FUN_1e5dcf715c0(void)
 */

int FUN_1e5dcf715c0(char *param_1,int param_2)

{
  char cVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = *(ulonglong *)(param_1 + 0x18);
  iVar7 = 0;
  pcVar5 = param_1;
  if (0xf < uVar2) {
    pcVar5 = *(char **)param_1;
  }
  iVar6 = 0;
  do {
    if (*(longlong *)(param_1 + 0x30) == 0) {
LAB_1e5dcf71632:
      iVar3 = 0x7fffffff;
    }
    else {
      pcVar4 = param_1;
      if (0xf < uVar2) {
        pcVar4 = *(char **)param_1;
      }
      if (pcVar5 == pcVar4 + *(longlong *)(param_1 + 0x10)) {
        pcVar4 = param_1;
        if (0xf < uVar2) {
          pcVar4 = *(char **)param_1;
        }
        iVar6 = iVar6 + pcVar4[*(longlong *)(param_1 + 0x10) + -1];
        iVar3 = iVar6;
      }
      else {
        cVar1 = *pcVar5;
        if (0x7d < (byte)(cVar1 - 1U)) goto LAB_1e5dcf71632;
        pcVar5 = pcVar5 + 1;
        iVar6 = iVar6 + cVar1;
        iVar3 = iVar6;
      }
    }
    if (param_2 <= iVar3) {
      return iVar7;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

