/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce73d70
 * RVA: 0x273D70
 * Ghidra symbol: FUN_1e5dce73d70
 * Signature: undefined FUN_1e5dce73d70(void)
 */

undefined4 * FUN_1e5dce73d70(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  lVar7 = *param_1;
  lVar3 = (param_1[1] - lVar7 >> 4) * 0x6db6db6db6db6db7;
  if (lVar3 == 0x249249249249249) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar4 = lVar3 + 1;
  uVar2 = (param_1[2] - lVar7 >> 4) * 0x6db6db6db6db6db7;
  uVar1 = 0x249249249249249 - (uVar2 >> 1);
  if (uVar2 < uVar1 || uVar2 - uVar1 == 0) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar1 = uVar4;
    if (uVar4 <= uVar2) {
      uVar1 = uVar2;
    }
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar1 = 0x249249249249249;
  }
  lVar3 = FUN_1e5dcc108e0(uVar1 * 0x70);
  puVar5 = (undefined4 *)(((param_2 - lVar7) / 0x70) * 0x70 + lVar3);
  *puVar5 = *param_3;
  *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param_3 + 2);
  plVar6 = param_1;
  lVar7 = lVar3;
  uVar2 = uVar1;
  puVar8 = puVar5 + 0x1c;
  FUN_1e5dce7aab0(puVar5 + 4,param_3 + 4);
  *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(puVar5 + 0x1a) = *(undefined8 *)(param_3 + 0x1a);
  if (param_2 == param_1[1]) {
    FUN_1e5dce78be0(*param_1,param_1[1],lVar3,param_1,plVar6,lVar7,uVar2,puVar5,puVar8);
  }
  else {
    FUN_1e5dce78be0(*param_1,param_2,lVar3,param_1,plVar6,lVar7,uVar2,puVar5,puVar8);
    FUN_1e5dce78be0(param_2,param_1[1],puVar5 + 0x1c,param_1);
  }
  FUN_1e5dce7a9d0(param_1,lVar3,uVar4,uVar1);
  return puVar5;
}

