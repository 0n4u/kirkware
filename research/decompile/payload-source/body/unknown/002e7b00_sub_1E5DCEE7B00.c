// RVA 0x2e7b00  size 692 B  kind function
// class -
// symbol sub_1E5DCEE7B00  category unknown
// body is Hex-Rays output, unmodified: 002e7b00.c
// RVA 0x2E7B00  EA 0x1E5DCEE7B00  size 692
// name sub_1E5DCEE7B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCEE7B00(int *a1, int *a2)
{
  int *v3; // rbx
  __int128 *v4; // r13
  int v5; // ebp
  __int128 v6; // xmm1
  _BYTE *v7; // rsi
  int *v8; // r14
  __int128 v9; // xmm1
  unsigned __int8 v10; // r12
  char v11; // cl
  int v12; // eax
  bool v13; // al
  __int64 v14; // rbx
  bool v15; // cf
  bool v16; // zf
  int v17; // eax
  bool v18; // al
  __int64 v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  __int128 v23; // [rsp+38h] [rbp-80h] BYREF
  __int128 v24; // [rsp+48h] [rbp-70h]
  __int128 v25; // [rsp+58h] [rbp-60h] BYREF
  __int128 v26; // [rsp+68h] [rbp-50h]
  unsigned __int8 v27; // [rsp+78h] [rbp-40h]
  int *v28; // [rsp+C0h] [rbp+8h]
  int *v29; // [rsp+C8h] [rbp+10h]
  __int128 *v30; // [rsp+D8h] [rbp+20h]

  v29 = a2;
  if ( a1 != a2 )
  {
    v3 = a1 + 20;
    v28 = a1 + 20;
    if ( a1 + 20 != a2 )
    {
      v4 = (__int128 *)(a1 + 26);
      v30 = (__int128 *)(a1 + 26);
      do
      {
        v5 = *v3;
        v6 = *v4;
        v7 = v4 + 3;
        v23 = *(v4 - 1);
        v8 = v3;
        v24 = v6;
        *((_QWORD *)v4 + 1) = 15;
        *((_BYTE *)v4 - 16) = 0;
        *(_QWORD *)v4 = 0;
        v9 = v4[2];
        v25 = v4[1];
        v26 = v9;
        *((_BYTE *)v4 + 16) = 0;
        *((_QWORD *)v4 + 4) = 0;
        *((_QWORD *)v4 + 5) = 15;
        v10 = *((_BYTE *)v4 + 48);
        v11 = byte_1E5DD76C840;
        v27 = v10;
        if ( v10 == *((_BYTE *)a1 + 72) )
        {
          v12 = *a1;
          if ( byte_1E5DD76C840 )
            v13 = v5 > v12;
          else
            v13 = v5 < v12;
        }
        else
        {
          v13 = v10 > *((_BYTE *)a1 + 72);
        }
        if ( v13 )
        {
          if ( v3 != a1 )
          {
            v14 = (__int64)(v4 + 6);
            do
            {
              v14 -= 80;
              *(_DWORD *)(v14 - 40) = *(_DWORD *)(v14 - 120);
              sub_1E5DCC1EB30(v14 - 32, v14 - 112);
              sub_1E5DCC1EB30(v14, v14 - 80);
              *(_BYTE *)(v14 + 32) = *(_BYTE *)(v14 - 48);
            }
            while ( (int *)(v14 - 120) != a1 );
            v3 = v28;
          }
          *a1 = v5;
          sub_1E5DCC1EB30((__int64)(a1 + 2), (__int64)&v23);
          sub_1E5DCC1EB30((__int64)(a1 + 10), (__int64)&v25);
          *((_BYTE *)a1 + 72) = v27;
        }
        else
        {
          while ( 1 )
          {
            v15 = v10 < *(v7 - 80);
            v16 = v10 == *(v7 - 80);
            v7 -= 80;
            if ( v16 )
            {
              v17 = *((_DWORD *)v7 - 18);
              v18 = v11 ? v5 > v17 : v5 < v17;
            }
            else
            {
              v18 = !v15 && !v16;
            }
            v19 = (__int64)(v8 + 2);
            if ( !v18 )
              break;
            *v8 = *((_DWORD *)v7 - 18);
            sub_1E5DCC1EB30(v19, (__int64)(v7 - 64));
            sub_1E5DCC1EB30((__int64)(v8 + 10), (__int64)(v7 - 32));
            v11 = byte_1E5DD76C840;
            *((_BYTE *)v8 + 72) = *v7;
            v8 = (int *)(v7 - 72);
          }
          *v8 = v5;
          sub_1E5DCC1EB30(v19, (__int64)&v23);
          sub_1E5DCC1EB30((__int64)(v8 + 10), (__int64)&v25);
          v3 = v28;
          v4 = v30;
          *((_BYTE *)v8 + 72) = v27;
        }
        if ( *((_QWORD *)&v26 + 1) > 0xFu )
        {
          v20 = (void *)v25;
          if ( (unsigned __int64)(*((_QWORD *)&v26 + 1) + 1LL) >= 0x1000 )
          {
            v20 = *(void **)(v25 - 8);
            if ( (unsigned __int64)(v25 - (_QWORD)v20 - 8) > 0x1F )
LABEL_33:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v20);
        }
        if ( *((_QWORD *)&v24 + 1) > 0xFu )
        {
          v21 = (void *)v23;
          if ( (unsigned __int64)(*((_QWORD *)&v24 + 1) + 1LL) >= 0x1000 )
          {
            v21 = *(void **)(v23 - 8);
            if ( (unsigned __int64)(v23 - (_QWORD)v21 - 8) > 0x1F )
              goto LABEL_33;
          }
          operator_delete(v21);
        }
        a2 = v29;
        v3 += 20;
        v4 += 5;
        v28 = v3;
        v30 = v4;
      }
      while ( v3 != v29 );
    }
  }
  return a2;
}

