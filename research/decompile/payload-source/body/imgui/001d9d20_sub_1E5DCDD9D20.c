// RVA 0x1d9d20  size 417 B  kind function
// class -
// symbol sub_1E5DCDD9D20  category imgui
// body is Hex-Rays output, unmodified: 001d9d20.c
// RVA 0x1D9D20  EA 0x1E5DCDD9D20  size 417
// name sub_1E5DCDD9D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDD9D20(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int8 v7; // si
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax

  v2 = qword_1E5DD3EA8C8;
  v4 = *(_DWORD *)(a1 + 20);
  v5 = qword_1E5DD3EA8C8;
  if ( (v4 & 0x40000) != 0 )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19232) = 0;
    v6 = *(_DWORD *)(a1 + 984);
    *(_DWORD *)(v2 + 19236) = v6;
  }
  else
  {
    v7 = 0;
    if ( a1 == *(_QWORD *)(a1 + 888) || (v4 & 0x4000000) != 0 || !*(_DWORD *)(a1 + 928) || a2 )
      v7 = 1;
    if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 8) != 0 )
    {
      sub_1E5DCDDE510(
        "[nav] NavInitRequest: from NavInitWindow(), init_for_nav=%d, window=\"%s\", layer=%d\n",
        v7,
        *(const char **)(a1 + 8),
        *(_DWORD *)(qword_1E5DD3EA8C8 + 19280));
      v2 = qword_1E5DD3EA8C8;
    }
    if ( v7 )
    {
      v8 = *(int *)(v5 + 19280);
      *(_DWORD *)(v2 + 19236) = *(_DWORD *)(a1 + 984);
      v9 = *(_QWORD *)(v2 + 19224);
      v10 = 2 * v8;
      *(_DWORD *)(v2 + 19280) = v8;
      *(_DWORD *)(v2 + 19232) = 0;
      *(_DWORD *)(v9 + 4 * v8 + 928) = 0;
      v11 = *(_QWORD *)(v2 + 19224);
      *(_QWORD *)(v11 + 8 * v10 + 936) = 0;
      *(_QWORD *)(v11 + 8 * v10 + 944) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 19224) + 912LL) + 8LL * *(int *)(v2 + 19280) + 968) = 2139095039;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 19224) + 912LL) + 8LL * *(int *)(v2 + 19280) + 972) = 2139095039;
      *(_WORD *)(v5 + 19301) = 1;
      *(_DWORD *)(v5 + 19312) = 0;
      if ( *(_BYTE *)(v2 + 19369) || *(_BYTE *)(v2 + 19301) )
      {
        *(_BYTE *)(v2 + 19300) = 1;
        LOBYTE(v6) = 1;
      }
      else
      {
        *(_BYTE *)(v2 + 19300) = 0;
        LOBYTE(v6) = 0;
      }
    }
    else
    {
      *(_DWORD *)(v5 + 19232) = *(_DWORD *)(a1 + 928);
      v6 = *(_DWORD *)(a1 + 984);
      *(_DWORD *)(v5 + 19236) = v6;
    }
  }
  return v6;
}

