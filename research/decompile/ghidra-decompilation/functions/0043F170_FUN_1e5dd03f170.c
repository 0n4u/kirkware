/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f170
 * RVA: 0x43F170
 * Ghidra symbol: FUN_1e5dd03f170
 * Signature: undefined FUN_1e5dd03f170(void)
 */

undefined2 FUN_1e5dd03f170(void *param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong _Size;
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar4 = uVar3;
  do {
    _Size = *(ulonglong *)((longlong)&DAT_1e5dd1be3d8 + uVar3);
    if ((_Size <= param_2) &&
       (iVar2 = memcmp(param_1,*(void **)((longlong)&PTR_s_LOGIN_1e5dd1be3d0 + uVar3),_Size),
       iVar2 == 0)) {
      if (param_3 != (ulonglong *)0x0) {
        *param_3 = _Size;
      }
      if (param_2 == *(ulonglong *)((longlong)&DAT_1e5dd1be3d8 + uVar3)) {
        return (&DAT_1e5dd1be3e0)[uVar4 * 0xc];
      }
      bVar1 = *(char *)(*(ulonglong *)((longlong)&DAT_1e5dd1be3d8 + uVar3) + (longlong)param_1) -
              0x2d;
      if ((0x32 < bVar1) || ((0x43ffffff01ff9U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        return (&DAT_1e5dd1be3e0)[uVar4 * 0xc];
      }
    }
    uVar4 = (ulonglong)((int)uVar4 + 1);
    uVar3 = uVar4 * 0x18;
    if ((&PTR_s_LOGIN_1e5dd1be3d0)[uVar4 * 3] == (undefined *)0x0) {
      return 0;
    }
  } while( true );
}

