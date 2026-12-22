/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18890
 * RVA: 0x318890
 * Ghidra symbol: FUN_1e5dcf18890
 * Signature: undefined FUN_1e5dcf18890(void)
 */

longlong FUN_1e5dcf18890(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  FUN_1e5dcc0f400();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  lVar2 = FUN_1e5dd09bee4(0x30);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(longlong *)(param_1 + 0x28) = lVar2;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  FUN_1e5dcc115e0((undefined8 *)(param_1 + 0x38),
                  *(longlong *)(param_2 + 0x40) - *(longlong *)(param_2 + 0x38) >> 3,
                  *(undefined8 *)(param_1 + 0x28));
  FUN_1e5dcf1a2b0((undefined4 *)(param_1 + 0x20),**(undefined8 **)(param_2 + 0x28));
  FUN_1e5dcf19050(param_1 + 0x60,param_2 + 0x60);
  FUN_1e5dcf19050(param_1 + 0xa0,param_2 + 0xa0);
  FUN_1e5dcc0f400(param_1 + 0xe0,param_2 + 0xe0);
  FUN_1e5dcc0f400(param_1 + 0x100,param_2 + 0x100);
  FUN_1e5dcc0f400(param_1 + 0x120,param_2 + 0x120);
  *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(param_2 + 0x140);
  *(undefined1 *)(param_1 + 0x141) = *(undefined1 *)(param_2 + 0x141);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  plVar1 = (longlong *)(param_1 + 0x150);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  lVar2 = *(longlong *)(param_2 + 0x158) - *(longlong *)(param_2 + 0x150) >> 3;
  uVar3 = lVar2 * -0x3333333333333333;
  if (uVar3 != 0) {
    if (0x666666666666666 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 8;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *plVar1 = lVar4;
    *(longlong *)(param_1 + 0x158) = lVar4;
    *(longlong *)(param_1 + 0x160) = lVar4 + lVar2;
    lVar2 = *plVar1;
    lVar4 = *(longlong *)(param_2 + 0x158);
    for (lVar5 = *(longlong *)(param_2 + 0x150); lVar5 != lVar4; lVar5 = lVar5 + 0x28) {
      FUN_1e5dcc0f400(lVar2,lVar5);
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar5 + 0x20);
      lVar2 = lVar2 + 0x28;
    }
    *(longlong *)(param_1 + 0x158) = lVar2;
  }
  *(undefined1 *)(param_1 + 0x168) = *(undefined1 *)(param_2 + 0x168);
  return param_1;
}

