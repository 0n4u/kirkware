/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcaa10
 * RVA: 0x3CAA10
 * Ghidra symbol: FUN_1e5dcfcaa10
 * Signature: undefined FUN_1e5dcfcaa10(void)
 */

undefined8 FUN_1e5dcfcaa10(longlong param_1,int param_2,int param_3,undefined8 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xa0) + 8);
  }
  else {
    piVar3 = *(int **)(param_1 + 0xf8);
    piVar5 = piVar3 + (ulonglong)*(ushort *)(param_1 + 0xf4) * 4;
    while( true ) {
      if (piVar5 <= piVar3) {
        return 0x8e;
      }
      if ((*piVar3 == param_2) && (iVar1 = piVar3[3], iVar1 != 0)) break;
      piVar3 = piVar3 + 4;
    }
    param_3 = param_3 + piVar3[2];
  }
  iVar2 = iVar1;
  if ((param_5 != (int *)0x0) && (iVar2 = *param_5, iVar2 == 0)) {
    *param_5 = iVar1;
    return 0;
  }
  uVar4 = FUN_1e5dcf7a3b0(*(undefined8 *)(param_1 + 0xa0),param_3,param_4,iVar2);
  return uVar4;
}

