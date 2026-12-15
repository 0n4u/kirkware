/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdde050
 * RVA: 0x1DE050
 * Ghidra symbol: FUN_1e5dcdde050
 * Signature: undefined FUN_1e5dcdde050(void)
 */

void FUN_1e5dcdde050(longlong param_1,undefined8 *param_2,int *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  
  plVar6 = *(longlong **)(param_1 + 0x3ff0);
  plVar1 = plVar6 + *(int *)(param_1 + 0x3fe8);
  for (; plVar6 != plVar1; plVar6 = plVar6 + 1) {
    lVar2 = *plVar6;
    if ((*(uint *)(lVar2 + 0x14) & 0x100) == 0) {
      if (*(int *)(lVar2 + 0x294) == -1) {
        lVar5 = FUN_1e5dcdddd40(*(undefined4 *)(lVar2 + 0x10));
      }
      else {
        lVar5 = (longlong)*(int *)(lVar2 + 0x294) + *(longlong *)(DAT_1e5dd3ea8c8 + 0x5f40);
      }
      if (lVar5 == 0) {
        lVar5 = FUN_1e5dcdddc50(*(undefined8 *)(lVar2 + 8));
        *(int *)(lVar2 + 0x294) = (int)lVar5 - *(int *)(param_1 + 0x5f40);
      }
      *(uint *)(lVar5 + 4) =
           CONCAT22((short)(int)*(float *)(lVar2 + 0x24),(short)(int)*(float *)(lVar2 + 0x20));
      *(uint *)(lVar5 + 8) =
           CONCAT22((short)(int)*(float *)(lVar2 + 0x34),(short)(int)*(float *)(lVar2 + 0x30));
      *(undefined1 *)(lVar5 + 0xc) = *(undefined1 *)(lVar2 + 0xb9);
      *(undefined1 *)(lVar5 + 0xe) = 0;
    }
  }
  iVar4 = *(int *)(param_1 + 0x5f38) * 6;
  iVar3 = *param_3 + -1 + iVar4;
  if (*param_3 == 0) {
    iVar3 = iVar4;
  }
  FUN_1e5dcddf410(param_3,iVar3);
  lVar2 = 0;
  if (*(longlong *)(param_1 + 0x5f40) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x5f40) + 4;
  }
  while (lVar2 != 0) {
    if (*(char *)(lVar2 + 0xe) == '\0') {
      FUN_1e5dcdc7650(param_3,"[%s][%s]\n",*param_2,lVar2 + 0x10);
      FUN_1e5dcdc7650(param_3,"Pos=%d,%d\n",(int)*(short *)(lVar2 + 4),(int)*(short *)(lVar2 + 6));
      FUN_1e5dcdc7650(param_3,"Size=%d,%d\n",(int)*(short *)(lVar2 + 8),(int)*(short *)(lVar2 + 10))
      ;
      FUN_1e5dcdc7650(param_3,"Collapsed=%d\n",*(undefined1 *)(lVar2 + 0xc));
      FUN_1e5dcdc75c0(param_3);
    }
    lVar5 = *(int *)(lVar2 + -4) + lVar2;
    lVar2 = 0;
    if (lVar5 != *(longlong *)(param_1 + 0x5f40) + 4 + (longlong)*(int *)(param_1 + 0x5f38)) {
      lVar2 = lVar5;
    }
  }
  return;
}

