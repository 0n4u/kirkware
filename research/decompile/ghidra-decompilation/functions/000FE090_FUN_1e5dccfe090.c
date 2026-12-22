/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe090
 * RVA: 0xFE090
 * Ghidra symbol: FUN_1e5dccfe090
 * Signature: undefined FUN_1e5dccfe090(void)
 */

byte * FUN_1e5dccfe090(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 local_28 [32];
  
  uVar8 = param_3 + 3U >> 2;
  uVar3 = 0;
  uVar6 = uVar3;
  puVar9 = param_2;
  if (param_2 != (undefined8 *)0x0) {
    do {
      pbVar4 = (byte *)*puVar9;
      if (((pbVar4 != (byte *)0x0) && (uVar8 <= *pbVar4)) && (((ulonglong)pbVar4 & 7) == 0)) {
        param_2[(int)uVar6] = 0;
        pbVar4[param_3] = *pbVar4;
        return pbVar4;
      }
      uVar5 = (int)uVar6 + 1;
      uVar7 = uVar3;
      uVar6 = (ulonglong)uVar5;
      puVar9 = puVar9 + 1;
    } while ((int)uVar5 < 2);
    do {
      lVar1 = param_2[uVar3];
      if (lVar1 != 0) {
        param_2[(int)uVar7] = 0;
        FUN_1e5dd0cd420(lVar1);
        break;
      }
      uVar3 = uVar3 + 1;
      uVar7 = (ulonglong)((int)uVar7 + 1);
    } while ((longlong)uVar3 < 2);
  }
  pbVar4 = _aligned_malloc((uVar8 * 4 + 1 & 0xfffffffffffffff0) + 0x10,0x10);
  if (pbVar4 == (byte *)0x0) {
    FUN_1e5dccd5f80(local_28);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe030(local_28);
  }
  bVar2 = (byte)uVar8;
  if (0xff < uVar8) {
    bVar2 = 0;
  }
  pbVar4[param_3] = bVar2;
  return pbVar4;
}

