// RVA 0x431620  size 418 B  kind function
// class -
// symbol sub_1E5DD031620  category unclassified
// body is Hex-Rays output, unmodified: 00431620.c
// RVA 0x431620  EA 0x1E5DD031620  size 418
// name sub_1E5DD031620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD031620(__int64 a1, const char *a2, __int64 a3, char a4, int a5)
{
  const char *v6; // rbx
  bool v8; // di
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  const char *v11; // rbp
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rsi
  int v15; // ecx
  bool v16; // zf
  unsigned __int64 v17; // rax
  const char *v18; // rdx
  __int64 v19; // r8
  __int64 result; // rax

  v6 = a2;
  v8 = (_BYTE)a5 == 0;
  v9 = (unsigned __int64)a2;
  if ( !a4 )
  {
    v10 = sub_1E5DD0BDE40(a2, byte_1E5DD2692EC);
    if ( v10 )
      v11 = (const char *)(v10 + 2);
    else
      v11 = v6;
    v9 = sub_1E5DD0BDD7C(v11, 63);
    v12 = sub_1E5DD0BDD7C(v11, 47);
    if ( !v12 )
    {
      v13 = -1;
      do
        ++v13;
      while ( v6[v13] );
      v12 = (unsigned __int64)&v6[v13];
    }
    if ( !v9 )
    {
      v14 = -1;
      do
        ++v14;
      while ( v6[v14] );
      v9 = (unsigned __int64)&v6[v14];
    }
    if ( v12 < v9 )
      v9 = v12;
  }
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    if ( (unsigned __int64)v6 < v9 )
    {
      v15 = sub_1E5DCFE8560(a1, (__int64)v6, 1);
      v16 = v15 == 0;
      goto LABEL_26;
    }
    v17 = *(unsigned __int8 *)v6;
    if ( (_BYTE)v17 == 32 )
    {
      v18 = (const char *)&unk_1E5DD1BBF3C;
      v19 = 3;
      if ( !v8 )
      {
        v19 = 1;
        v18 = "+";
      }
      goto LABEL_25;
    }
    if ( (_BYTE)v17 == 63 )
    {
      v8 = 0;
    }
    else if ( (v17 & 0x80u) != 0LL )
    {
      LOBYTE(a5) = 37;
      *(_WORD *)((char *)&a5 + 1) = 0;
      v18 = (const char *)&a5;
      v19 = 3;
      BYTE1(a5) = a0123456789abcd_5[v17 >> 4];
      BYTE2(a5) = a0123456789abcd_5[v17 & 0xF];
      goto LABEL_25;
    }
    v19 = 1;
    v18 = v6;
LABEL_25:
    v15 = sub_1E5DCFE8560(a1, (__int64)v18, v19);
    v16 = v15 == 0;
LABEL_26:
    if ( !v16 )
      break;
    ++v6;
    if ( !--a3 )
      return 0;
  }
  result = 7;
  if ( v15 == 100 )
    return 31;
  return result;
}

