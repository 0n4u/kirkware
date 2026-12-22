// RVA 0xe2850  size 199 B  kind function
// class -
// symbol sub_1E5DCCE2850  category unclassified
// body is Hex-Rays output, unmodified: 000e2850.c
// RVA 0xE2850  EA 0x1E5DCCE2850  size 199
// name sub_1E5DCCE2850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2850(__int64 a1, const void *a2, size_t a3)
{
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rax
  size_t v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax

  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(v5 + 112);
  if ( *(_QWORD *)(v5 + 88) == v6 )
  {
    v7 = sub_1E5DD16BB50(a2, 35);
    v8 = v7 ? v7 - (_QWORD)a2 : a3;
    *(_QWORD *)(v5 + 112) = v6 + v8;
    v9 = *(_QWORD *)(v5 + 104);
    if ( *(_QWORD *)(v5 + 88) == v9 )
    {
      v10 = sub_1E5DD16BB50(a2, 63);
      if ( v10 )
        v11 = v10 - (_QWORD)a2;
      else
        v11 = v8;
      *(_QWORD *)(v5 + 104) = v9 + v11;
    }
  }
  sub_1E5DCC2A7F0((void **)(v5 + 72), a2, a3);
  if ( *(_QWORD *)(v5 + 88) <= *(_QWORD *)(v5 + 288) )
    return 0;
  else
    return 0xFFFFFFFFLL;
}

