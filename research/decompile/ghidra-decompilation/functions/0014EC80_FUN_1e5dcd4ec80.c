/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ec80
 * RVA: 0x14EC80
 * Ghidra symbol: FUN_1e5dcd4ec80
 * Signature: undefined FUN_1e5dcd4ec80(void)
 */

undefined8 FUN_1e5dcd4ec80(undefined8 param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_120 [24];
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_108 [16];
  longlong local_f8;
  undefined1 local_f0 [16];
  uint auStack_e0 [16];
  undefined1 auStack_a0 [152];
  
  FUN_1e5dcc79690(local_108,1);
  iVar3 = *(int *)(local_f8 + 4);
  puVar1 = (uint *)((longlong)auStack_e0 + (longlong)iVar3);
  *puVar1 = *puVar1 & 0xfffff9ff;
  puVar1 = (uint *)((longlong)auStack_e0 + (longlong)iVar3);
  *puVar1 = *puVar1 | 0x800;
  auStack_a0[*(int *)(local_f8 + 4)] = 0x30;
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  puVar5 = (undefined8 *)(param_2[2] + (longlong)puVar6);
  for (; puVar6 != puVar5; puVar6 = (undefined8 *)((longlong)puVar6 + 1)) {
    uVar2 = *(undefined1 *)puVar6;
    puVar4 = (undefined8 *)FUN_1e5dd0a0c5c(local_120,2);
    (*(code *)*puVar4)(local_f0 + (longlong)*(int *)(local_f8 + 4) + -8,puVar4[1]);
    FUN_1e5dcc37340(&local_f8,uVar2);
  }
  FUN_1e5dcc39a80(local_f0,param_1);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_108);
  return param_1;
}

