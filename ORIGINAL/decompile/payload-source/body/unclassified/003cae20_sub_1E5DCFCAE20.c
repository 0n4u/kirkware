// RVA 0x3cae20  size 388 B  kind function
// class -
// symbol sub_1E5DCFCAE20  category unclassified
// body is Hex-Rays output, unmodified: 003cae20.c
// RVA 0x3CAE20  EA 0x1E5DCFCAE20  size 388
// name sub_1E5DCFCAE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAE20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  int v6; // eax
  int v7; // r8d
  int v8; // edi
  int v9; // ecx
  int v10; // r10d
  _WORD *v11; // rax
  int v12; // [rsp+20h] [rbp-18h]

  result = *(_QWORD *)(a1 + 1016);
  v4 = 0;
  if ( !result )
  {
    if ( *(_QWORD *)(a1 + 1040) && ((*(_DWORD *)(a1 + 4) & 0x7FFF0000) != 0 || (*(_DWORD *)(a1 + 8) & 0x8000) != 0) )
    {
      result = sub_1E5DCFCF6E0(a1, a2, a3, 0);
      *(_QWORD *)(a1 + 1016) = result;
    }
    else
    {
      v6 = *(unsigned __int16 *)(a1 + 464);
      v7 = -1;
      v8 = -1;
      v9 = 0;
      if ( !(_WORD)v6 )
        return 0;
      v10 = v6;
      v11 = *(_WORD **)(a1 + 488);
      do
      {
        if ( v11[3] == 6 && v11[4] )
        {
          if ( *v11 == 3 )
          {
            if ( v11[1] <= 1u && (v11[2] == 1033 || v7 == -1) )
              v7 = v9;
          }
          else if ( *v11 == 1 && !v11[1] && (!v11[2] || v8 == -1) )
          {
            v8 = v9;
          }
        }
        ++v9;
        v11 += 12;
      }
      while ( v9 < v10 );
      if ( v7 >= 0 || v8 >= 0 )
      {
        if ( (v7 == -1
           || (v4 = sub_1E5DCFCC050(
                      *(_QWORD *)(a1 + 152),
                      *(_QWORD *)(a1 + 512),
                      *(_QWORD *)(a1 + 488) + 24LL * v7,
                      sub_1E5DCFCFD50,
                      1)) == 0)
          && v8 != -1 )
        {
          LOBYTE(v12) = 1;
          v4 = sub_1E5DCFCBE50(
                 *(_QWORD *)(a1 + 152),
                 *(_QWORD *)(a1 + 512),
                 *(_QWORD *)(a1 + 488) + 24LL * v8,
                 sub_1E5DCFCFD50,
                 v12);
        }
        *(_QWORD *)(a1 + 1016) = v4;
        return v4;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

