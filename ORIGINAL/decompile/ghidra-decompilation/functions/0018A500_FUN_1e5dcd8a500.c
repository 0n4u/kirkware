/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8a500
 * RVA: 0x18A500
 * Ghidra symbol: FUN_1e5dcd8a500
 * Signature: undefined FUN_1e5dcd8a500(void)
 */

ulonglong FUN_1e5dcd8a500(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)*param_2;
  uVar3 = (longlong)puVar1 - (longlong)puVar4;
  if (uVar3 == param_2[1] - (longlong)puVar5) {
    while( true ) {
      if (puVar4 == puVar1) {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      _Buf2 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        _Buf2 = (undefined8 *)*puVar5;
      }
      _Size = puVar4[2];
      _Buf1 = puVar4;
      if (0xf < (ulonglong)puVar4[3]) {
        _Buf1 = (undefined8 *)*puVar4;
      }
      if (_Size != puVar5[2]) break;
      if (_Size != 0) {
        iVar2 = memcmp(_Buf1,_Buf2,_Size);
        uVar3 = CONCAT44(extraout_var,iVar2);
        if (iVar2 != 0) break;
      }
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

