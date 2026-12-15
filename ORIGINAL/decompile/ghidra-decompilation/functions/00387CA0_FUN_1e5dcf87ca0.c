/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf87ca0
 * RVA: 0x387CA0
 * Ghidra symbol: FUN_1e5dcf87ca0
 * Signature: undefined FUN_1e5dcf87ca0(void)
 */

undefined8 FUN_1e5dcf87ca0(longlong param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if ((*(longlong *)(param_1 + 0x410) == 0) && (uVar3 = FUN_1e5dcf87fc0(param_1,0), (int)uVar3 != 0)
     ) {
    return uVar3;
  }
  puVar1 = *(uint **)(param_1 + 0x410);
  if ((*(longlong *)(puVar1 + 2) == 0) && (uVar3 = FUN_1e5dcf959c0(param_1,0,0,1), (int)uVar3 != 0))
  {
    return uVar3;
  }
  uVar6 = param_2;
  if (*puVar1 < param_2) {
    uVar6 = *puVar1;
  }
  if (*(char *)(param_1 + 0x409) == '\0') {
    uVar5 = 0;
    if (uVar6 != 0) {
      FUN_1e5dd16b110(param_3,0,(ulonglong)uVar6 << 2);
      uVar5 = uVar6;
    }
  }
  else {
    uVar5 = 0;
    if (uVar6 != 0) {
      if (3 < uVar6) {
        puVar2 = *(uint **)(puVar1 + 4);
        if (((puVar2 + (uVar6 - 1) < param_3) || (param_3 + (uVar6 - 1) < puVar2)) &&
           ((puVar1 + 4 < param_3 || (param_3 + (uVar6 - 1) < puVar1 + 4)))) {
          FUN_1e5dd16b4d0(param_3,puVar2,(ulonglong)uVar6 << 2);
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar6);
          goto LAB_1e5dcf87da1;
        }
      }
      uVar7 = (ulonglong)uVar6;
      lVar4 = 0;
      do {
        *(undefined4 *)((longlong)param_3 + lVar4) =
             *(undefined4 *)(lVar4 + *(longlong *)(puVar1 + 4));
        uVar7 = uVar7 - 1;
        lVar4 = lVar4 + 4;
        uVar5 = uVar6;
      } while (uVar7 != 0);
    }
  }
LAB_1e5dcf87da1:
  if (uVar5 < param_2) {
    FUN_1e5dd16b110(param_3 + uVar5,0,(ulonglong)(param_2 - uVar5) << 2);
  }
  return 0;
}

