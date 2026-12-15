/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7eef0
 * RVA: 0x27EEF0
 * Ghidra symbol: FUN_1e5dce7eef0
 * Signature: undefined FUN_1e5dce7eef0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce7effc) */
/* WARNING: Removing unreachable block (ram,0x01e5dce7f029) */

void FUN_1e5dce7eef0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  pcVar6 = (char *)FUN_1e5dcc108e0(0x30);
  builtin_strncpy(pcVar6,"compiled on: Aug  3 2026 15:01:43",0x22);
  puVar5 = DAT_1e5dd76e498;
  if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
    FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
  }
  else {
    *DAT_1e5dd76e498 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar7 = (undefined4 *)FUN_1e5dcc108e0(0x30);
    *puVar5 = puVar7;
    puVar5[2] = 0x21;
    puVar5[3] = 0x2f;
    uVar1 = *(undefined4 *)(pcVar6 + 4);
    uVar2 = *(undefined4 *)(pcVar6 + 8);
    uVar3 = *(undefined4 *)(pcVar6 + 0xc);
    *puVar7 = *(undefined4 *)pcVar6;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    uVar4 = *(undefined8 *)(pcVar6 + 0x18);
    *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(pcVar6 + 0x10);
    *(undefined8 *)(puVar7 + 6) = uVar4;
    *(undefined2 *)(puVar7 + 8) = *(undefined2 *)(pcVar6 + 0x20);
    *(undefined4 *)(puVar5 + 4) = 3;
    DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
  }
  thunk_FUN_1e5dcd2e250(pcVar6);
  return;
}

