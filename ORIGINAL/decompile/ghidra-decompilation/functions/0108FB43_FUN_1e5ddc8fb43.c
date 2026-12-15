/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8fb43
 * RVA: 0x108FB43
 * Ghidra symbol: FUN_1e5ddc8fb43
 * Signature: undefined FUN_1e5ddc8fb43(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddc8fc6e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc8fb43(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong in_RAX;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  undefined1 *puVar6;
  char *unaff_RDI;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  undefined1 in_SF;
  
  while( true ) {
    uVar5 = in_RAX;
    puVar6 = (undefined1 *)(ulonglong)(uint)(*(int *)(unaff_GS_OFFSET + unaff_RBX) * -0x70ac1a43);
    do {
      if ((bool)in_SF) {
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
        return;
      }
      bVar7 = *(uint *)(unaff_RBP + 0x2cf9f151) < 0x6b3e5eda;
      if (*(uint *)(unaff_RBP + 0x2cf9f151) < 0x6b3e5edb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar4 = (byte)uVar5;
      bVar3 = bVar4 - unaff_RDI[0x72];
      in_SF = (char)(bVar3 - bVar7) < '\0';
      uVar5 = CONCAT71((int7)(uVar5 >> 8),*puVar6);
      if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar6 = puVar6 + 1;
    } while ((byte)unaff_RDI[0x72] <= bVar4 && bVar7 <= bVar3 || (bool)bVar3 == bVar7);
    in_RAX = unaff_RBX & 0xffffffff;
    pcVar1 = unaff_RDI + 1;
    if ((char)in_RAX != *unaff_RDI) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_SF = *(int *)(param_1 + 0x76) - (int)unaff_RBX < 0;
    if (param_1 == 0) break;
    unaff_RDI = unaff_RDI + 2;
    cVar2 = in((short)param_2);
    *pcVar1 = cVar2;
    unaff_RBX = uVar5 & 0xffffffff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

