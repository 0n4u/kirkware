/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a18c4
 * RVA: 0x4A18C4
 * Ghidra symbol: FUN_1e5dd0a18c4
 * Signature: undefined FUN_1e5dd0a18c4(void)
 */

_iobuf * FUN_1e5dd0a18c4(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  _iobuf *p_Var4;
  uint uVar5;
  uint uVar7;
  _iobuf *p_Var8;
  _iobuf *p_Var6;
  
  p_Var8 = (_iobuf *)0x0;
  uVar5 = 0;
  uVar1 = param_2 | 1;
  if ((param_2 & 0x40) == 0) {
    uVar1 = param_2;
  }
  uVar7 = uVar1 | 2;
  if ((uVar1 & 8) == 0) {
    uVar7 = uVar1;
  }
  if (DAT_1e5dd2f8c60 != (uVar7 & 0xffffffbb)) {
    puVar3 = &DAT_1e5dd2f8c60;
    p_Var6 = p_Var8;
    do {
      uVar5 = (int)p_Var6 + 1;
      p_Var6 = (_iobuf *)(ulonglong)uVar5;
      puVar3 = puVar3 + 1;
      if (puVar3 == &DAT_1e5dd2f8cb0) {
        return (_iobuf *)0x0;
      }
    } while (*puVar3 != (uVar7 & 0xffffffbb));
  }
  p_Var4 = common_fsopen<char>(param_1,(&PTR_DAT_1e5dd1f2be0)[(int)uVar5],param_3);
  p_Var6 = p_Var8;
  if (((p_Var4 != (_iobuf *)0x0) && (p_Var6 = p_Var4, (param_2 & 4) != 0)) &&
     (iVar2 = FUN_1e5dd0ccf50(p_Var4,0,2), iVar2 != 0)) {
    FUN_1e5dd0cbca8(p_Var4);
    p_Var6 = p_Var8;
  }
  return p_Var6;
}

