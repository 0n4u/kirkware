// RVA 0x351b50  size 447 B  kind function
// class -
// symbol sub_1E5DCF51B50  category unclassified
// body is Hex-Rays output, unmodified: 00351b50.c
// RVA 0x351B50  EA 0x1E5DCF51B50  size 447
// name sub_1E5DCF51B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF51B50(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  char v3; // si
  int v4; // edx
  unsigned __int8 **v5; // rcx
  char i; // r8
  __int64 v7; // rax
  unsigned __int8 **v8; // rax
  _OWORD *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 12);
    if ( v4 == 1 )
      break;
LABEL_17:
    if ( v4 == 2 )
    {
LABEL_18:
      v2 |= sub_1E5DCF51960((unsigned __int8 ***)v1);
      if ( *(_DWORD *)(v1 + 8) == 2 || *(_DWORD *)(v1 + 16) )
      {
        if ( *(_DWORD *)(v1 + 108) < *(_DWORD *)(v1 + 112) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)v1 + 8LL) )
            return v2 || v3;
        }
        else
        {
          sub_1E5DCF52A50(v13, 0);
          *(_DWORD *)(v1 + 12) = 1;
        }
      }
      else
      {
        if ( *(_DWORD *)(v1 + 92) < 0x100u )
          sub_1E5DCF51830(v13);
        v11 = *(_DWORD *)(v1 + 8) == 4;
        *(_QWORD *)(v1 + 92) = 256;
        LOBYTE(v12) = v11;
        sub_1E5DCF52A50(v1, v12);
        *(_DWORD *)(v1 + 12) = 1;
      }
    }
  }
  v5 = *(unsigned __int8 ***)v1;
  for ( i = 0; *(_DWORD *)(*(_QWORD *)v1 + 32LL); v5 = *(unsigned __int8 ***)v1 )
  {
    v7 = *(int *)(v1 + 120);
    if ( (int)v7 >= *(_DWORD *)(v1 + 116) )
      break;
    i = 1;
    *v5[3] = *(_BYTE *)(v7 + *(_QWORD *)(v1 + 80));
    v8 = *(unsigned __int8 ***)v1;
    ++*(_DWORD *)(v1 + 120);
    --*((_DWORD *)v8 + 8);
    ++*(_QWORD *)(*(_QWORD *)v1 + 24LL);
    if ( !++*(_DWORD *)(*(_QWORD *)v1 + 36LL) )
      ++*(_DWORD *)(*(_QWORD *)v1 + 40LL);
  }
  v3 |= i;
  if ( *(_DWORD *)(v1 + 120) >= *(_DWORD *)(v1 + 116)
    && (*(_DWORD *)(v1 + 8) != 4 || *(_DWORD *)(v1 + 16) || !(unsigned __int8)sub_1E5DCF51D10(v1)) )
  {
    *(_DWORD *)(v1 + 108) = 0;
    v9 = (_OWORD *)(v1 + 128);
    *(_QWORD *)(v1 + 116) = 0;
    *(_DWORD *)(v1 + 648) = -1;
    v10 = 2;
    do
    {
      *v9 = 0;
      v9[1] = 0;
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
      v9[5] = 0;
      v9[6] = 0;
      v9 += 8;
      *(v9 - 1) = 0;
      --v10;
    }
    while ( v10 );
    ++*(_DWORD *)(v1 + 660);
    v11 = *(_DWORD *)(v1 + 8) == 3;
    *(_DWORD *)(v1 + 12) = 2;
    if ( !v11 || *(_DWORD *)(v1 + 16) )
      goto LABEL_18;
    if ( (unsigned __int8)sub_1E5DCF51D10(v1) )
      return v2 || v3;
    goto LABEL_17;
  }
  return v2 || v3;
}

