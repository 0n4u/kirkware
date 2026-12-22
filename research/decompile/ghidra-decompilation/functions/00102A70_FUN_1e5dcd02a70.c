/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02a70
 * RVA: 0x102A70
 * Ghidra symbol: FUN_1e5dcd02a70
 * Signature: undefined FUN_1e5dcd02a70(void)
 */

longlong *
FUN_1e5dcd02a70(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2 >> 3;
  uVar3 = lVar2 * -0x79435e50d79435e5;
  if (uVar3 != 0) {
    if (0x1af286bca1af286 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 8;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar2 + lVar4;
    lVar2 = param_2[1];
    if (*param_2 != lVar2) {
      lVar5 = *param_2 + 0x40;
      lVar6 = lVar4;
      plVar7 = param_1;
      do {
        FUN_1e5dcc0f400(lVar4,lVar5 + -0x40,param_3,param_4,lVar6,lVar4,plVar7);
        FUN_1e5dcc0f400(lVar4 + 0x20,lVar5 + -0x20);
        FUN_1e5dcc0f400(lVar4 + 0x40,lVar5);
        *(undefined1 *)(lVar4 + 0x60) = *(undefined1 *)(lVar5 + 0x20);
        FUN_1e5dcc0f400(lVar4 + 0x68,lVar5 + 0x28);
        *(undefined1 *)(lVar4 + 0x88) = *(undefined1 *)(lVar5 + 0x48);
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(lVar5 + 0x50);
        lVar4 = lVar4 + 0x98;
        lVar1 = lVar5 + 0x58;
        lVar5 = lVar5 + 0x98;
      } while (lVar1 != lVar2);
    }
    param_1[1] = lVar4;
  }
  return param_1;
}

