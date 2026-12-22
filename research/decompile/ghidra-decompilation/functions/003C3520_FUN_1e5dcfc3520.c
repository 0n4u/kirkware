/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc3520
 * RVA: 0x3C3520
 * Ghidra symbol: FUN_1e5dcfc3520
 * Signature: undefined FUN_1e5dcfc3520(void)
 */

ulonglong FUN_1e5dcfc3520(longlong *param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  ushort uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint local_res10 [6];
  
  if (0xffff < param_2) {
    return 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_res10[0] = param_2;
    uVar4 = FUN_1e5dcfd1140(param_1,local_res10,0);
    return uVar4;
  }
  lVar1 = *param_1;
  lVar10 = param_1[3];
  uVar11 = (uint)(*(byte *)(lVar10 + 7) >> 1) | (uint)*(byte *)(lVar10 + 6) << 7;
  uVar8 = 0;
  if (uVar11 != 0) {
    uVar2 = uVar11 * 2;
    uVar4 = (ulonglong)uVar2;
    uVar5 = 0;
    uVar8 = 0;
    if (uVar11 != 0) {
      puVar7 = (undefined1 *)(lVar10 + 0xe + uVar4 + (ulonglong)uVar2 * 2);
      lVar10 = lVar10 + 0xd;
      while( true ) {
        puVar7 = puVar7 + 2;
        uVar9 = (uint)CONCAT11(*(undefined1 *)(lVar10 + 1),*(undefined1 *)(lVar10 + 2));
        uVar6 = (uint)CONCAT11(puVar7[uVar4 * -2],puVar7[(ulonglong)uVar2 * -2 + 1]);
        uVar8 = 0;
        if (param_2 < uVar6) break;
        if (param_2 <= uVar9) {
          uVar12 = (int)(short)((ushort)(byte)puVar7[-uVar4] << 8) | (uint)(byte)puVar7[1 - uVar4];
          uVar3 = CONCAT11(*puVar7,(puVar7 + (1 - uVar4))[uVar4]);
          uVar8 = (uint)uVar3;
          if (((uVar5 < uVar11 - 1) || (uVar6 != 0xffff)) || (uVar9 != 0xffff)) {
LAB_1e5dcfc3697:
            if (uVar8 == 0xffff) goto LAB_1e5dcfc36b5;
            if (uVar3 != 0) {
              uVar4 = (ulonglong)(uVar8 + (param_2 - uVar6) * 2);
              uVar8 = 0;
              if ((CONCAT11(puVar7[uVar4],puVar7[uVar4 + 1]) != 0) &&
                 (uVar8 = uVar12 + CONCAT11(puVar7[uVar4],puVar7[uVar4 + 1]) & 0xffff,
                 *(uint *)(lVar1 + 0x10) <= uVar8)) {
                uVar8 = 0;
              }
              break;
            }
          }
          else if (uVar3 != 0) {
            if (puVar7 + (ulonglong)uVar8 + 2 <=
                (undefined1 *)((ulonglong)*(uint *)(lVar1 + 0x298) + *(longlong *)(lVar1 + 0x290)))
            goto LAB_1e5dcfc3697;
            uVar12 = 1;
          }
          uVar8 = uVar12 + param_2 & 0xffff;
          break;
        }
LAB_1e5dcfc36b5:
        uVar5 = uVar5 + 1;
        lVar10 = lVar10 + 2;
        uVar8 = 0;
        if (uVar11 <= uVar5) break;
      }
    }
  }
  return (ulonglong)uVar8;
}

