// RVA 0x3E8D10  EA 0x1E5DCFE8D10  size 235
// name sub_1E5DCFE8D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8D10(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned __int64 v6; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax

  v4 = 0;
  v6 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v9 = sub_1E5DCFE8E00(a1);
      v10 = v9;
      if ( !v9 )
        break;
      v11 = *(_QWORD *)(v9 + 24);
      v12 = *(_QWORD *)(v9 + 8) - v11;
      if ( v12 )
      {
        v13 = v6;
        if ( v12 < v6 )
          v13 = v12;
        v12 = v13;
        sub_1E5DD16B4D0(v10 + v11 + 32, a2, v13);
        *(_QWORD *)(v10 + 24) += v12;
      }
      if ( v12 )
      {
        v4 += v12;
        a2 += v12;
        v6 -= v12;
        if ( v6 )
          continue;
      }
      goto LABEL_12;
    }
    if ( *(_QWORD *)(a1 + 32) < *(_QWORD *)(a1 + 40) || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    {
      *a4 = 27;
      return -1;
    }
LABEL_12:
    if ( !v4 && v6 )
    {
      *a4 = 81;
      return -1;
    }
  }
  *a4 = 0;
  return v4;
}

