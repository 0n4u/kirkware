/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60320
 * RVA: 0x360320
 * Ghidra symbol: FUN_1e5dcf60320
 * Signature: undefined FUN_1e5dcf60320(void)
 */

longlong * FUN_1e5dcf60320(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar7;
  ulonglong _Size;
  
  lVar1 = *param_1;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = lVar1;
  puVar7 = *(undefined8 **)(lVar1 + 8);
  *param_2 = (longlong)puVar7;
  if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    do {
      *param_2 = (longlong)puVar7;
      _Buf1 = puVar7 + 4;
      _Buf2 = param_3;
      if (0xf < uVar3) {
        _Buf2 = (undefined8 *)*param_3;
      }
      uVar4 = puVar7[6];
      if (0xf < (ulonglong)puVar7[7]) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      _Size = uVar4;
      if (uVar2 < uVar4) {
        _Size = uVar2;
      }
      iVar5 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar5 == 0) {
        if (uVar2 <= uVar4) goto LAB_1e5dcf603a6;
LAB_1e5dcf603db:
        puVar7 = (undefined8 *)puVar7[2];
        uVar6 = 0;
      }
      else {
        if (iVar5 < 0) goto LAB_1e5dcf603db;
LAB_1e5dcf603a6:
        param_2[2] = (longlong)puVar7;
        uVar6 = 1;
        puVar7 = (undefined8 *)*puVar7;
      }
      *(undefined4 *)(param_2 + 1) = uVar6;
    } while (*(char *)((longlong)puVar7 + 0x19) == '\0');
  }
  return param_2;
}

