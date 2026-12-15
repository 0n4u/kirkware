/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb029a0
 * RVA: 0xF029A0
 * Ghidra symbol: FUN_1e5ddb029a0
 * Signature: undefined FUN_1e5ddb029a0(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb029a0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  
  if (param_1 + -1 == 0) {
    uVar3 = (in_EAX ^ 0xd4b2701e) + 0x971b875e;
    pcVar2 = (code *)swi(0xf5);
    uVar4 = (*pcVar2)();
    *(uint *)((ulonglong)uVar3 + 0x6d) = uVar3;
    *(undefined8 *)((ulonglong)uVar4 - 8) = 0x1e5ddb029bc;
    func_0x01e5de09b5f0();
    FUN_1e5ddc0a596();
    return;
  }
  puVar1 = (uint *)(CONCAT71((int7)((ulonglong)(param_1 + -1) >> 8),0x53) + -0x2f + param_2 * 8);
  *puVar1 = *puVar1 ^ 0x324c4e99;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

