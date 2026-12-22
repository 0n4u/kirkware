// RVA 0x1d66b0  size 441 B  kind function
// class -
// symbol sub_1E5DCDD66B0  category unknown
// body is Hex-Rays output, unmodified: 001d66b0.c
// RVA 0x1D66B0  EA 0x1E5DCDD66B0  size 441
// name sub_1E5DCDD66B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDD66B0(__int64 a1, int a2, __int128 *a3, int a4)
{
  __int64 v4; // rbx
  __int128 *v5; // rax
  __int64 v8; // rsi
  __int128 v9; // xmm0
  unsigned int v10; // eax
  __int64 v11; // rcx
  char v12; // si
  char v13; // r8

  v4 = qword_1E5DD3EA8C8;
  v5 = (__int128 *)a1;
  if ( a3 )
    v5 = a3;
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) = a2;
  *(_OWORD *)(v4 + 18884) = *(_OWORD *)a1;
  v9 = *v5;
  v10 = a4 | *(_DWORD *)(v4 + 18844) | *(_DWORD *)(v4 + 18832);
  *(_QWORD *)(v4 + 18876) = v10;
  *(_OWORD *)(v4 + 18900) = v9;
  if ( a2 )
  {
    if ( *(_DWORD *)(v4 + 16552) == a2 )
      *(_DWORD *)(v4 + 16556) = a2;
    if ( *(_DWORD *)(v4 + 16600) == a2 )
      *(_BYTE *)(v4 + 16604) = 1;
    if ( (v10 & 8) == 0 )
    {
      *(_WORD *)(v8 + 350) |= 1 << *(_DWORD *)(v8 + 344);
      if ( *(_DWORD *)(v4 + 19232) == a2 || *(_BYTE *)(v4 + 19300) )
      {
        v11 = *(_QWORD *)(v4 + 19224);
        if ( *(_QWORD *)(v11 + 912) == *(_QWORD *)(v8 + 912)
          && (v8 == v11 || ((*(_DWORD *)(v8 + 20) | *(_DWORD *)(v11 + 20)) & 0x800000) != 0) )
        {
          sub_1E5DCDD95C0();
        }
      }
    }
  }
  *(_QWORD *)(v4 + 18840) = 0;
  if ( *(float *)(a1 + 12) <= *(float *)(v8 + 572)
    || *(float *)(v8 + 580) <= *(float *)(a1 + 4)
    || *(float *)(a1 + 8) <= *(float *)(v8 + 568)
    || *(float *)(v8 + 576) <= *(float *)a1 )
  {
    v12 = 0;
    if ( a2 && (a2 == *(_DWORD *)(v4 + 16552) || a2 == *(_DWORD *)(v4 + 16600) || a2 == *(_DWORD *)(v4 + 19232)) )
    {
LABEL_21:
      if ( a2 == *(_DWORD *)(v4 + 18836) )
        sub_1E5DCDDE6E0();
      goto LABEL_23;
    }
    if ( !*(_BYTE *)(v4 + 24496) )
      return 0;
  }
  else
  {
    v12 = 1;
  }
  if ( a2 )
    goto LABEL_21;
LABEL_23:
  if ( v12 )
    *(_DWORD *)(v4 + 18880) |= 0x200u;
  if ( sub_1E5DCDD4650((_QWORD *)a1, (_QWORD *)(a1 + 8), 1) )
    *(_DWORD *)(v4 + 18880) |= 1u;
  return v13;
}

