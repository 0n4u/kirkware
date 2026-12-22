// RVA 0x26ce90  size 324 B  kind function
// class -
// symbol sub_1E5DCE6CE90  category unclassified
// body is Hex-Rays output, unmodified: 0026ce90.c
// RVA 0x26CE90  EA 0x1E5DCE6CE90  size 324
// name sub_1E5DCE6CE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6CE90(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  v1 = *(_QWORD *)(a1 + 88);
  v3 = *(int *)(v1 + 16);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(v1 + 20);
  if ( (int)v3 > 0 )
  {
    if ( (*(_DWORD *)(a1 + 96) & 0x40000) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = *(_QWORD *)(a1 + 40);
      v6 = 24 * (v3 + 2);
      *(_DWORD *)(v4 + 72) = v3;
      *(_QWORD *)(*(_QWORD *)v4 + v6 + 8) = v5;
      *(_BYTE *)(*(_QWORD *)v4 + v6 + 16) = 1;
    }
    v7 = *(_QWORD *)(a1 + 192);
    if ( *(_QWORD *)(a1 + 184) != v7 )
    {
      v8 = *(_QWORD *)(a1 + 192);
      if ( (_DWORD)v3 == *(_DWORD *)(v7 - 112) )
      {
        v9 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(v7 - 104);
        sub_1E5DCE6F8F0(v9, v8 - 96);
        sub_1E5DCE6FED0(
          a1,
          *(_DWORD *)(*(_QWORD *)(a1 + 192) - 112LL),
          *(_QWORD *)(*(_QWORD *)(a1 + 192) - 104LL),
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 192) - 96LL);
        sub_1E5DCE65D20(*(_QWORD *)(a1 + 192) - 96LL);
        *(_QWORD *)(a1 + 192) -= 112LL;
        sub_1E5DCE6FD20(a1, (unsigned int)(-2 - v3), a1 + 128);
      }
    }
    goto LABEL_7;
  }
  if ( (int)(v3 + 0x80000000) < 0 || (_DWORD)v3 == -4 )
  {
LABEL_7:
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
    return 1;
  }
  *(_QWORD *)(a1 + 88) = 0;
  return 1;
}

