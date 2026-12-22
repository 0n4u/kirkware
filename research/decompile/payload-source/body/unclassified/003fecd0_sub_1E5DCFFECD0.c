// RVA 0x3fecd0  size 237 B  kind function
// class -
// symbol sub_1E5DCFFECD0  category unclassified
// body is Hex-Rays output, unmodified: 003fecd0.c
// RVA 0x3FECD0  EA 0x1E5DCFFECD0  size 237
// name sub_1E5DCFFECD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFECD0(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int64 v6; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_OWORD *)sub_1E5DD010AE0(v7);
  *(_WORD *)(a1 + 217) = 1;
  *(_WORD *)(a1 + 225) = 0;
  *(_OWORD *)(a1 + 32) = v4;
  *(_DWORD *)(a1 + 220) = 0;
  *(_BYTE *)(a1 + 227) = 0;
  *(_BYTE *)(a1 + 237) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 80) = 0;
  result = sub_1E5DCFE7110(a2);
  if ( !(_DWORD)result )
  {
    v6 = a1 + 104;
    if ( *(_BYTE *)(a1 + 236) )
    {
      sub_1E5DCFE8B80(v6);
      if ( *(_DWORD *)(a2 + 1720) != *(_QWORD *)(a1 + 152) )
      {
        sub_1E5DCFE88F0(a1 + 104);
        sub_1E5DCFE8950(a1 + 104, *(unsigned int *)(a2 + 1720), 1, 1);
      }
    }
    else
    {
      sub_1E5DCFE8950(v6, *(unsigned int *)(a2 + 1720), 1, 1);
      *(_BYTE *)(a1 + 236) = 1;
    }
    return 0;
  }
  return result;
}

