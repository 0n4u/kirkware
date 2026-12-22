/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9e9a0
 * RVA: 0x39E9A0
 * Ghidra symbol: FUN_1e5dcf9e9a0
 * Signature: undefined FUN_1e5dcf9e9a0(void)
 */

ulonglong FUN_1e5dcf9e9a0(longlong param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  char *_Str2;
  uint uVar7;
  
  lVar4 = *(longlong *)(param_1 + 1000);
  if (*(char *)(lVar4 + 0x24) == '\x02') {
    uVar3 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_1e5dd1979c4);
    lVar4 = FUN_1e5dcf7cfc0(uVar3,"glyph-dict",0);
    if ((lVar4 != 0) && (*(code **)(lVar4 + 8) != (code *)0x0)) {
      uVar5 = (**(code **)(lVar4 + 8))(param_1,param_2);
      return uVar5;
    }
  }
  else {
    lVar6 = FUN_1e5dcf7cfc0(*(longlong *)(param_1 + 0x90),"postscript-cmaps",1);
    if ((lVar6 != 0) && (uVar5 = 0, *(int *)(lVar4 + 0x20) != 0)) {
      do {
        uVar1 = *(ushort *)(*(longlong *)(lVar4 + 0x4d8) + uVar5 * 2);
        if (uVar1 < 0x187) {
          _Str2 = (char *)(**(code **)(lVar6 + 0x28))();
        }
        else {
          uVar7 = uVar1 - 0x187;
          if (uVar7 < *(uint *)(lVar4 + 0x5c0)) {
            _Str2 = *(char **)(*(longlong *)(lVar4 + 0x5c8) + (ulonglong)uVar7 * 8);
          }
          else {
            _Str2 = (char *)0x0;
          }
        }
        if ((_Str2 != (char *)0x0) && (iVar2 = strcmp(param_2,_Str2), iVar2 == 0)) {
          return uVar5;
        }
        uVar7 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar4 + 0x20));
    }
  }
  return 0;
}

