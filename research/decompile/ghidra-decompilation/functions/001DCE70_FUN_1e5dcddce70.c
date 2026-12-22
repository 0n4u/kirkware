/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddce70
 * RVA: 0x1DCE70
 * Ghidra symbol: FUN_1e5dcddce70
 * Signature: undefined FUN_1e5dcddce70(void)
 */

undefined8 FUN_1e5dcddce70(void)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  
  lVar4 = DAT_1e5dd3ea8c8;
  iVar1 = *(int *)(DAT_1e5dd3ea8c8 + 0x49b8);
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((iVar1 != 0) && (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar1)) {
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x40d4);
    if (iVar6 == -1) {
      iVar6 = 0;
    }
    if ((*(char *)((longlong)iVar6 + 0xe50 + DAT_1e5dd3ea8c8) != '\0') &&
       (*(char *)(lVar3 + 0xbb) == '\0')) {
      *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x40b5) = 0;
      uVar2 = *(undefined4 *)
               (*(longlong *)(lVar3 + 0xf8) + -4 + (longlong)*(int *)(lVar3 + 0xf0) * 4);
      cVar5 = FUN_1e5dcdd4720(iVar6,0xbf800000);
      *(undefined4 *)(lVar4 + 0x4980) = 0xf;
      *(undefined1 *)(lVar4 + 0x4984) = 1;
      *(bool *)(lVar4 + 0x4b64) = *(char *)(lVar4 + 0x4b65) != '\0';
      *(undefined2 *)(lVar4 + 0x4ba8) = 0;
      if (cVar5 != '\0') {
        if (*(char *)(lVar4 + 0x4d30) == '\0') {
          FUN_1e5dcddcdc0();
          *(int *)(lVar4 + 0x4d4c) = iVar1;
          *(undefined4 *)(lVar4 + 0x4d50) = uVar2;
          *(undefined1 *)(lVar4 + 0x4d30) = 1;
          *(undefined4 *)(lVar4 + 0x4d34) = 0;
          *(int *)(lVar4 + 0x4d3c) = iVar6;
          if (iVar1 == *(int *)(lVar4 + 0x40a8)) {
            *(undefined1 *)(lVar4 + 0x40b6) = 1;
          }
        }
        *(undefined4 *)(lVar4 + 0x4d38) = *(undefined4 *)(lVar4 + 0x3fa0);
        *(undefined1 *)(lVar4 + 0x4d31) = 1;
        lVar3 = DAT_1e5dd3ea8c8;
        if ((*(int *)(lVar4 + 0x4da0) != 0) && ((*(uint *)(lVar4 + 0x4d94) & 0x1000) != 0)) {
          FUN_1e5dcdd0520("##Tooltip_Hidden",0,0x20c0347);
          lVar3 = *(longlong *)(lVar3 + 0x4048);
          *(undefined1 *)(lVar3 + 0xbb) = 1;
          *(undefined1 *)(lVar3 + 0xbd) = 1;
          *(undefined1 *)(lVar3 + 0xd8) = 1;
          *(uint *)(lVar4 + 0x49c0) = *(uint *)(lVar4 + 0x49c0) & 0xfffffffe;
          return 1;
        }
        FUN_1e5dcdd7b70(0);
        *(uint *)(lVar4 + 0x49c0) = *(uint *)(lVar4 + 0x49c0) & 0xfffffffe;
        return 1;
      }
    }
  }
  return 0;
}

