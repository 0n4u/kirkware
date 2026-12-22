// RVA 0x4532e0  size 501 B  kind function
// class -
// symbol sub_1E5DD0532E0  category unclassified
// body is Hex-Rays output, unmodified: 004532e0.c
// RVA 0x4532E0  EA 0x1E5DD0532E0  size 501
// name sub_1E5DD0532E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0532E0(__int64 a1, int a2, int a3, __int64 a4, int *a5, __int64 a6, __int64 *a7)
{
  int v7; // r10d
  int v9; // ebp
  __int64 v10; // rsi
  int v11; // ebp
  int v12; // r8d
  unsigned int v13; // edx
  unsigned __int64 v14; // rsi
  __int64 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // edi
  int v18; // ebp
  __int64 v19; // rsi
  char v22; // [rsp+30h] [rbp-448h] BYREF

  v7 = a3;
  if ( *(_DWORD *)(a1 + 368) == a2 )
  {
    v9 = *a5;
    v10 = *a7;
    *(_QWORD *)(a1 + 376) = a4;
    *(_DWORD *)(a1 + 384) = 0;
    *(_DWORD *)(a1 + 400) = 0;
    if ( a6 )
      *(_QWORD *)(a1 + 392) = a6;
    while ( 1 )
    {
      v11 = *(_DWORD *)(a1 + 384) + v9;
      v12 = -1;
      v13 = -1;
      if ( v11 != -1 )
        v12 = v11;
      v14 = *(unsigned int *)(a1 + 400) + v10;
      v9 = v11 - v12;
      *(_DWORD *)(a1 + 384) = v12;
      if ( !a6 )
      {
        v13 = 1024;
        *(_QWORD *)(a1 + 392) = &v22;
      }
      v15 = (unsigned int)v14;
      if ( v14 >= v13 )
        v15 = v13;
      *(_DWORD *)(a1 + 400) = v15;
      v10 = v14 - v15;
      if ( v10 )
      {
        v16 = 0;
      }
      else
      {
        v16 = 2;
        if ( v7 )
          v16 = 4;
      }
      if ( *(_BYTE *)(a1 + 656) && v12 )
      {
        if ( (**(_BYTE **)(a1 + 376) & 0xF0u) > 0x70 )
        {
          v17 = -3;
          *(_QWORD *)(a1 + 408) = "invalid window size (libpng)";
          goto LABEL_22;
        }
        *(_BYTE *)(a1 + 656) = 0;
      }
      v17 = sub_1E5DCF49FF0(a1 + 376, v16);
      if ( v17 )
        break;
      v7 = a3;
    }
    v12 = *(_DWORD *)(a1 + 384);
    LODWORD(v15) = *(_DWORD *)(a1 + 400);
LABEL_22:
    if ( !a6 )
      *(_QWORD *)(a1 + 392) = 0;
    v18 = v12 + v9;
    v19 = (unsigned int)v15 + v10;
    if ( v19 )
      *a7 -= v19;
    if ( v18 )
      *a5 -= v18;
    sub_1E5DD048C50(a1, v17);
    return v17;
  }
  else
  {
    *(_QWORD *)(a1 + 408) = "zstream unclaimed";
    return 4294967294LL;
  }
}

