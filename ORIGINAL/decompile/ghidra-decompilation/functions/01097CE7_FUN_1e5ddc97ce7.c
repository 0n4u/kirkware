/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc97ce7
 * RVA: 0x1097CE7
 * Ghidra symbol: FUN_1e5ddc97ce7
 * Signature: undefined FUN_1e5ddc97ce7(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddc97e32 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc97ce7(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char cVar2;
  undefined8 in_RAX;
  undefined4 unaff_ESI;
  undefined4 *unaff_RDI;
  
  *unaff_RDI = (int)in_RAX;
  cVar2 = (char)in_RAX + -0x2e;
  LOCK();
  *(undefined4 *)(param_2 + -0x4f32e275) = unaff_ESI;
  UNLOCK();
  if (-1 < cVar2) {
    *(int *)(param_1 + -0x67) =
         *(int *)(param_1 + -0x67) + (int)&stack0x00000000 +
         (uint)(0x4c1fa4f0 < (uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar2));
    pcVar1 = (code *)swi(3);
    (*pcVar1)(param_1,0xa8236605);
    return;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586(param_1,CONCAT11(0x77,(char)param_2),param_3,param_4);
  return;
}

