/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45510
 * RVA: 0x245510
 * Ghidra symbol: FUN_1e5dce45510
 * Signature: undefined FUN_1e5dce45510(void)
 */

undefined8 * FUN_1e5dce45510(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  char local_118 [256];
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  pbVar7 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar7 = *(byte **)param_2;
  }
  if (lVar3 != 0) {
    FUN_1e5dd16b110(local_118,0,0x100);
    pbVar8 = &DAT_1e5dd273ab0;
    pbVar5 = &DAT_1e5dd273ab0;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      local_118[bVar1] = '\x01';
    } while (pbVar5 != &DAT_1e5dd273ab2);
    pbVar5 = pbVar7;
    if (pbVar7 < pbVar7 + lVar3) {
      while (local_118[*pbVar5] != '\0') {
        pbVar5 = pbVar5 + 1;
        if (pbVar7 + lVar3 <= pbVar5) goto LAB_1e5dce455b2;
      }
      uVar6 = (longlong)pbVar5 - (longlong)pbVar7;
      if (uVar6 == 0xffffffffffffffff) goto LAB_1e5dce455b2;
      pbVar7 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        pbVar7 = *(byte **)param_2;
      }
      lVar11 = -1;
      lVar10 = -1;
      if (lVar3 + -1 != -1) {
        lVar10 = lVar3 + -1;
      }
      FUN_1e5dd16b110(local_118,0,0x100);
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        local_118[bVar1] = '\x01';
      } while (pbVar8 != &DAT_1e5dd273ab2);
      pbVar5 = pbVar7 + lVar10;
      cVar2 = local_118[pbVar7[lVar10]];
      while (cVar2 != '\0') {
        if (pbVar5 == pbVar7) goto LAB_1e5dce45679;
        pbVar8 = pbVar5 + -1;
        pbVar5 = pbVar5 + -1;
        cVar2 = local_118[*pbVar8];
      }
      lVar11 = (longlong)pbVar5 - (longlong)pbVar7;
LAB_1e5dce45679:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (uVar6 <= *(ulonglong *)(param_2 + 0x10)) {
        uVar4 = *(ulonglong *)(param_2 + 0x10) - uVar6;
        uVar9 = (lVar11 - uVar6) + 1;
        if (uVar4 < uVar9) {
          uVar9 = uVar4;
        }
        if (0xf < *(ulonglong *)(param_2 + 0x18)) {
          param_2 = *(byte **)param_2;
        }
        FUN_1e5dcc0ca90(param_1,param_2 + uVar6,uVar9);
        return param_1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc20e30();
    }
  }
LAB_1e5dce455b2:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return param_1;
}

