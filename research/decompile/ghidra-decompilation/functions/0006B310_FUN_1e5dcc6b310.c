/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b310
 * RVA: 0x6B310
 * Ghidra symbol: FUN_1e5dcc6b310
 * Signature: undefined FUN_1e5dcc6b310(void)
 */

undefined8 * FUN_1e5dcc6b310(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_1e5dcc3b770();
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd191298;
  uVar5 = (~param_3 & 1) << 2;
  uVar6 = uVar5 | 2;
  if ((param_3 & 2) != 0) {
    uVar6 = uVar5;
  }
  uVar5 = uVar6 | 8;
  if ((param_3 & 8) == 0) {
    uVar5 = uVar6;
  }
  uVar6 = uVar5 | 0x10;
  if ((param_3 & 4) == 0) {
    uVar6 = uVar5;
  }
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (uVar1 < 0x80000000) {
    if ((uVar1 == 0) || (((byte)uVar6 & 6) == 6)) {
      param_1[0xd] = 0;
    }
    else {
      lVar3 = FUN_1e5dcc108e0(uVar1);
      FUN_1e5dd16b4d0(lVar3,param_2,uVar1);
      param_1[0xd] = uVar1 + lVar3;
      if ((uVar6 & 4) == 0) {
        *(longlong *)param_1[3] = lVar3;
        *(longlong *)param_1[7] = lVar3;
        *(int *)param_1[10] = (int)(uVar1 + lVar3) - (int)lVar3;
      }
      if ((uVar6 & 2) == 0) {
        lVar2 = param_1[0xd];
        lVar4 = lVar3;
        if ((uVar6 & 0x18) != 0) {
          lVar4 = lVar2;
        }
        *(longlong *)param_1[4] = lVar3;
        *(longlong *)param_1[8] = lVar4;
        *(int *)param_1[0xb] = (int)lVar2 - (int)lVar4;
        if ((uVar6 & 4) != 0) {
          *(longlong *)param_1[3] = lVar3;
          *(longlong *)param_1[7] = lVar3;
          *(undefined4 *)param_1[10] = 0;
        }
      }
      uVar6 = uVar6 | 1;
    }
    *(uint *)(param_1 + 0xe) = uVar6;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09cfe8();
}

