/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda95689
 * RVA: 0xE95689
 * Ghidra symbol: FUN_1e5dda95689
 * Signature: undefined FUN_1e5dda95689(void)
 */

void FUN_1e5dda95689(int param_1,uint param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong in_RAX;
  char *pcVar4;
  byte unaff_BL;
  byte bVar5;
  undefined7 unaff_00000019;
  undefined8 *puVar6;
  uint unaff_EBP;
  uint unaff_EDI;
  byte in_CF;
  bool in_OF;
  
  if (!in_OF) {
    bVar5 = unaff_BL ^ (byte)param_1;
    pcVar4 = (char *)(CONCAT71((int7)((ulonglong)in_RAX >> 8),0xf2) & 0xffffffff);
    puVar6 = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff);
    if ('\0' < (char)bVar5) {
      puVar6 = (undefined8 *)(ulonglong)unaff_EDI;
    }
    uVar3 = *puVar6;
    *pcVar4 = *pcVar4 + (byte)param_1;
    out((short)uVar3,param_1);
    *(char *)CONCAT71(unaff_00000019,bVar5) =
         *(char *)CONCAT71(unaff_00000019,bVar5) + (char)((ulonglong)uVar3 >> 8);
    return;
  }
  piVar1 = (int *)(CONCAT71(unaff_00000019,unaff_BL) + 0x4f + in_RAX * 4);
  *piVar1 = *piVar1 + param_1 +
            (uint)(CARRY4(param_2,unaff_EBP) || CARRY4(param_2 + unaff_EBP,(uint)in_CF));
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

