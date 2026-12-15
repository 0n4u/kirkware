// RVA 0x12f1f0  size 162 B  kind function
// class -
// symbol sub_1E5DCD2F1F0  category unclassified
// body is Hex-Rays output, unmodified: 0012f1f0.c
// RVA 0x12F1F0  EA 0x1E5DCD2F1F0  size 162
// name sub_1E5DCD2F1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2F1F0(__int64 a1)
{
  unsigned __int8 *v1; // rax
  unsigned __int8 v3; // di
  unsigned __int8 *v4; // rax
  unsigned __int8 v5; // cl

  v1 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v4 = *(unsigned __int8 **)(a1 + 192);
      v3 = *v4;
      v1 = v4 + 1;
      *(_QWORD *)(a1 + 192) = v1;
    }
    else
    {
      v3 = 0;
    }
  }
  else
  {
    v3 = *v1++;
    *(_QWORD *)(a1 + 192) = v1;
  }
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
    {
      v5 = 0;
      return v3 + (v5 << 8);
    }
    sub_1E5DCD2EF60(a1);
    v1 = *(unsigned __int8 **)(a1 + 192);
  }
  v5 = *v1;
  *(_QWORD *)(a1 + 192) = v1 + 1;
  return v3 + (v5 << 8);
}

