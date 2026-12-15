/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcad40
 * RVA: 0x3CAD40
 * Ghidra symbol: FUN_1e5dcfcad40
 * Signature: undefined FUN_1e5dcfcad40(void)
 */

undefined8 FUN_1e5dcfcad40(longlong param_1,short param_2,int *param_3,int *param_4)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  *param_3 = -1;
  uVar3 = 0;
  *param_4 = -1;
  uVar5 = uVar3;
  if (*(short *)(param_1 + 0x1d0) != 0) {
    do {
      lVar2 = *(longlong *)(param_1 + 0x1e8);
      iVar4 = (int)uVar5;
      if ((*(short *)(lVar2 + 6 + uVar3) == param_2) && (*(short *)(lVar2 + 8 + uVar3) != 0)) {
        if (((*(short *)(lVar2 + uVar3) == 3) &&
            ((sVar1 = *(short *)(lVar2 + 2 + uVar3), sVar1 == 1 || (sVar1 == 0)))) &&
           ((*(short *)(lVar2 + 4 + uVar3) == 0x409 || (*param_3 == -1)))) {
          *param_3 = iVar4;
        }
        if (((*(short *)(lVar2 + uVar3) == 1) && (*(short *)(lVar2 + 2 + uVar3) == 0)) &&
           ((*(short *)(lVar2 + 4 + uVar3) == 0 || (*param_4 == -1)))) {
          *param_4 = iVar4;
        }
      }
      uVar3 = uVar3 + 0x18;
      uVar5 = (ulonglong)(iVar4 + 1U);
    } while ((int)(iVar4 + 1U) < (int)(uint)*(ushort *)(param_1 + 0x1d0));
  }
  if ((*param_3 < 0) && (*param_4 < 0)) {
    return 0;
  }
  return 1;
}

