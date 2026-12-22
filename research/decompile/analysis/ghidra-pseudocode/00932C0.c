/* Ghidra decompilation of payload RVA 0x932C0.
   Recorded boundary 214 bytes; Ghidra body 214 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_000932c0(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 auStackX_8 [8];
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_68 = 0x67452301;
  uStack_64 = 0xab89;
  uStack_62 = 0xefcd;
  uStack_54 = 0;
  uStack_60 = 0xdcfe;
  uStack_5e = 0x98ba;
  uStack_5c = 0x10325476;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  auStackX_8[0] = param_1;
  FUN_000931c0(&uStack_68,auStackX_8,4);
  uVar2 = uStack_5c._4_4_ >> 3 & 0x3f;
  *(undefined1 *)((longlong)&uStack_50 + (ulonglong)uVar2) = 0x80;
  lVar1 = (longlong)&uStack_50 + (ulonglong)uVar2 + 1;
  uVar3 = -uVar2 + 0x3f;
  if (uVar3 < 8) {
    FUN_0056b110(lVar1,0,uVar3);
    FUN_000929a0(&uStack_68,&uStack_50);
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_20 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
  }
  else {
    FUN_0056b110(lVar1,0,-uVar2 + 0x37);
  }
  uStack_18 = CONCAT44(uStack_54,uStack_5c._4_4_);
  FUN_000929a0(&uStack_68,&uStack_50);
  return CONCAT22(uStack_60,uStack_62);
}

