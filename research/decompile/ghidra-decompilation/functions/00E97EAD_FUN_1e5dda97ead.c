/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda97ead
 * RVA: 0xE97EAD
 * Ghidra symbol: FUN_1e5dda97ead
 * Signature: undefined FUN_1e5dda97ead(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda98009 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda97ead(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  unkbyte10 Var5;
  int iVar6;
  longlong in_RAX;
  char cVar7;
  undefined1 uVar8;
  longlong unaff_RBX;
  longlong lVar9;
  longlong unaff_RBP;
  longlong unaff_RDI;
  undefined2 in_DS;
  unkbyte10 in_ST0;
  undefined8 **local_10;
  
  uVar8 = (undefined1)((ulonglong)param_2 >> 8);
  cVar7 = (char)param_2 + *(char *)(unaff_RBX + 0x1d);
  *(char *)(unaff_RBP + -0x54c3d952) = *(char *)(unaff_RBP + -0x54c3d952) + '\x01';
  pbVar1 = (byte *)(unaff_RDI + 0x6b7def6e);
  *pbVar1 = *pbVar1 | (byte)((ulonglong)in_RAX >> 8);
  bVar3 = *pbVar1;
  Var5 = to_bcd(in_ST0);
  *(unkbyte10 *)(in_RAX + 0x11) = Var5;
  LOCK();
  uVar4 = *(undefined1 *)(unaff_RBP + 0x54);
  *(undefined1 *)(unaff_RBP + 0x54) = (char)unaff_RBX;
  lVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar4);
  UNLOCK();
  if ((char)bVar3 < '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)in_RAX != -0x18f5db4d) {
    pcVar2 = (char *)(lVar9 + -0x3625116d);
    *pcVar2 = *pcVar2 + cVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = *(int *)(unaff_RDI + 4);
  *(undefined2 *)
   (lVar9 + 0x4814853 + CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(uVar8,cVar7)) * 2) =
       in_DS;
  out(CONCAT11(uVar8,cVar7),(iVar6 != 0) + 0x9cU & 0xaa);
  out(DAT_7979c59e,CONCAT11(uVar8,cVar7));
  local_10 = &local_10;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd997586(param_1,cVar7,param_3);
  return;
}

