/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd41fd
 * RVA: 0xFD41FD
 * Ghidra symbol: FUN_1e5ddbd41fd
 * Signature: undefined FUN_1e5ddbd41fd(void)
 */

void FUN_1e5ddbd41fd(void)

{
  undefined8 in_RAX;
  int unaff_EBX;
  int unaff_ESI;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  
  if (unaff_EBX + unaff_ESI == 0 || SCARRY4(unaff_EBX,unaff_ESI) != unaff_EBX + unaff_ESI < 0) {
    register0x00000020 = (BADSPACEBASE *)local_res8;
    in_RAX = local_res10;
  }
  *(undefined8 *)((longlong)register0x00000020 + 8) = unaff_R15;
  *(undefined8 *)register0x00000020 = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R13;
  *(undefined8 *)((longlong)register0x00000020 + 8) = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

