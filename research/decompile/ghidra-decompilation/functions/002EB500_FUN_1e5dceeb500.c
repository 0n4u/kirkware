/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb500
 * RVA: 0x2EB500
 * Ghidra symbol: FUN_1e5dceeb500
 * Signature: undefined FUN_1e5dceeb500(void)
 */

longlong FUN_1e5dceeb500(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_2 != 0) {
    plVar6 = (longlong *)(param_1 + 0x20);
    do {
      FUN_1e5dcc0f400(param_3,plVar6 + -4);
      plVar1 = (longlong *)(param_3 + 0x20);
      *plVar1 = 0;
      *(undefined8 *)(param_3 + 0x28) = 0;
      *(undefined8 *)(param_3 + 0x30) = 0;
      lVar2 = plVar6[1] - *plVar6 >> 3;
      uVar3 = lVar2 * -0x3333333333333333;
      if (uVar3 != 0) {
        if (0x666666666666666 < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        lVar2 = lVar2 * 8;
        lVar4 = FUN_1e5dcc108e0(lVar2);
        *plVar1 = lVar4;
        *(longlong *)(param_3 + 0x28) = lVar4;
        *(longlong *)(param_3 + 0x30) = lVar4 + lVar2;
        lVar2 = *plVar1;
        lVar4 = plVar6[1];
        for (lVar5 = *plVar6; lVar5 != lVar4; lVar5 = lVar5 + 0x28) {
          FUN_1e5dcc0f400(lVar2,lVar5);
          *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar5 + 0x20);
          *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(lVar5 + 0x24);
          lVar2 = lVar2 + 0x28;
        }
        *(longlong *)(param_3 + 0x28) = lVar2;
      }
      *(char *)(param_3 + 0x38) = (char)plVar6[3];
      param_3 = param_3 + 0x40;
      plVar6 = plVar6 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

