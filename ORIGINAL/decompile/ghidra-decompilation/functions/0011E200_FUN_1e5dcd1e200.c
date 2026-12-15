/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e200
 * RVA: 0x11E200
 * Ghidra symbol: FUN_1e5dcd1e200
 * Signature: undefined FUN_1e5dcd1e200(void)
 */

byte * FUN_1e5dcd1e200(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 local_28 [32];
  
  uVar5 = param_3 + 3U >> 2;
  if (param_2 != 0) {
    iVar7 = 4;
    iVar4 = 4;
    puVar6 = (undefined8 *)(param_2 + 0x20);
    do {
      pbVar3 = (byte *)*puVar6;
      if (((pbVar3 != (byte *)0x0) && (uVar5 <= *pbVar3)) && (((ulonglong)pbVar3 & 7) == 0)) {
        *(undefined8 *)(param_2 + (longlong)iVar4 * 8) = 0;
        pbVar3[param_3] = *pbVar3;
        return pbVar3;
      }
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 < 6);
    lVar2 = 4;
    do {
      if (*(longlong *)(param_2 + lVar2 * 8) != 0) {
        *(undefined8 *)(param_2 + (longlong)iVar7 * 8) = 0;
        FUN_1e5dd0cd420();
        break;
      }
      iVar7 = iVar7 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 < 6);
  }
  pbVar3 = _aligned_malloc((uVar5 * 4 + 1 & 0xfffffffffffffff0) + 0x10,0x10);
  if (pbVar3 == (byte *)0x0) {
    FUN_1e5dccd5f80(local_28);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe030(local_28);
  }
  bVar1 = (byte)uVar5;
  if (0xff < uVar5) {
    bVar1 = 0;
  }
  pbVar3[param_3] = bVar1;
  return pbVar3;
}

