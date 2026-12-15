/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ba20
 * RVA: 0x40BA20
 * Ghidra symbol: FUN_1e5dd00ba20
 * Signature: undefined FUN_1e5dd00ba20(void)
 */

ulonglong FUN_1e5dd00ba20(longlong param_1,undefined8 param_2,char *param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_res8 [8];
  
  puVar5 = *(uint **)(param_1 + 0x10);
  uVar7 = 0;
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar8 = uVar7;
    puVar3 = puVar5;
    if (*(longlong *)(puVar5 + 0x26) != 0) {
      do {
        puVar6 = puVar3 + 0xe;
        plVar1 = *(longlong **)(puVar3 + 0xc);
        local_res8[0] = '\0';
        if (((plVar1 != (longlong *)0x0) && (*puVar6 == 0)) && ((char)puVar3[0x16] == '\0')) {
          uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_2,local_res8);
          *puVar6 = uVar2;
          if ((uVar2 != 0) || (local_res8[0] != '\0')) {
            *(undefined1 *)(puVar3 + 0x16) = 1;
          }
        }
        uVar8 = uVar8 + 1;
        puVar3 = puVar6;
      } while (uVar8 < *(ulonglong *)(puVar5 + 0x26));
    }
    *param_3 = '\x01';
    if (*(longlong *)(puVar5 + 0x26) != 0) {
      puVar3 = puVar5 + 0x16;
      uVar8 = uVar7;
      do {
        if ((char)*puVar3 == '\0') {
          *param_3 = '\0';
        }
        uVar4 = *(ulonglong *)(puVar5 + 0x26);
        uVar8 = uVar8 + 1;
        puVar3 = puVar3 + 0xe;
      } while (uVar8 < uVar4);
      if (*param_3 != '\0') {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar5 = puVar5 + 0xe;
          uVar2 = *puVar5;
          if (uVar2 == 0) {
            uVar2 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar2;
        }
      }
    }
    FUN_1e5dcfe91e0(param_2,param_1,"shutdown -> %d, done=%d",uVar7,*param_3);
    return uVar7;
  }
  *param_3 = '\x01';
  return 0;
}

