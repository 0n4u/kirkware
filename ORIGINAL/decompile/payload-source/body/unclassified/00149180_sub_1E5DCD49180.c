// RVA 0x149180  size 323 B  kind function
// class -
// symbol sub_1E5DCD49180  category unclassified
// body is Hex-Rays output, unmodified: 00149180.c
// RVA 0x149180  EA 0x1E5DCD49180  size 323
// name sub_1E5DCD49180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49180(__int64 a1, __int64 a2)
{
  void **v4; // r14
  void **v5; // rsi
  _QWORD *v6; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  sub_1E5DCD4A020(a1 + 8, a2 + 8);
  v4 = (void **)(a2 + 32);
  v5 = (void **)(a1 + 32);
  if ( a1 + 32 != a2 + 32 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      if ( ((*(_QWORD *)(a1 + 48) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v6 = (_QWORD *)*(v6 - 1);
      }
      operator_delete(v6);
      *v5 = nullptr;
      *(_QWORD *)(a1 + 40) = 0;
      *(_QWORD *)(a1 + 48) = 0;
    }
    *v5 = *v4;
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *v4 = nullptr;
    *(_QWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 48) = 0;
  }
  sub_1E5DCC1EB30(a1 + 56, a2 + 56);
  sub_1E5DCC1EB30(a1 + 88, a2 + 88);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 124);
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 128);
  *(_DWORD *)(a1 + 129) = *(_DWORD *)(a2 + 129);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  return a1;
}

