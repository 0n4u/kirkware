/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f2f0
 * RVA: 0x43F2F0
 * Ghidra symbol: FUN_1e5dd03f2f0
 * Signature: undefined FUN_1e5dd03f2f0(void)
 */

ulonglong FUN_1e5dd03f2f0(longlong param_1,char *param_2,size_t param_3)

{
  ulonglong _Size;
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  if (param_3 == 0) {
    return 3;
  }
  if (*(char *)(param_1 + 0x1e) != '\0') {
    *(undefined1 *)(param_1 + 0x1e) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
  }
  iVar2 = strncmp(param_2,"*",param_3);
  uVar4 = uVar5;
  if (iVar2 == 0) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffdf;
  }
  else {
    do {
      _Size = *(ulonglong *)((longlong)&DAT_1e5dd1be3d8 + uVar5);
      if ((_Size <= param_3) &&
         (iVar2 = memcmp(param_2,*(void **)((longlong)&PTR_s_LOGIN_1e5dd1be3d0 + uVar5),_Size),
         iVar2 == 0)) {
        if (param_3 == _Size) {
          uVar1 = (&DAT_1e5dd1be3e0)[uVar4 * 0xc];
        }
        else {
          if (((byte)(param_2[_Size] - 0x2dU) < 0x33) &&
             ((0x43ffffff01ff9U >> ((ulonglong)(byte)(param_2[_Size] - 0x2dU) & 0x3f) & 1) != 0))
          goto LAB_1e5dd03f3bd;
          uVar1 = (&DAT_1e5dd1be3e0)[uVar4 * 0xc];
        }
        if ((uVar1 != 0) && (_Size == param_3)) {
          *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | uVar1;
          return 0;
        }
        break;
      }
LAB_1e5dd03f3bd:
      uVar3 = (int)uVar4 + 1;
      uVar5 = (ulonglong)uVar3 * 0x18;
      uVar4 = (ulonglong)uVar3;
    } while ((&PTR_s_LOGIN_1e5dd1be3d0)[(ulonglong)uVar3 * 3] != (undefined *)0x0);
    uVar5 = 3;
  }
  return uVar5;
}

