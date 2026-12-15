/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a030
 * RVA: 0x26A030
 * Ghidra symbol: FUN_1e5dce6a030
 * Signature: undefined FUN_1e5dce6a030(void)
 */

undefined8 FUN_1e5dce6a030(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong *plVar5;
  char cVar6;
  byte *pbVar7;
  ulonglong uVar8;
  
  lVar3 = **(longlong **)(param_1 + 0x48);
  if (((*(uint *)(param_1 + 0x60) & 0x100) == 0) &&
     (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x18))) {
    cVar6 = FUN_1e5dce69eb0();
    if (cVar6 != '\0') {
      return 1;
    }
  }
  else {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + -1;
  }
  do {
    pbVar4 = *(byte **)(param_1 + 0x20);
    pbVar7 = *(byte **)(param_1 + 0x28);
    if (pbVar7 != pbVar4) {
      uVar2 = *(uint *)(param_1 + 0xb0);
      plVar5 = *(longlong **)(param_1 + 0x50);
      do {
        bVar1 = *pbVar7;
        uVar8 = (ulonglong)bVar1;
        if ((((((uVar2 & 0x3ff) == 0) ||
              ((*(ushort *)(*plVar5 + uVar8 * 2 + 0x204) & uVar2 & 0x3ff) == 0)) &&
             (((uVar2 >> 10 & 1) == 0 || (bVar1 != 0x5f)))) &&
            (((uVar2 >> 0xd & 1) == 0 || (3 < (byte)(bVar1 - 10))))) &&
           (((uVar2 >> 0xc & 1) == 0 ||
            ((cVar6 = FUN_1e5dce6c570(plVar5,uVar8,8), cVar6 == '\0' ||
             (cVar6 = FUN_1e5dce6c570(plVar5,uVar8 & 0xff,0x2000), cVar6 != '\0')))))) break;
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 0x28) = pbVar7;
      } while (pbVar7 != pbVar4);
    }
    if (pbVar7 == pbVar4) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0xb0);
    plVar5 = *(longlong **)(param_1 + 0x50);
    do {
      bVar1 = *pbVar7;
      uVar8 = (ulonglong)bVar1;
      if (((((uVar2 & 0x3ff) != 0) &&
           ((*(ushort *)(*plVar5 + uVar8 * 2 + 0x204) & uVar2 & 0x3ff) != 0)) ||
          (((uVar2 >> 10 & 1) != 0 && (bVar1 == 0x5f)))) ||
         ((((uVar2 >> 0xd & 1) != 0 && ((byte)(bVar1 - 10) < 4)) ||
          (((uVar2 >> 0xc & 1) != 0 &&
           ((cVar6 = FUN_1e5dce6c570(plVar5,uVar8,8), cVar6 != '\0' &&
            (cVar6 = FUN_1e5dce6c570(plVar5,uVar8 & 0xff,0x2000), cVar6 == '\0')))))))) break;
      pbVar7 = pbVar7 + 1;
      *(byte **)(param_1 + 0x28) = pbVar7;
    } while (pbVar7 != pbVar4);
    if (pbVar7 == pbVar4) {
      return 0;
    }
    if (((*(byte *)((ulonglong)*pbVar7 + lVar3 + 0x54) & 3) != 0) &&
       (cVar6 = FUN_1e5dce69eb0(param_1), cVar6 != '\0')) {
      return 1;
    }
    if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x20)) {
      return 0;
    }
  } while( true );
}

