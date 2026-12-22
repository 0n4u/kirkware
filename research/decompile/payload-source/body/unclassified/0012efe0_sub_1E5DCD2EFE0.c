// RVA 0x12efe0  size 86 B  kind function
// class -
// symbol sub_1E5DCD2EFE0  category unclassified
// body is Hex-Rays output, unmodified: 0012efe0.c
// RVA 0x12EFE0  EA 0x1E5DCD2EFE0  size 86
// name sub_1E5DCD2EFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2EFE0(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // r8d

  if ( a2 )
  {
    if ( a2 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 16) && (v3 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v3 < a2) )
      {
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(a2 - v3));
      }
      else
      {
        *(_QWORD *)(a1 + 192) += a2;
        return a2;
      }
    }
    else
    {
      result = *(_QWORD *)(a1 + 200);
      *(_QWORD *)(a1 + 192) = result;
    }
  }
  return result;
}

