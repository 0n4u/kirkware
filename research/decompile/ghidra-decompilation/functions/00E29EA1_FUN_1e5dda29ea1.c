/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda29ea1
 * RVA: 0xE29EA1
 * Ghidra symbol: FUN_1e5dda29ea1
 * Signature: undefined FUN_1e5dda29ea1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda29ea1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong in_RAX;
  char *pcVar3;
  longlong unaff_RBX;
  int unaff_ESI;
  longlong *plVar4;
  longlong *plVar5;
  longlong in_R11;
  byte in_CF;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    *(byte *)(unaff_RBX + -0x7beef0a6) = *(byte *)(unaff_RBX + -0x7beef0a6) << 1 | in_CF;
    pcVar3 = (char *)(in_RAX & 0xffffffffffffffd0);
    *pcVar3 = *pcVar3 + (char)pcVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  plVar4 = (longlong *)(ulonglong)(unaff_ESI + 8);
  plVar5 = plVar4 + 1;
  LOCK();
  UNLOCK();
  *plVar5 = 0x57f9dceb;
  *plVar5 = in_R11;
  *plVar4 = (longlong)plVar5;
  LOCK();
  *plVar5 = *plVar4 + 0x10;
  UNLOCK();
  lVar1 = *plVar5;
  *(undefined8 *)(lVar1 + -8) = param_4;
  *(undefined8 *)(lVar1 + -0x10) = param_4;
  *(longlong *)(lVar1 + -0x10) = *(longlong *)(lVar1 + -0x10) + -0x59fc0c10;
  lVar2 = *(longlong *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -0x10) = param_1;
  *(undefined8 *)(lVar1 + -8) = 0x100085b0;
  thunk_FUN_1e5dd970b70(*(undefined8 *)(lVar1 + -0x10),param_2,param_3,lVar2 + 0x59fc0c10);
  return;
}

