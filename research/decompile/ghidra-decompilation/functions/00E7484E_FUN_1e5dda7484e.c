/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7484e
 * RVA: 0xE7484E
 * Ghidra symbol: FUN_1e5dda7484e
 * Signature: undefined FUN_1e5dda7484e(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5dda74928 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7484e(undefined8 param_1,undefined2 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  int *unaff_RBX;
  longlong unaff_RSI;
  longlong unaff_RDI;
  longlong unaff_GS_OFFSET;
  byte in_CF;
  
  pbVar1 = (byte *)(unaff_GS_OFFSET + unaff_RSI + 0x31e7f655f);
  bVar3 = 0x3e - *pbVar1;
  if ((SBORROW1('>',*pbVar1) != SBORROW1(bVar3,in_CF)) != (char)(bVar3 - in_CF) < '\0') {
    *unaff_RBX = *unaff_RBX + (int)CONCAT71(0xede0bf,bVar3 - in_CF) +
                 (uint)(0x3e < *pbVar1 || bVar3 < in_CF);
    FUN_1e5ddafe3bd();
    return;
  }
  uVar2 = in(param_2);
  *(undefined4 *)(unaff_RDI + 1) = uVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(0xc7e2effc,param_2,param_3);
  return;
}

