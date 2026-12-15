// RVA 0x3f9730  size 697 B  kind function
// class -
// symbol sub_1E5DCFF9730  category unclassified
// body is Hex-Rays output, unmodified: 003f9730.c
// RVA 0x3F9730  EA 0x1E5DCFF9730  size 697
// name sub_1E5DCFF9730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9730(__int64 a1, const CHAR *a2)
{
  __int64 v4; // rax
  __int64 v6; // r14
  _BYTE *v7; // rax
  char v8; // cl
  char v9; // dl
  unsigned __int64 v10; // rcx
  size_t v11; // rbx
  char v12; // di
  __int64 v13; // rcx
  __int64 v14; // rbx
  char *v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rsi
  unsigned __int8 *v19; // rdx
  __int64 v20; // rax
  _BYTE *v21; // [rsp+30h] [rbp-D0h] BYREF
  char *v22; // [rsp+38h] [rbp-C8h] BYREF
  size_t v23; // [rsp+40h] [rbp-C0h]
  const void *v24; // [rsp+48h] [rbp-B8h] BYREF
  size_t v25; // [rsp+50h] [rbp-B0h]
  _QWORD v26[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[272]; // [rsp+80h] [rbp-80h] BYREF

  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 32));
  v4 = off_1E5DD2F6DB0(a2);
  *(_QWORD *)(a1 + 32) = v4;
  if ( !v4 )
    return 27;
  v6 = sub_1E5DCFE7E80(a2, "rt");
  if ( v6 )
  {
    sub_1E5DCFE85A0(v26, 4095);
    while ( (unsigned int)sub_1E5DD014B80(v26, v6) )
    {
      v7 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v26);
      v8 = *v7;
      if ( *v7 )
      {
        v9 = *v7;
        do
        {
          if ( v9 != 32 )
          {
            v8 = v9;
            if ( v9 != 9 )
              break;
          }
          v8 = *++v7;
          v9 = v8;
        }
        while ( v8 );
      }
      if ( v8 != 35 )
      {
        v10 = -1;
        do
          ++v10;
        while ( v7[v10] );
        if ( v10 > 1 )
        {
          v21 = v7;
          if ( !(unsigned int)sub_1E5DD036810(&v21, &v22, 2048)
            && !(unsigned int)sub_1E5DD036780(&v21)
            && !(unsigned int)sub_1E5DD0366F0(&v21, &v24, 256)
            && !(unsigned int)sub_1E5DD036620(&v21) )
          {
            v11 = v25;
            v12 = 0;
            memmove(v27, v24, v25);
            if ( v11 >= 0x101 )
              sub_1E5DD09CAD8(v13);
            v27[v11] = 0;
            if ( (unsigned int)sub_1E5DD16BEE0(v27, "unlimited") )
              v14 = sub_1E5DD014C90(v27);
            else
              v14 = 0x7FFFFFFFFFFFFFFFLL;
            v15 = v22;
            v16 = v23;
            if ( *v22 == 46 )
            {
              v15 = v22 + 1;
              v12 = 1;
              v16 = v23 - 1;
              ++v22;
              --v23;
            }
            v17 = sub_1E5DCFF8C80(a1, v15, v16, v12);
            v18 = v17;
            if ( v17 )
            {
              v19 = *(unsigned __int8 **)(v17 + 32);
              v20 = -1;
              do
                ++v20;
              while ( v19[v20] );
              if ( v20 == v23 && sub_1E5DCFE8420(v22, v19, v23) && v14 > *(_QWORD *)(v18 + 48) )
                *(_QWORD *)(v18 + 48) = v14;
            }
            else
            {
              sub_1E5DCFF9680(a1, v22, v23, v12, v14);
            }
          }
        }
      }
    }
    sub_1E5DCFE8570((__int64)v26);
    sub_1E5DD0CBCA8(v6);
  }
  return 0;
}

