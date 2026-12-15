/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2cb00
 * RVA: 0x32CB00
 * Ghidra symbol: FUN_1e5dcf2cb00
 * Signature: undefined FUN_1e5dcf2cb00(void)
 */

void FUN_1e5dcf2cb00(longlong param_1)

{
  size_t sVar1;
  ulonglong uVar2;
  size_t _Size;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 *_Buf1;
  void *_Buf2;
  longlong lVar6;
  ulonglong uVar7;
  bool bVar8;
  longlong local_res8;
  
  lVar3 = DAT_1e5dd76bb00;
  lVar6 = DAT_1e5dd76baf8;
  FUN_1e5dcf3bf80(&local_res8,DAT_1e5dd76baf8,DAT_1e5dd76bb00,param_1);
  if (local_res8 == lVar3) {
    if (lVar6 != lVar3) {
      sVar1 = *(size_t *)(param_1 + 0x30);
      uVar2 = *(ulonglong *)(param_1 + 0x38);
      uVar7 = 0;
      do {
        _Buf2 = (void *)(param_1 + 0x20);
        if (0xf < uVar2) {
          _Buf2 = *(void **)(param_1 + 0x20);
        }
        _Buf1 = (undefined8 *)(lVar6 + 0x20);
        _Size = *(size_t *)(lVar6 + 0x30);
        if (0xf < *(ulonglong *)(lVar6 + 0x38)) {
          _Buf1 = (undefined8 *)*_Buf1;
        }
        if (_Size == sVar1) {
          if (_Size == 0) {
            bVar8 = true;
          }
          else {
            iVar4 = memcmp(_Buf1,_Buf2,_Size);
            bVar8 = iVar4 == 0;
          }
        }
        else {
          bVar8 = false;
        }
        uVar5 = uVar7 + 1;
        if (!bVar8) {
          uVar5 = uVar7;
        }
        lVar6 = lVar6 + 200;
        uVar7 = uVar5;
      } while (lVar6 != lVar3);
      if (0x31 < uVar5) {
        return;
      }
    }
    if (lVar3 != DAT_1e5dd76bb08) {
      FUN_1e5dcf3e860();
      DAT_1e5dd76bb00 = DAT_1e5dd76bb00 + 200;
      return;
    }
    FUN_1e5dcf3de20();
  }
  return;
}

