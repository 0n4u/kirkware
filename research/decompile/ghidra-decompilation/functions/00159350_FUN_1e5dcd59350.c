/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd59350
 * RVA: 0x159350
 * Ghidra symbol: FUN_1e5dcd59350
 * Signature: undefined FUN_1e5dcd59350(void)
 */

undefined8 FUN_1e5dcd59350(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *****pppppuVar6;
  undefined8 *****pppppuVar7;
  undefined8 ****local_188;
  ulonglong uStack_180;
  longlong local_178;
  ulonglong uStack_170;
  undefined8 ****local_168;
  ulonglong uStack_160;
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
  puVar5 = (undefined8 *)thunk_FUN_1e5dd09bee4(0xc);
  FUN_1e5dd05a550(puVar5,0xc);
  local_158 = 0xc;
  uStack_150 = 0xf;
  local_168 = (undefined8 ****)*puVar5;
  uStack_160 = (ulonglong)*(uint *)(puVar5 + 1);
  thunk_FUN_1e5dcd2e250(puVar5);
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
  pppppuVar7 = &local_188;
  if (0xf < uStack_170) {
    pppppuVar7 = (undefined8 *****)local_188;
  }
  pppppuVar6 = (undefined8 *****)(local_178 + (longlong)pppppuVar7);
  for (; pppppuVar7 != pppppuVar6; pppppuVar7 = (undefined8 *****)((longlong)pppppuVar7 + 1)) {
    uVar2 = *(undefined1 *)pppppuVar7;
    puVar5 = (undefined8 *)FUN_1e5dd0a0c5c(&local_168,2);
    (*(code *)*puVar5)(local_100 + (longlong)*(int *)(local_108 + 4) + -8,puVar5[1]);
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
  uVar4 = uStack_130;
  local_188 = (undefined8 ****)CONCAT71(uStack_147,local_148);
  uStack_180 = uStack_140;
  local_178 = local_138;
  uStack_170 = uStack_130;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  pppppuVar7 = &local_188;
  if (0xf < uVar4) {
    pppppuVar7 = (undefined8 *****)local_188;
  }
  (*DAT_1e5dd3ea558)(param_1,pppppuVar7);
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

