/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf673a0
 * RVA: 0x3673A0
 * Ghidra symbol: FUN_1e5dcf673a0
 * Signature: undefined FUN_1e5dcf673a0(void)
 */

undefined4 FUN_1e5dcf673a0(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  void *_Buf2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong _Size;
  
  if ((*param_1 >> 0x3e & 1) != 0) {
    uVar6 = 0;
    uVar7 = (longlong)*param_1 >> 0x3f & 0xfffffffffffffff8;
    uVar1 = *(ulonglong *)((uVar7 - 8) + param_1[1]);
    if (uVar1 != 0) {
      _Buf2 = (void *)*param_2;
      uVar3 = param_2[1];
      puVar2 = *(undefined8 **)((uVar7 - 0x10) + param_1[1]);
      puVar5 = puVar2;
      do {
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (*(char *)((longlong)*puVar5 + uVar7) != '\0');
        _Size = uVar7;
        if (uVar3 <= uVar7) {
          _Size = uVar3;
        }
        iVar4 = memcmp((void *)*puVar5,_Buf2,_Size);
        if ((iVar4 == 0) && (uVar7 == uVar3)) {
          return *(undefined4 *)(puVar2 + uVar6 * 2 + 1);
        }
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 2;
      } while (uVar6 < uVar1);
    }
  }
  return 0xffffffff;
}

