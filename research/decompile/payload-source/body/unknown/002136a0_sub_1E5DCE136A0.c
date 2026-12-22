// RVA 0x2136a0  size 144 B  kind function
// class -
// symbol sub_1E5DCE136A0  category unknown
// body is Hex-Rays output, unmodified: 002136a0.c
// RVA 0x2136A0  EA 0x1E5DCE136A0  size 144
// name sub_1E5DCE136A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE136A0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 result; // rax

  v4 = (int)a4;
  v6 = (int)a3;
  v8 = sub_1E5DCE147B0(a2 + 32, a3, a4, 0);
  if ( v8 )
  {
    v9 = v4;
    if ( (int)v4 > 0 )
    {
      v10 = 2 * v6 - v8;
      do
      {
        v11 = v10 + v8;
        v8 += 2;
        *(_WORD *)(v8 - 2) = *(_WORD *)(v11 + *(_QWORD *)(a1 + 32));
        --v9;
      }
      while ( v9 );
    }
  }
  result = sub_1E5DCE13130(a1, v6, v4);
  *(_BYTE *)(a2 + 22) = 0;
  return result;
}

