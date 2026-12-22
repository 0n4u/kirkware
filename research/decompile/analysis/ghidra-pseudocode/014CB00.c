/* Ghidra decompilation of payload RVA 0x14CB00.
   Recorded boundary 428 bytes; Ghidra body 428 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0014cb00(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uStackX_8;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  uStackX_8 = FUN_00057130(param_2);
  uVar7 = 0xcbf29ce484222325;
  plVar4 = (longlong *)
           ((((uStackX_8 >> 0x30 & 0xff ^
              ((((((uStackX_8 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uStackX_8 >> 8 & 0xff)
                  * 0x100000001b3 ^ uStackX_8 >> 0x10 & 0xff) * 0x100000001b3 ^
                uStackX_8 >> 0x18 & 0xff) * 0x100000001b3 ^ uStackX_8 >> 0x20 & 0xff) *
               0x100000001b3 ^ uStackX_8 >> 0x28 & 0xff) * 0x100000001b3) * 0x100000001b3 ^
             uStackX_8 >> 0x38) * 0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 +
           *(longlong *)(param_1 + 0x18));
  lVar2 = plVar4[1];
  lVar3 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  if (lVar2 == lVar3) {
LAB_0014cbf2:
    lVar2 = 0;
  }
  else {
    uVar1 = *(ulonglong *)(lVar2 + 0x10);
    while (uStackX_8 != uVar1) {
      if (lVar2 == *plVar4) goto LAB_0014cbf2;
      lVar2 = *(longlong *)(lVar2 + 8);
      uVar1 = *(ulonglong *)(lVar2 + 0x10);
    }
  }
  if (lVar2 == 0) {
    lVar2 = lVar3;
  }
  if (lVar2 != lVar3) {
    plVar4 = (longlong *)FUN_0014e9a0(param_1,auStack_38,&uStackX_8);
    lVar2 = *plVar4;
    puVar5 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar5 = (undefined8 *)*param_3;
    }
    if (param_3[2] != 0) {
      do {
        uVar7 = (uVar7 ^ *(byte *)((longlong)puVar5 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_3[2]);
    }
    lVar3 = FUN_00010f60(lVar2 + 0x18,auStack_28,param_3,uVar7);
    if ((*(longlong *)(lVar3 + 8) != 0) && (*(longlong *)(lVar3 + 8) != *(longlong *)(lVar2 + 0x20))
       ) {
      plVar4 = (longlong *)FUN_001060e0(lVar2 + 0x18,auStack_28,param_3);
      lVar2 = *(longlong *)(*plVar4 + 0x40);
      FUN_00010ce0(param_3);
      return (ulonglong)(lVar2 != 0);
    }
  }
  uVar6 = FUN_00010ce0(param_3);
  return uVar6 & 0xffffffffffffff00;
}

