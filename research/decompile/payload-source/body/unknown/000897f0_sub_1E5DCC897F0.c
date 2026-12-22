// RVA 0x897f0  size 533 B  kind function
// class -
// symbol sub_1E5DCC897F0  category unknown
// body is Hex-Rays output, unmodified: 000897f0.c
// RVA 0x897F0  EA 0x1E5DCC897F0  size 533
// name sub_1E5DCC897F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC897F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  char result; // al
  __int64 i; // r8
  __int64 v12; // r11
  __int64 v13; // r10
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  bool v18; // zf
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    sub_1E5DCC8B590(a2, 0);
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)a1 = v4;
  sub_1E5DCC8B640(a1 + 8, v5);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(unsigned int *)(a1 + 196);
  v8 = (*(_QWORD *)(a1 + 48) - v6) >> 4;
  if ( v7 >= v8 )
  {
    if ( v7 > v8 )
    {
      if ( v7 <= (*(_QWORD *)(a1 + 56) - v6) >> 4 )
        *(_QWORD *)(a1 + 48) = sub_1E5DCC8CF30(*(_QWORD *)(a1 + 48), v7 - v8);
      else
        sub_1E5DCC8CDE0(a1 + 40);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = v6 + 16 * v7;
  }
  v9 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = sub_1E5DCC8AF00(a1, v9);
  if ( result )
  {
    if ( a2 )
    {
      sub_1E5DCC8B590(a2, *(unsigned int *)(a1 + 196));
      for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 196); *(_QWORD *)(v13 + *(_QWORD *)(a2 + 16) + 8) = v15 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        v13 = 24 * i;
        v14 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v14, i & 0x1F) )
        {
          *(_BYTE *)(v12 + v13 + 16) = 1;
          *(_QWORD *)(v13 + *(_QWORD *)(a2 + 16)) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          *(_BYTE *)(v12 + v13 + 16) = 0;
          *(_QWORD *)(v13 + *(_QWORD *)(a2 + 16)) = *(_QWORD *)(a1 + 160);
          v15 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v16;
      v17 = *(_QWORD **)(a2 + 16);
      v18 = v16 == *v17;
      *(_QWORD *)(a2 + 48) = *v17;
      *(_BYTE *)(a2 + 56) = !v18;
      v19 = v17[1];
      *(_QWORD *)(a2 + 64) = v19;
      v20 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v20;
      *(_BYTE *)(a2 + 80) = v19 != v20;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}

