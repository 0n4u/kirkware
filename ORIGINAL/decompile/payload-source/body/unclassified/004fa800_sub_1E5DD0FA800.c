// RVA 0x4fa800  size 92 B  kind function
// class -
// symbol sub_1E5DD0FA800  category unclassified
// body is Hex-Rays output, unmodified: 004fa800.c
// RVA 0x4FA800  EA 0x1E5DD0FA800  size 92
// name sub_1E5DD0FA800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA800(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 4)
    || (result = sub_1E5DD117460(a1, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48)), !(_DWORD)result) )
  {
    *a3 = *(_DWORD *)(a1 + 20);
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      *(_DWORD *)(a1 + 24) = 2;
      return 0;
    }
    else
    {
      *a3 = 0;
      return 4294967145LL;
    }
  }
  return result;
}

