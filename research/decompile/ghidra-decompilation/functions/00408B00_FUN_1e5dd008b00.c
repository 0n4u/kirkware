/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008b00
 * RVA: 0x408B00
 * Ghidra symbol: FUN_1e5dd008b00
 * Signature: undefined FUN_1e5dd008b00(void)
 */

undefined8
FUN_1e5dd008b00(longlong param_1,ulonglong param_2,short param_3,short param_4,uint param_5,
               longlong param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  
  if (param_4 == 1) {
    if (param_3 != 4) {
      return 6;
    }
    if (*(int *)(param_6 + 0x260) < 0x18) {
      lVar7 = param_6 + (longlong)*(int *)(param_6 + 0x260) * 0x14;
      *(undefined4 *)(lVar7 + 0x80) = 1;
      *(undefined4 *)(lVar7 + 0x84) = *(undefined4 *)((int)param_5 + param_1);
      *(int *)(param_6 + 0x260) = *(int *)(param_6 + 0x260) + 1;
    }
  }
  else if (param_4 == 5) {
    iVar8 = 0x80;
    iVar4 = *(int *)(param_6 + 0x268);
    if (iVar4 != 4) {
      lVar7 = (longlong)iVar4 * 0x20 + param_6;
      *(int *)(param_6 + 0x268) = iVar4 + 1;
      do {
        if (param_2 <= param_5) {
          return 2;
        }
        bVar2 = *(byte *)((ulonglong)param_5 + param_1);
        if ((bVar2 & 0xc0) == 0xc0) {
          if (param_2 <= param_5 + 1) {
            return 2;
          }
          param_5 = (bVar2 & 0x3f) << 8 | (uint)*(byte *)((ulonglong)(param_5 + 1) + param_1);
          if (bVar2 == 0) {
LAB_1e5dd008bfe:
            if (iVar8 != 0) {
              return 0;
            }
            return 3;
          }
        }
        else {
          if ((bVar2 & 0xc0) != 0) {
            return 1;
          }
          uVar6 = param_5 + 1;
          if (bVar2 == 0) goto LAB_1e5dd008bfe;
          lVar5 = FUN_1e5dcc0eaa0(lVar7);
          if ((lVar5 != 0) && (iVar4 = thunk_FUN_1e5dcfe86d0(lVar7,&DAT_1e5dd25f8d8,1), iVar4 != 0))
          {
            return 5;
          }
          param_5 = uVar6 + bVar2;
          if (param_2 < param_5) {
            return 1;
          }
          iVar4 = thunk_FUN_1e5dcfe86d0(lVar7,(ulonglong)uVar6 + param_1,bVar2);
          if (iVar4 != 0) {
            return 5;
          }
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) {
          return 3;
        }
      } while( true );
    }
  }
  else if (param_4 == 0x1c) {
    if (param_3 != 0x10) {
      return 6;
    }
    iVar4 = *(int *)(param_6 + 0x260);
    if (iVar4 < 0x18) {
      *(undefined4 *)(param_6 + 0x80 + (longlong)iVar4 * 0x14) = 0x1c;
      uVar3 = ((undefined8 *)((int)param_5 + param_1))[1];
      puVar1 = (undefined8 *)(param_6 + 0x84 + (longlong)iVar4 * 0x14);
      *puVar1 = *(undefined8 *)((int)param_5 + param_1);
      puVar1[1] = uVar3;
      *(int *)(param_6 + 0x260) = *(int *)(param_6 + 0x260) + 1;
    }
  }
  return 0;
}

