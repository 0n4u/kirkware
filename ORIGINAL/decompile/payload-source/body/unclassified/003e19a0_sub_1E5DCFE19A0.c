// RVA 0x3e19a0  size 278 B  kind function
// class -
// symbol sub_1E5DCFE19A0  category unclassified
// body is Hex-Rays output, unmodified: 003e19a0.c
// RVA 0x3E19A0  EA 0x1E5DCFE19A0  size 278
// name sub_1E5DCFE19A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE19A0(__int64 a1, char *a2, unsigned __int64 a3, _BYTE *a4)
{
  size_t v5; // rdi
  __int64 v6; // rcx
  __int64 v11; // rax
  int v12; // eax
  size_t v13; // rax

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 432);
  if ( (unsigned __int64)(v6 - 1) > 0xFFFFFFE && (unsigned __int64)(v6 - 268435458) > 0xFFFFFFFFEFFFFFFCuLL )
    return v6;
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 != -1 && *(_QWORD *)(a1 + 136) >= v11 )
    goto LABEL_22;
  v12 = *(_DWORD *)(a1 + 16);
  if ( v12 == 2 )
  {
    if ( *(_QWORD *)(a1 + 64) && (unsigned int)sub_1E5DD0CEF10() )
      goto LABEL_22;
  }
  else if ( v12 == 4 )
  {
    v13 = sub_1E5DCFE15D0(a2, 1, a3, *(_QWORD *)(a1 + 56), (__int64)a4);
    goto LABEL_17;
  }
  if ( !*(_QWORD *)(a1 + 32) )
  {
LABEL_22:
    *(_QWORD *)(a1 + 432) = v5;
    return v5;
  }
  if ( (*(_BYTE *)(a1 + 20) & 4) == 0 )
  {
    if ( *a4 )
      return -2;
    *a4 = 1;
  }
  v13 = (*(__int64 (__fastcall **)(char *, __int64, unsigned __int64, _QWORD))(a1 + 32))(
          a2,
          1,
          a3,
          *(_QWORD *)(a1 + 56));
LABEL_17:
  v5 = v13;
  if ( (v13 & 0xFFFFFFFFEFFFFFFEuLL) == 0 && v13 != 1 )
    goto LABEL_22;
  if ( v13 != -2 )
  {
    if ( v13 != -1 )
      *(_QWORD *)(a1 + 136) += v13;
    goto LABEL_22;
  }
  return v5;
}

