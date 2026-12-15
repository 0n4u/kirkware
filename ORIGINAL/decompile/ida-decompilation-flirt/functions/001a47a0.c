// RVA 0x1A47A0  EA 0x1E5DCDA47A0  size 1404
// name sub_1E5DCDA47A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA47A0(float *a1)
{
  __int64 v2; // r15
  unsigned __int64 v3; // rsi
  float v4; // xmm8_4
  float v5; // xmm9_4
  float v6; // xmm10_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  __int64 v9; // rdi
  float v10; // xmm6_4
  unsigned __int64 v11; // rdi
  int v12; // r14d
  float *v13; // rbx
  float v14; // xmm7_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  int v17; // eax
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdi
  _BYTE v22[16]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v23[8]; // [rsp+30h] [rbp-B8h] BYREF
  LPVOID v24; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v25[3]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-88h]
  int v27; // [rsp+F0h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
    {
      v2 = qword_1E5DD769AD8;
      v3 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2);
      if ( v3 )
      {
        if ( byte_1E5DD769AD0 )
        {
          v4 = *(float *)&dword_1E5DD769BA8;
          v5 = *((float *)&qword_1E5DD769BA0 + 1);
          v6 = *(float *)&qword_1E5DD769BA0;
          v7 = (float)((float)((float)(*(float *)&qword_1E5DD769BA0 - 0.0) * (float)(*(float *)&qword_1E5DD769BA0 - 0.0))
                     + (float)((float)(*((float *)&qword_1E5DD769BA0 + 1) - 0.0)
                             * (float)(*((float *)&qword_1E5DD769BA0 + 1) - 0.0)))
             + (float)((float)(*(float *)&dword_1E5DD769BA8 - 0.0) * (float)(*(float *)&dword_1E5DD769BA8 - 0.0));
          v8 = v7 < 0.0 ? sqrtf(v7) : fsqrt(v7);
          if ( v8 != 0.0 )
          {
            if ( (_BYTE)word_1E5DD769B5C )
            {
              if ( dword_1E5DD769BF8 == -2 )
              {
                v10 = 3.4028235e38;
                v11 = 0;
                v12 = -1;
                v13 = (float *)(v2 + 4);
                do
                {
                  v14 = v10;
                  v15 = (float)((float)((float)(*(v13 - 1) - v6) * (float)(*(v13 - 1) - v6))
                              + (float)((float)(*v13 - v5) * (float)(*v13 - v5)))
                      + (float)((float)(v13[1] - v4) * (float)(v13[1] - v4));
                  if ( v15 < 0.0 )
                    v16 = sqrtf(v15);
                  else
                    v16 = fsqrt(v15);
                  if ( v10 > v16 )
                    v10 = v16;
                  v17 = v11;
                  if ( v14 <= v16 )
                    v17 = v12;
                  v12 = v17;
                  ++v11;
                  v13 += 3;
                }
                while ( v11 < v3 );
                dword_1E5DD769BF8 = v17;
              }
              sub_1E5DCC0EFC0((__int64)v23);
              LODWORD(v18) = dword_1E5DD769BF8;
              while ( (_DWORD)v18 != -1 )
              {
                v27 = v18;
                if ( (int)v18 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) )
                  break;
                v19 = *(_QWORD *)(v25[0]
                                + 16
                                * (v26
                                 & (0x100000001B3LL
                                  * (HIBYTE(dword_1E5DD769BF8)
                                   ^ (0x100000001B3LL
                                    * (BYTE2(dword_1E5DD769BF8)
                                     ^ (0x100000001B3LL
                                      * (BYTE1(v18) ^ (0x100000001B3LL * ((unsigned __int8)v18 ^ 0xCBF29CE484222325uLL)))))))))
                                + 8);
                if ( (LPVOID)v19 == v24 )
                {
LABEL_45:
                  v19 = 0;
                }
                else
                {
                  while ( (_DWORD)v18 != *(_DWORD *)(v19 + 16) )
                  {
                    if ( v19 == *(_QWORD *)(v25[0]
                                          + 16
                                          * (v26
                                           & (0x100000001B3LL
                                            * (HIBYTE(dword_1E5DD769BF8)
                                             ^ (0x100000001B3LL
                                              * (BYTE2(dword_1E5DD769BF8)
                                               ^ (0x100000001B3LL
                                                * (BYTE1(v18)
                                                 ^ (0x100000001B3LL * ((unsigned __int8)v18 ^ 0xCBF29CE484222325uLL)))))))))) )
                      goto LABEL_45;
                    v19 = *(_QWORD *)(v19 + 8);
                  }
                }
                if ( v19 )
                  break;
                sub_1E5DCDAE840(v23, v22, &v27, HIBYTE(dword_1E5DD769BF8));
                v20 = v27;
                v21 = 3LL * v27;
                sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BC0 + 1, qword_1E5DD769AD8 + 12LL * v27);
                sub_1E5DCC2E210((const void **)&qword_1E5DD769C58, (_DWORD *)(qword_1E5DD769B28 + 4 * v20));
                sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BE0, xmmword_1E5DD769C00 + 4 * v21);
                v18 = *(int *)(xmmword_1E5DD769B10 + 4 * v20);
                dword_1E5DD769BF8 = v18;
                if ( (v18 & 0x80000000) == 0LL
                  && v18 < 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) )
                {
                  sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BC0 + 1, qword_1E5DD769AD8 + 12 * v18);
                  sub_1E5DCC2E210(
                    (const void **)&qword_1E5DD769C58,
                    (_DWORD *)(qword_1E5DD769B28 + 4LL * dword_1E5DD769BF8));
                  sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BE0, xmmword_1E5DD769C00 + 12LL * dword_1E5DD769BF8);
                  LODWORD(v18) = *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769BF8);
                  dword_1E5DD769BF8 = v18;
                }
              }
              sub_1E5DCC0E9C0((__int64)v25);
              sub_1E5DCC0EC70(&v24);
            }
            else if ( *(double *)&qword_1E5DD76B5D0 <= 0.0
                   || *(double *)(qword_1E5DD3EA8C8 + 16280) - *(double *)&qword_1E5DD76B5D0 <= 120.0 )
            {
              if ( xmmword_1E5DD769B40 != *(&xmmword_1E5DD769B40 + 1) )
              {
                v9 = (sub_1E5DD09F770(xmmword_1E5DD769B40, *(&xmmword_1E5DD769B40 + 1), 0) - (__int64)xmmword_1E5DD769B40) >> 2;
                if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
                  && (int)v9 >= 0
                  && (int)v9 < 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2)
                  && (_DWORD)v9
                  && ((1 << v9) & *(_DWORD *)(xmmword_1E5DD769AF0 + 4 * ((unsigned __int64)(int)v9 >> 5))) == 0 )
                {
                  dword_1E5DD769B58 = v9;
                  *(_DWORD *)(xmmword_1E5DD769AF0 + 4 * ((unsigned __int64)(int)v9 >> 5)) |= 1 << v9;
                  sub_1E5DCDA3D10(a1);
                }
                if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) == v3 )
                {
                  if ( ++dword_1E5DD76B5FC >= 300 )
                  {
                    sub_1E5DCDA4D20(a1);
                    qword_1E5DD76B600 = qword_1E5DD76B678;
                    dword_1E5DD76B608 = dword_1E5DD76B680;
                    dword_1E5DD76B5FC = 0;
                    sub_1E5DCCBC540(1);
                    if ( byte_1E5DD76967B )
                      sub_1E5DCD94150();
                  }
                }
                else
                {
                  dword_1E5DD76B5FC = 0;
                }
              }
            }
            else
            {
              sub_1E5DCDA4D20(a1);
              qword_1E5DD76B600 = qword_1E5DD76B678;
              dword_1E5DD76B608 = dword_1E5DD76B680;
              sub_1E5DCCBC540(1);
              if ( byte_1E5DD76967B )
                sub_1E5DCD94150();
            }
          }
        }
      }
    }
  }
}

