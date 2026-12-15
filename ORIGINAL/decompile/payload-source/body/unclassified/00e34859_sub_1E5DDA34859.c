// RVA 0xe34859  size 17 B  kind function
// class -
// symbol sub_1E5DDA34859  category unclassified
// body is Hex-Rays output, unmodified: 00e34859.c
// RVA 0xE34859  EA 0x1E5DDA34859  size 17
// name sub_1E5DDA34859
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA34859()
{
  __asm
  {
    rep add [rax], edi
    fstp9   st
  }
  __asm { rcl     dword ptr [rbx-16FEFFFFh], 1 }
  JUMPOUT(0x1E5DDA3486ALL);
}

