/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd5d6d0
 * RVA: 0x15D6D0
 * Ghidra symbol: FUN_1e5dcd5d6d0
 * Signature: undefined FUN_1e5dcd5d6d0(void)
 */

undefined8 FUN_1e5dcd5d6d0(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  undefined8 ****local_188;
  undefined8 uStack_180;
  longlong local_178;
  ulonglong uStack_170;
  undefined8 ****local_168;
  undefined8 uStack_160;
  longlong local_158;
  ulonglong uStack_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_118 [16];
  longlong local_108;
  undefined1 local_100 [16];
  uint auStack_f0 [16];
  undefined1 auStack_b0 [152];
  
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0xf;
  local_188 = (undefined8 ****)0x0;
  puVar9 = (undefined8 *)thunk_FUN_1e5dd09bee4(0x20);
  FUN_1e5dd05a550(puVar9,0x20);
  uStack_160 = 0;
  local_168 = (undefined8 ****)FUN_1e5dcc108e0(0x30);
  local_158 = 0x20;
  uStack_150 = 0x2f;
  ppppuVar7 = (undefined8 ****)puVar9[1];
  *local_168 = (undefined8 ****)*puVar9;
  local_168[1] = ppppuVar7;
  uVar4 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar5 = *(undefined4 *)(puVar9 + 3);
  uVar6 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(local_168 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)local_168 + 0x14) = uVar4;
  *(undefined4 *)(local_168 + 3) = uVar5;
  *(undefined4 *)((longlong)local_168 + 0x1c) = uVar6;
  *(undefined1 *)(local_168 + 4) = 0;
  thunk_FUN_1e5dcd2e250(puVar9);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = local_168;
  uStack_180 = uStack_160;
  local_178 = local_158;
  uStack_170 = uStack_150;
  FUN_1e5dcc79690(local_118,1);
  iVar3 = *(int *)(local_108 + 4);
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 | 0x800;
  auStack_b0[*(int *)(local_108 + 4)] = 0x30;
  pppppuVar11 = &local_188;
  if (0xf < uStack_170) {
    pppppuVar11 = (undefined8 *****)local_188;
  }
  pppppuVar10 = (undefined8 *****)(local_178 + (longlong)pppppuVar11);
  for (; pppppuVar11 != pppppuVar10; pppppuVar11 = (undefined8 *****)((longlong)pppppuVar11 + 1)) {
    uVar2 = *(undefined1 *)pppppuVar11;
    puVar9 = (undefined8 *)FUN_1e5dd0a0c5c(&local_168,2);
    (*(code *)*puVar9)(local_100 + (longlong)*(int *)(local_108 + 4) + -8,puVar9[1]);
    FUN_1e5dcc37340(&local_108,uVar2);
  }
  FUN_1e5dcc39a80(local_100,&local_148);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_118);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar8 = uStack_130;
  local_188 = (undefined8 ****)CONCAT71(uStack_147,local_148);
  uStack_180 = uStack_140;
  local_178 = local_138;
  uStack_170 = uStack_130;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  pppppuVar11 = &local_188;
  if (0xf < uVar8) {
    pppppuVar11 = (undefined8 *****)local_188;
  }
  (*DAT_1e5dd3ea558)(param_1,pppppuVar11);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

