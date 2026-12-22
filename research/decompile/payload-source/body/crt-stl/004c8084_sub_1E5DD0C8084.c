// RVA 0x4c8084  size 323 B  kind function
// class -
// symbol sub_1E5DD0C8084  category crt-stl
// body is Hex-Rays output, unmodified: 004c8084.c
// RVA 0x4C8084  EA 0x1E5DD0C8084  size 323
// name sub_1E5DD0C8084
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C8084(char *a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v4; // rdx
  unsigned int v7; // esi
  char v8; // al
  char v9; // cl
  _BYTE *v10; // rax
  __int64 v11; // rdx
  char v12; // cl
  _BYTE *v13; // rax

  v4 = 0;
  v7 = 3;
  do
  {
    v8 = *a1;
    if ( *a1 != aInf[v4] && v8 != aInf_0[v4] )
    {
      --*a2;
      if ( v8 && *(_BYTE *)*a2 != v8 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
      v7 = 7;
      goto LABEL_23;
    }
    ++v4;
    v9 = *(_BYTE *)(*a2)++;
    *a1 = v9;
  }
  while ( v4 != 3 );
  v10 = (_BYTE *)(*a2 - 1LL);
  *a2 = v10;
  if ( v9 && *v10 != v9 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  a3 = (_BYTE *)*a2;
  v11 = 0;
  v12 = *(_BYTE *)(*a2)++;
  *a1 = v12;
  while ( v12 == aInity[v11] || v12 == aInity_0[v11] )
  {
    ++v11;
    v12 = *(_BYTE *)(*a2)++;
    *a1 = v12;
    if ( v11 == 5 )
    {
      v13 = (_BYTE *)(*a2 - 1LL);
      *a2 = v13;
      if ( v12 && *v13 != v12 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
      return v7;
    }
  }
  --*a2;
  if ( v12 && *(_BYTE *)*a2 != v12 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
LABEL_23:
  *a1 = 0;
  *a2 = a3;
  return v7;
}

