// RVA 0x487320  size 116 B  kind function
// class -
// symbol sub_1E5DD087320  category unclassified
// body is Hex-Rays output, unmodified: 00487320.c
// RVA 0x487320  EA 0x1E5DD087320  size 116
// name sub_1E5DD087320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087320(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // eax
  __int64 v7; // rdx

  result = *(unsigned int *)(a1 + 24);
  if ( !(_DWORD)result )
  {
    if ( *(_QWORD *)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = a2;
    v6 = sub_1E5DD081250(a1, a2, a3);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 56) = v6;
      if ( v7
        && (result = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int64))(a1 + 16))(a1, v7, a3),
            (_DWORD)result) )
      {
        *(_DWORD *)(a1 + 24) = result;
        *(_QWORD *)(a1 + 40) = a3;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return *(unsigned int *)(a1 + 24);
    }
  }
  return result;
}

