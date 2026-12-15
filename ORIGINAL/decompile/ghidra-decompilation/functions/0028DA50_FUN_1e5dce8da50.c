/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce8da50
 * RVA: 0x28DA50
 * Ghidra symbol: FUN_1e5dce8da50
 * Signature: undefined FUN_1e5dce8da50(void)
 */

byte * FUN_1e5dce8da50(byte *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte *pbVar6;
  
  uVar5 = 0;
  FUN_1e5dcc0f400();
  pbVar3 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pbVar3 = *(byte **)param_1;
  }
  pbVar6 = pbVar3 + *(longlong *)(param_1 + 0x10);
  for (; pbVar3 != pbVar6; pbVar3 = pbVar3 + 1) {
    bVar1 = *pbVar3;
    if (((bVar1 == 0x2f) ||
        (((byte)(bVar1 - 0x5c) < 0x24 &&
         ((0x900000001U >> ((ulonglong)(bVar1 - 0x5c) & 0x3f) & 1) != 0)))) ||
       ((bVar1 < 0x40 && ((0xd4000404ffffffffU >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)))) {
      *pbVar3 = 0x5f;
    }
  }
  while( true ) {
    uVar2 = *(ulonglong *)(param_1 + 0x10);
    pbVar3 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pbVar3 = *(byte **)param_1;
    }
    if ((((uVar2 < 2) || (uVar2 - 2 < uVar5)) ||
        (pbVar6 = (byte *)thunk_FUN_1e5dd09f340(pbVar3 + uVar5,pbVar3 + uVar2,&DAT_1e5dd263b94,2),
        pbVar6 == pbVar3 + uVar2)) || (lVar4 = (longlong)pbVar6 - (longlong)pbVar3, lVar4 == -1))
    break;
    FUN_1e5dcd2caa0(param_1,lVar4,2,&DAT_1e5dd27a190,2);
    uVar5 = lVar4 + 2;
  }
  return param_1;
}

