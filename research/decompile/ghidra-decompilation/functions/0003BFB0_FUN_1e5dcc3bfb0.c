/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3bfb0
 * RVA: 0x3BFB0
 * Ghidra symbol: FUN_1e5dcc3bfb0
 * Signature: undefined FUN_1e5dcc3bfb0(void)
 */

longlong * FUN_1e5dcc3bfb0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  
  do {
    if (param_1 == param_2) {
      return param_3;
    }
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    lVar7 = param_1[1] - *param_1 >> 5;
    uVar8 = lVar7 * -0x3333333333333333;
    if (uVar8 != 0) {
      if (0x199999999999999 < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar7 = lVar7 * 0x20;
      lVar9 = FUN_1e5dcc108e0(lVar7);
      *param_3 = lVar9;
      param_3[1] = lVar9;
      param_3[2] = lVar9 + lVar7;
      puVar2 = (undefined4 *)param_1[1];
      if ((undefined4 *)*param_1 != puVar2) {
        puVar11 = (undefined4 *)*param_1 + 9;
        do {
          FUN_1e5dcc0f400(lVar9,puVar11 + -9);
          *(undefined4 *)(lVar9 + 0x20) = puVar11[-1];
          *(undefined4 *)(lVar9 + 0x24) = *puVar11;
          *(undefined8 *)(lVar9 + 0x60) = 0;
          puVar3 = *(undefined8 **)(puVar11 + 0xf);
          if (puVar3 != (undefined8 *)0x0) {
            uVar10 = (**(code **)*puVar3)(puVar3,lVar9 + 0x28);
            *(undefined8 *)(lVar9 + 0x60) = uVar10;
          }
          *(undefined1 *)(lVar9 + 0x68) = *(undefined1 *)(puVar11 + 0x11);
          *(undefined1 *)(lVar9 + 0x69) = *(undefined1 *)((longlong)puVar11 + 0x45);
          uVar4 = puVar11[0x13];
          uVar5 = puVar11[0x14];
          uVar6 = puVar11[0x15];
          *(undefined4 *)(lVar9 + 0x6c) = puVar11[0x12];
          *(undefined4 *)(lVar9 + 0x70) = uVar4;
          *(undefined4 *)(lVar9 + 0x74) = uVar5;
          *(undefined4 *)(lVar9 + 0x78) = uVar6;
          *(undefined1 *)(lVar9 + 0x7c) = *(undefined1 *)(puVar11 + 0x16);
          *(undefined1 *)(lVar9 + 0x7d) = *(undefined1 *)((longlong)puVar11 + 0x59);
          *(undefined1 *)(lVar9 + 0x7e) = *(undefined1 *)((longlong)puVar11 + 0x5a);
          FUN_1e5dcc0f400(lVar9 + 0x80,puVar11 + 0x17);
          lVar9 = lVar9 + 0xa0;
          puVar1 = puVar11 + 0x1f;
          puVar11 = puVar11 + 0x28;
        } while (puVar1 != puVar2);
      }
      param_3[1] = lVar9;
    }
    param_3 = param_3 + 3;
    param_1 = param_1 + 3;
  } while( true );
}

