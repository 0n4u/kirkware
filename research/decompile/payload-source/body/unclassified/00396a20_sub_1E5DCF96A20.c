// RVA 0x396a20  size 523 B  kind function
// class -
// symbol sub_1E5DCF96A20  category unclassified
// body is Hex-Rays output, unmodified: 00396a20.c
// RVA 0x396A20  EA 0x1E5DCF96A20  size 523
// name sub_1E5DCF96A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF96A20(__int64 a1, char a2)
{
  __int64 v2; // rbp
  unsigned int i; // esi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx

  v2 = *(_QWORD *)a1;
  for ( i = 0;
        i < *(_DWORD *)(a1 + 316);
        *(_DWORD *)(v6 + *(_QWORD *)(a1 + 320)) = sub_1E5DCF77760(
                                                    *(_DWORD *)(*(_QWORD *)(v2 + 984) + v6) / 64,
                                                    *(_DWORD *)(a1 + 116)) )
  {
    v6 = 4LL * i++;
  }
  v7 = *(_QWORD *)(a1 + 408);
  result = sub_1E5DCF8CFB0(v7, v2, a1);
  if ( !(_DWORD)result )
  {
    *(_DWORD *)(v7 + 640) = 0;
    *(_DWORD *)(v7 + 28) = 0;
    *(_BYTE *)(v7 + 756) = 0;
    *(_BYTE *)(v7 + 829) = a2;
    v9 = *(_QWORD *)(v2 + 968);
    v10 = *(_DWORD *)(v2 + 960);
    *(_QWORD *)(v7 + 680) = v9;
    *(_DWORD *)(v7 + 688) = v10;
    *(_QWORD *)(v7 + 696) = 0;
    *(_DWORD *)(v7 + 704) = 0;
    if ( *(_DWORD *)(v2 + 960) )
    {
      *(_QWORD *)(v7 + 528) = v9;
      *(_DWORD *)(v7 + 540) = v10;
      *(_DWORD *)(v7 + 536) = 0;
      *(_DWORD *)(v7 + 520) = 2;
      v11 = (*(__int64 (__fastcall **)(__int64))(v2 + 992))(v7);
    }
    else
    {
      v11 = 0;
    }
    *(_DWORD *)(a1 + 420) = v11;
    *(_WORD *)(v7 + 512) = 1;
    *(_DWORD *)(v7 + 468) = 1;
    *(_DWORD *)(v7 + 454) = 0x4000;
    *(_DWORD *)(v7 + 458) = 0x4000;
    *(_DWORD *)(v7 + 462) = 0x4000;
    *(_DWORD *)(v7 + 448) = 0;
    *(_WORD *)(v7 + 452) = 0;
    *(_DWORD *)(v7 + 508) = 65537;
    *(_OWORD *)(a1 + 248) = *(_OWORD *)(v7 + 448);
    *(_OWORD *)(a1 + 264) = *(_OWORD *)(v7 + 464);
    *(_OWORD *)(a1 + 280) = *(_OWORD *)(v7 + 480);
    *(_OWORD *)(a1 + 296) = *(_OWORD *)(v7 + 496);
    *(_DWORD *)(a1 + 312) = *(_DWORD *)(v7 + 512);
    *(_DWORD *)(a1 + 160) = *(_DWORD *)(v7 + 600);
    *(_DWORD *)(a1 + 176) = *(_DWORD *)(v7 + 616);
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(v7 + 632);
    *(_DWORD *)(a1 + 196) = *(_DWORD *)(v7 + 636);
    *(_OWORD *)(a1 + 200) = *(_OWORD *)(v7 + 664);
    *(_OWORD *)(a1 + 216) = *(_OWORD *)(v7 + 680);
    *(_OWORD *)(a1 + 232) = *(_OWORD *)(v7 + 696);
    return v11;
  }
  return result;
}

