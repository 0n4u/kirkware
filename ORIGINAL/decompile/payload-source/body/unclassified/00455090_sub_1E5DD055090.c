// RVA 0x455090  size 465 B  kind function
// class -
// symbol sub_1E5DD055090  category unclassified
// body is Hex-Rays output, unmodified: 00455090.c
// RVA 0x455090  EA 0x1E5DD055090  size 465
// name sub_1E5DD055090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055090(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7,
        unsigned int a8)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned int v13; // r14d
  unsigned int v14; // ebp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  unsigned __int64 v19; // rax
  bool v20; // zf
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // r10d
  unsigned int v25; // eax
  unsigned __int64 v27[9]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0;
  v27[0] = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  sub_1E5DD055270(a8);
  v18 = a8 & 4;
  if ( a4 )
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = v18 == 0;
      v21 = *(char *)(v19 + a3);
      if ( v20 )
        v22 = sub_1E5DD054F50(v21);
      else
        v22 = sub_1E5DD054FF0(v21);
      if ( v22 == 255 )
      {
        if ( !a5 || !sub_1E5DD0BDD7C(a5, v24) )
          goto LABEL_16;
      }
      else
      {
        v11 += 6LL;
        v14 = v22 + (v14 << 6);
        if ( v11 >= 8 )
        {
          v11 -= 8LL;
          if ( v12 >= a2 )
          {
            v13 = -1;
            *(_DWORD *)sub_1E5DD0C5C70(v23, v15, v16, v17) = 34;
LABEL_16:
            if ( v11 > 4 || (((1 << v11) - 1) & v14) != 0 )
            {
              v13 = -1;
              v12 = 0;
            }
            else
            {
              if ( !v13 )
                break;
LABEL_21:
              v12 = 0;
            }
            goto LABEL_27;
          }
          *(_BYTE *)(v12 + a1) = v14 >> v11;
          ++v12;
        }
      }
      v27[0] = ++v8;
      v19 = v8;
      if ( v8 >= a4 )
        goto LABEL_16;
      v18 = a8 & 4;
    }
  }
  if ( (a8 & 2) == 0 )
  {
    v25 = sub_1E5DD054DC0(a3, a4, v27, a5, v11 >> 1);
    v8 = v27[0];
    v13 = v25;
    if ( v25 )
      goto LABEL_21;
  }
  if ( a5 && v8 < a4 )
  {
    do
    {
      if ( !sub_1E5DD0BDD7C(a5, (unsigned int)*(char *)(v8 + a3)) )
        break;
      ++v8;
    }
    while ( v8 < a4 );
  }
LABEL_27:
  if ( a7 )
  {
    *a7 = v8 + a3;
  }
  else if ( v8 != a4 )
  {
    v13 = -1;
    *(_DWORD *)sub_1E5DD0C5C70(0, v15, v16, v17) = 22;
  }
  if ( a6 )
    *a6 = v12;
  return v13;
}

