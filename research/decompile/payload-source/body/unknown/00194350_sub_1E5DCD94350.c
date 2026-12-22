// RVA 0x194350  size 390 B  kind function
// class -
// symbol sub_1E5DCD94350  category unknown
// body is Hex-Rays output, unmodified: 00194350.c
// RVA 0x194350  EA 0x1E5DCD94350  size 390
// name sub_1E5DCD94350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD94350(__int64 a1)
{
  __int64 result; // rax

  if ( byte_1E5DD76942E && a1 )
  {
    if ( (_BYTE)xmmword_1E5DD769A10 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)((char *)&xmmword_1E5DD769A10 + 4);
      *(_DWORD *)(a1 + 16) = HIDWORD(xmmword_1E5DD769A10);
      qword_1E5DD3CE98C = *(_QWORD *)((char *)&xmmword_1E5DD769A10 + 4);
      qword_1E5DD3D4A74 = *(_QWORD *)((char *)&xmmword_1E5DD769A10 + 4);
      qword_1E5DD76B688 = *(_QWORD *)((char *)&xmmword_1E5DD769A10 + 4);
      dword_1E5DD3CE994 = HIDWORD(xmmword_1E5DD769A10);
      dword_1E5DD3D4A7C = HIDWORD(xmmword_1E5DD769A10);
      dword_1E5DD76B690 = HIDWORD(xmmword_1E5DD769A10);
    }
    if ( (_BYTE)xmmword_1E5DD769A20 )
    {
      *(_QWORD *)(a1 + 20) = *(_QWORD *)((char *)&xmmword_1E5DD769A20 + 4);
      *(_DWORD *)(a1 + 28) = HIDWORD(xmmword_1E5DD769A20);
    }
    result = ApplyPathfinderMovementQuantization();
    if ( (_BYTE)xmmword_1E5DD769A30 )
    {
      result = DWORD1(xmmword_1E5DD769A30);
      *(_DWORD *)(a1 + 32) = DWORD1(xmmword_1E5DD769A30);
    }
    if ( BYTE8(xmmword_1E5DD769A30) )
    {
      result = BYTE9(xmmword_1E5DD769A30);
      *(_BYTE *)(a1 + 53) = BYTE9(xmmword_1E5DD769A30);
    }
    if ( BYTE10(xmmword_1E5DD769A30) )
    {
      result = HIDWORD(xmmword_1E5DD769A30);
      *(_DWORD *)(a1 + 36) = HIDWORD(xmmword_1E5DD769A30);
    }
    if ( (_BYTE)xmmword_1E5DD769A40 )
    {
      result = DWORD1(xmmword_1E5DD769A40);
      *(_DWORD *)(a1 + 40) = DWORD1(xmmword_1E5DD769A40);
    }
    if ( BYTE8(xmmword_1E5DD769A40) )
    {
      *(_WORD *)(a1 + 48) = WORD5(xmmword_1E5DD769A40);
      result = WORD6(xmmword_1E5DD769A40);
      *(_WORD *)(a1 + 50) = WORD6(xmmword_1E5DD769A40);
    }
    if ( BYTE14(xmmword_1E5DD769A40) )
    {
      result = HIBYTE(xmmword_1E5DD769A40);
      *(_BYTE *)(a1 + 61) = HIBYTE(xmmword_1E5DD769A40);
    }
    if ( (_BYTE)xmmword_1E5DD769A50 )
    {
      *(_BYTE *)(a1 + 62) = BYTE1(xmmword_1E5DD769A50);
      *(_QWORD *)(a1 + 64) = *(_QWORD *)((char *)&xmmword_1E5DD769A50 + 4);
      *(_DWORD *)(a1 + 72) = HIDWORD(xmmword_1E5DD769A50);
      result = HIDWORD(xmmword_1E5DD769A50);
      qword_1E5DD2FA9B0 = *(_QWORD *)((char *)&xmmword_1E5DD769A50 + 4);
      dword_1E5DD2FA9B8 = HIDWORD(xmmword_1E5DD769A50);
    }
    if ( (_BYTE)dword_1E5DD769A60 )
    {
      result = BYTE1(dword_1E5DD769A60);
      *(_BYTE *)(a1 + 54) = BYTE1(dword_1E5DD769A60);
    }
    if ( BYTE2(dword_1E5DD769A60) )
    {
      result = HIBYTE(dword_1E5DD769A60);
      *(_BYTE *)(a1 + 55) = HIBYTE(dword_1E5DD769A60);
    }
  }
  return result;
}

