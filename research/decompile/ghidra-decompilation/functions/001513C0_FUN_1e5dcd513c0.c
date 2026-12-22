/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd513c0
 * RVA: 0x1513C0
 * Ghidra symbol: FUN_1e5dcd513c0
 * Signature: undefined FUN_1e5dcd513c0(void)
 */

undefined8 FUN_1e5dcd513c0(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 ***local_198;
  undefined8 uStack_190;
  longlong local_188;
  ulonglong uStack_180;
  undefined8 ***local_178;
  undefined8 uStack_170;
  longlong local_168;
  ulonglong uStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined1 local_130 [24];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_118 [16];
  longlong local_108;
  undefined1 local_100 [16];
  uint auStack_f0 [16];
  undefined1 auStack_b0 [152];
  
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = (undefined8 ****)0x0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 ****)0x0;
  FUN_1e5dcd511a0(&local_178,&local_198);
  FUN_1e5dcc79690(local_118,1);
  iVar3 = *(int *)(local_108 + 4);
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 | 0x800;
  auStack_b0[*(int *)(local_108 + 4)] = 0x30;
  ppppuVar6 = &local_178;
  if (0xf < uStack_160) {
    ppppuVar6 = (undefined8 ****)local_178;
  }
  ppppuVar5 = (undefined8 ****)(local_168 + (longlong)ppppuVar6);
  for (; ppppuVar6 != ppppuVar5; ppppuVar6 = (undefined8 ****)((longlong)ppppuVar6 + 1)) {
    uVar2 = *(undefined1 *)ppppuVar6;
    puVar4 = (undefined8 *)FUN_1e5dd0a0c5c(local_130,2);
    (*(code *)*puVar4)(local_100 + (longlong)*(int *)(local_108 + 4) + -8,puVar4[1]);
    FUN_1e5dcc37340(&local_108,uVar2);
  }
  FUN_1e5dcc39a80(local_100,&local_158);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_118);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_178 + (-8 - (longlong)local_178[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_178 = (undefined8 ***)CONCAT71(uStack_157,local_158);
  uStack_170 = uStack_150;
  local_168 = local_148;
  uStack_160 = uStack_140;
  FUN_1e5dcc79690(local_118,1);
  iVar3 = *(int *)(local_108 + 4);
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 | 0x800;
  auStack_b0[*(int *)(local_108 + 4)] = 0x30;
  ppppuVar6 = &local_198;
  if (0xf < uStack_180) {
    ppppuVar6 = (undefined8 ****)local_198;
  }
  ppppuVar5 = (undefined8 ****)(local_188 + (longlong)ppppuVar6);
  for (; ppppuVar6 != ppppuVar5; ppppuVar6 = (undefined8 ****)((longlong)ppppuVar6 + 1)) {
    uVar2 = *(undefined1 *)ppppuVar6;
    puVar4 = (undefined8 *)FUN_1e5dd0a0c5c(local_130,2);
    (*(code *)*puVar4)(local_100 + (longlong)*(int *)(local_108 + 4) + -8,puVar4[1]);
    FUN_1e5dcc37340(&local_108,uVar2);
  }
  FUN_1e5dcc39a80(local_100,&local_158);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_118);
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_198 + (-8 - (longlong)local_198[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_198 = (undefined8 ***)CONCAT71(uStack_157,local_158);
  uStack_190 = uStack_150;
  local_188 = local_148;
  uStack_180 = uStack_140;
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  ppppuVar6 = &local_178;
  if (0xf < uStack_160) {
    ppppuVar6 = (undefined8 ****)local_178;
  }
  (*DAT_1e5dd3ea558)(param_1,ppppuVar6,local_168);
  ppppuVar6 = &local_198;
  if (0xf < uStack_180) {
    ppppuVar6 = (undefined8 ****)local_198;
  }
  (*DAT_1e5dd3ea558)(param_1,ppppuVar6);
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) &&
       (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = (undefined8 ***)((ulonglong)local_198 & 0xffffffffffffff00);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 2;
}

