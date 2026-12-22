/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcac00
 * RVA: 0x3CAC00
 * Ghidra symbol: FUN_1e5dcfcac00
 * Signature: undefined FUN_1e5dcfcac00(void)
 */

ulonglong FUN_1e5dcfcac00(longlong param_1,char *param_2)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  char *_Str2;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  if ((-1 < (int)uVar4) &&
     ((uVar5 = 0, uVar6 = 0xffffffff, 0xfffffffe < uVar4 || (uVar6 = uVar4, uVar4 != 0)))) {
    do {
      uVar4 = (uint)uVar5;
      if ((uVar4 < *(ushort *)(param_1 + 0x174)) &&
         (lVar2 = *(longlong *)(param_1 + 0x2d8), lVar2 != 0)) {
        _Str2 = (char *)(**(code **)(lVar2 + 0x20))(0);
        iVar3 = *(int *)(param_1 + 0x270);
        if ((iVar3 == 0x20000) || (iVar3 == 0x25000)) {
          if (((*(char *)(param_1 + 0x358) != '\0') ||
              (iVar3 = FUN_1e5dcfcc670(param_1), iVar3 == 0)) &&
             (uVar4 < *(ushort *)(param_1 + 0x35a))) {
            uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x360) + uVar5 * 2);
            if (uVar1 < 0x102) {
              _Str2 = (char *)(**(code **)(lVar2 + 0x20))((ulonglong)uVar1);
            }
            else {
              _Str2 = *(char **)(*(longlong *)(param_1 + 0x368) + -0x810 + (ulonglong)uVar1 * 8);
            }
          }
        }
        else if ((iVar3 == 0x10000) && (*(short *)(param_1 + 0x174) == 0x102)) {
          _Str2 = (char *)(**(code **)(lVar2 + 0x20))(uVar5);
        }
        iVar3 = strcmp(param_2,_Str2);
        if (iVar3 == 0) {
          return uVar5;
        }
      }
      uVar5 = (ulonglong)(uVar4 + 1);
    } while (uVar4 + 1 < uVar6);
  }
  return 0;
}

