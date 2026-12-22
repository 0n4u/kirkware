/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadb21e
 * RVA: 0xEDB21E
 * Ghidra symbol: FUN_1e5ddadb21e
 * Signature: undefined FUN_1e5ddadb21e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadb21e(uint param_1,ulonglong param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int in_EAX;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  uint unaff_EBX;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined1 auStackX_8 [32];
  
  pcVar7 = (char *)(ulonglong)(param_1 & unaff_EBX);
  puVar8 = (ulonglong *)auStackX_8;
  uVar5 = (ulonglong)(in_EAX + 0x5d6034f9);
  do {
    pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar7 >> 8),
                              (byte)pcVar7 ^ *(byte *)(param_2 - 0x7a));
    *unaff_RDI = *unaff_RSI;
    cVar4 = (char)puVar8;
    puVar9 = (ulonglong *)(uVar5 & 0xffffffff);
    *pcVar6 = *pcVar6 + cVar4;
    param_2 = (ulonglong)(uint)((int)puVar8 >> 0x1f);
    pcVar7 = pcVar6 + -1;
    if (pcVar7 == (char *)0x0 || *pcVar6 == '\0') {
      return;
    }
    pcVar6 = pcVar6 + 0x1369e44a;
    bVar3 = (byte)pcVar7 & 0x1f;
    cVar1 = *pcVar6;
    *pcVar6 = *pcVar6 << bVar3;
    bVar2 = ((ulonglong)pcVar7 & 0x1f) != 0;
    uVar5 = *puVar9;
    puVar8 = puVar9 + 1;
    unaff_RSI = unaff_RSI + 1;
    unaff_RDI = unaff_RDI + 1;
  } while ((bool)((bVar3 == 1) *
                 ((((ulonglong)pcVar7 & 0x1f) != 0) * ((char)(cVar1 << bVar3 - 1) < '\0') ^
                 *pcVar6 < '\0')) == (!bVar2 && cVar4 < '\0' || bVar2 && *pcVar6 < '\0'));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

