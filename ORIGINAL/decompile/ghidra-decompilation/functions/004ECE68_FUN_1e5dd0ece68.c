/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ece68
 * RVA: 0x4ECE68
 * Ghidra symbol: FUN_1e5dd0ece68
 * Signature: undefined FUN_1e5dd0ece68(void)
 */

int FUN_1e5dd0ece68(ushort *param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *param_1;
  iVar4 = 0;
  do {
    param_1 = param_1 + 1;
    if (uVar3 == 0) {
      return iVar4;
    }
    if ((ushort)(uVar3 - 0x61) < 6) {
      sVar1 = -0x27;
LAB_1e5dd0ece95:
      uVar2 = uVar3 + sVar1;
    }
    else {
      uVar2 = uVar3;
      if ((ushort)(uVar3 - 0x41) < 6) {
        sVar1 = -7;
        goto LAB_1e5dd0ece95;
      }
    }
    uVar3 = *param_1;
    iVar4 = iVar4 * 0x10 + -0x30 + (uint)uVar2;
  } while( true );
}

