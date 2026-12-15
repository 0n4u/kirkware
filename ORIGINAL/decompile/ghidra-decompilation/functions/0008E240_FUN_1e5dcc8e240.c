/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8e240
 * RVA: 0x8E240
 * Ghidra symbol: FUN_1e5dcc8e240
 * Signature: undefined FUN_1e5dcc8e240(void)
 */

void FUN_1e5dcc8e240(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,uint param_4,
                    longlong *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar4 = (uint *)*param_5;
  puVar7 = (uint *)0x0;
  if (puVar4 != (uint *)0x0) {
    do {
      if (*puVar4 <= param_4) break;
      param_5 = (longlong *)(*param_5 + 0x18);
      puVar4 = (uint *)*param_5;
    } while (puVar4 != (uint *)0x0);
    puVar7 = (uint *)*param_5;
    if ((puVar7 != (uint *)0x0) && (param_4 == *puVar7)) goto joined_r0x01e5dcc8e2ba;
  }
  puVar4 = (uint *)FUN_1e5dd09bee4();
  *puVar4 = param_4;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *param_5 = (longlong)puVar4;
  *(uint **)(puVar4 + 6) = puVar7;
  puVar7 = (uint *)*param_5;
joined_r0x01e5dcc8e2ba:
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar2 = puVar7[2];
    if (uVar2 <= puVar7[3]) {
      uVar3 = uVar2 >> 1;
      uVar6 = 0x10;
      if (((0x10 < uVar3) && (uVar6 = uVar3, uVar3 == 0xffffffff)) ||
         (uVar3 = uVar2 + uVar6, ~uVar6 <= uVar2)) {
        uVar3 = 0xffffffff;
      }
      if ((uVar3 == uVar2) || (lVar5 = _realloc_base(*(undefined8 *)(puVar7 + 4),uVar3), lVar5 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d688(9);
      }
      *(longlong *)(puVar7 + 4) = lVar5;
      puVar7[2] = uVar3;
    }
    *(undefined1 *)((ulonglong)puVar7[3] + *(longlong *)(puVar7 + 4)) = uVar1;
    puVar7[3] = puVar7[3] + 1;
  } while( true );
}

