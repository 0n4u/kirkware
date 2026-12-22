/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4f260
 * RVA: 0x14F260
 * Ghidra symbol: FUN_1e5dcd4f260
 * Signature: undefined FUN_1e5dcd4f260(void)
 */

undefined8 FUN_1e5dcd4f260(undefined8 param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined8 ***local_148 [2];
  longlong local_138;
  ulonglong local_130;
  undefined1 local_128 [16];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_118 [16];
  longlong local_108;
  undefined1 local_100 [16];
  uint auStack_f0 [16];
  undefined1 auStack_b0 [152];
  
  FUN_1e5dcc52d50(local_148,param_1,1);
  FUN_1e5dcc79690(local_118,1);
  iVar3 = *(int *)(local_108 + 4);
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_f0 + (longlong)iVar3);
  *puVar1 = *puVar1 | 0x800;
  auStack_b0[*(int *)(local_108 + 4)] = 0x30;
  ppppuVar7 = local_148;
  if (0xf < local_130) {
    ppppuVar7 = (undefined8 ****)local_148[0];
  }
  ppppuVar6 = (undefined8 ****)(local_138 + (longlong)ppppuVar7);
  for (; ppppuVar7 != ppppuVar6; ppppuVar7 = (undefined8 ****)((longlong)ppppuVar7 + 1)) {
    uVar2 = *(undefined1 *)ppppuVar7;
    puVar4 = (undefined8 *)FUN_1e5dd0a0c5c(local_128,2);
    (*(code *)*puVar4)(local_100 + (longlong)*(int *)(local_108 + 4) + -8,puVar4[1]);
    FUN_1e5dcc37340(&local_108,uVar2);
  }
  FUN_1e5dcc39a80(local_100,&local_168);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_118);
  puVar5 = &local_168;
  if (0xf < uStack_150) {
    puVar5 = (undefined1 *)CONCAT71(uStack_167,local_168);
  }
  (*DAT_1e5dd3ea558)(param_1,puVar5);
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  if (0xf < local_130) {
    if ((0xfff < local_130 + 1) &&
       ((undefined1 *)0x1f <
        (undefined1 *)((longlong)local_148[0] + (-8 - (longlong)local_148[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

