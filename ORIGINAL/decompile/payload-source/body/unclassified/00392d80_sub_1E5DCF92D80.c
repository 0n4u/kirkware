// RVA 0x392d80  size 367 B  kind function
// class -
// symbol sub_1E5DCF92D80  category unclassified
// body is Hex-Rays output, unmodified: 00392d80.c
// RVA 0x392D80  EA 0x1E5DCF92D80  size 367
// name sub_1E5DCF92D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92D80(_QWORD *a1, unsigned int *a2)
{
  __int64 v2; // rbp
  __int16 v3; // bx
  char v6; // al
  unsigned int v7; // edi
  __int64 v9; // r11
  char *v10; // rax
  unsigned int v11; // r8d
  unsigned __int64 v12; // r10
  char v13; // dl
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  __int64 v16; // r10
  __int16 v17; // cx
  __int16 v18; // dx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // cx
  __int64 v22; // rcx
  int v23; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[6];
  v3 = 0;
  *a2 = 0;
  v6 = sub_1E5DCF7A040((__int64)a1);
  v7 = (unsigned __int8)v6;
  if ( !v6 )
    return -1;
  if ( v6 < 0 )
    v7 = (unsigned __int8)sub_1E5DCF7A040((__int64)a1) | ((v6 & 0x7F) << 8);
  v9 = sub_1E5DCF7CD80(v2, 2, 0, v7, 0, &v23);
  if ( !v23 )
  {
    v10 = (char *)a1[7];
    v11 = 0;
    if ( !v7 )
    {
LABEL_21:
      a1[7] = v10;
      *a2 = v7;
      return v9;
    }
    while ( 1 )
    {
      v12 = a1[8];
      if ( (unsigned __int64)v10 >= v12 )
        break;
      v13 = *v10++;
      v14 = v7 - v11;
      if ( (v13 & 0x7Fu) + 1 <= v7 - v11 )
        v14 = (v13 & 0x7F) + 1;
      v15 = v12 - (_DWORD)v10;
      if ( v13 >= 0 )
      {
        if ( v14 > v15 )
          break;
        if ( v14 )
        {
          v20 = v14;
          do
          {
            v21 = (unsigned __int8)*v10++;
            v3 += v21;
            v22 = v11++;
            *(_WORD *)(v9 + 2 * v22) = v3;
            --v20;
          }
          while ( v20 );
        }
      }
      else
      {
        if ( 2 * v14 > v15 )
          break;
        if ( v14 )
        {
          v16 = v14;
          do
          {
            v17 = (unsigned __int8)v10[1];
            v10 += 2;
            v18 = v17 | ((unsigned __int8)*(v10 - 2) << 8);
            v19 = v11;
            v3 += v18;
            ++v11;
            *(_WORD *)(v9 + 2 * v19) = v3;
            --v16;
          }
          while ( v16 );
        }
      }
      if ( v11 >= v7 )
        goto LABEL_21;
    }
    sub_1E5DCF7CD10(v2, v9);
  }
  return 0;
}

