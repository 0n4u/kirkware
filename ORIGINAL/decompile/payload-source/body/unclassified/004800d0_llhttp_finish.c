// RVA 0x4800d0  size 87 B  kind function
// class -
// symbol llhttp_finish  category unclassified
// body is Hex-Rays output, unmodified: 004800d0.c
// RVA 0x4800D0  EA 0x1E5DD0800D0  size 87
// name llhttp_finish
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall llhttp_finish(__int64 a1)
{
  __int64 v2; // rax
  __int64 (*v3)(void); // rdx

  if ( *(_DWORD *)(a1 + 24) || !*(_BYTE *)(a1 + 81) )
    return 0;
  if ( *(_BYTE *)(a1 + 81) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    if ( v2 )
    {
      v3 = *(__int64 (**)(void))(v2 + 88);
      if ( v3 )
        return v3();
    }
    return 0;
  }
  if ( *(_BYTE *)(a1 + 81) != 2 )
    sub_1E5DD0CEBC4(a1, (unsigned int)*(unsigned __int8 *)(a1 + 81) - 1);
  *(_QWORD *)(a1 + 32) = "Invalid EOF state";
  return 14;
}

