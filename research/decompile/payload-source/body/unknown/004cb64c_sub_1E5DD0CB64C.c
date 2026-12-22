// RVA 0x4cb64c  size 22 B  kind function
// class -
// symbol sub_1E5DD0CB64C  category unknown
// body is Hex-Rays output, unmodified: 004cb64c.c
// RVA 0x4CB64C  EA 0x1E5DD0CB64C  size 22
// name sub_1E5DD0CB64C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB64C(__int64 a1, __int64 a2, __int64 a3)
{
  if ( --*(_DWORD *)(a2 + 16) < 0 )
    return sub_1E5DD0E46DC(a1, a2, a3);
  *(_BYTE *)(*(_QWORD *)a2)++ = a1;
  return (unsigned __int8)a1;
}

