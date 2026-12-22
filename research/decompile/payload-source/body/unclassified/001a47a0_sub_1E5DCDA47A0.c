// RVA 0x1a47a0  size 1404 B  kind function
// class -
// symbol sub_1E5DCDA47A0  category unclassified
// body is Hex-Rays output, unmodified: 001a47a0.c
// RVA 0x1A47A0  EA 0x1E5DCDA47A0  size 1404
// name sub_1E5DCDA47A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA47A0(float *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  unsigned __int64 v4; // rsi
  float v5; // xmm8_4
  float v6; // xmm9_4
  float v7; // xmm10_4
  float v8; // xmm2_4
  double v9; // xmm0_8
  __int64 v10; // rdi
  float v11; // xmm6_4
  unsigned __int64 v12; // rdi
  int v13; // r14d
  float *v14; // rbx
  float v15; // xmm7_4
  float v16; // xmm2_4
  double v17; // xmm0_8
  int v18; // eax
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdi
  _BYTE v23[16]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v24[8]; // [rsp+30h] [rbp-B8h] BYREF
  LPVOID v25; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h]
  int v28; // [rsp+F0h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1) )
    {
      v3 = qword_1E5DD769AD8;
      v4 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2);
      if ( v4 )
      {
        if ( byte_1E5DD769AD0 )
        {
          v5 = *(float *)&dword_1E5DD769BA8;
          v6 = *((float *)&qword_1E5DD769BA0 + 1);
          v7 = *(float *)&qword_1E5DD769BA0;
          v8 = (float)((float)((float)(*(float *)&qword_1E5DD769BA0 - 0.0) * (float)(*(float *)&qword_1E5DD769BA0 - 0.0))
                     + (float)((float)(*((float *)&qword_1E5DD769BA0 + 1) - 0.0)
                             * (float)(*((float *)&qword_1E5DD769BA0 + 1) - 0.0)))
             + (float)((float)(*(float *)&dword_1E5DD769BA8 - 0.0) * (float)(*(float *)&dword_1E5DD769BA8 - 0.0));
          if ( v8 < 0.0 )
            v9 = sub_1E5DD1695E0(v2);
          else
            *(float *)&v9 = fsqrt(v8);
          if ( *(float *)&v9 != 0.0 )
          {
            if ( (_BYTE)word_1E5DD769B5C )
            {
              if ( dword_1E5DD769BF8 == -2 )
              {
                v11 = 3.4028235e38;
                v12 = 0;
                v13 = -1;
                v14 = (float *)(v3 + 4);
                do
                {
                  v15 = v11;
                  v16 = (float)((float)((float)(*(v14 - 1) - v7) * (float)(*(v14 - 1) - v7))
                              + (float)((float)(*v14 - v6) * (float)(*v14 - v6)))
                      + (float)((float)(v14[1] - v5) * (float)(v14[1] - v5));
                  if ( v16 < 0.0 )
                    v17 = sub_1E5DD1695E0(v2);
                  else
                    *(float *)&v17 = fsqrt(v16);
                  if ( v11 > *(float *)&v17 )
                    v11 = *(float *)&v17;
                  v18 = v12;
                  if ( v15 <= *(float *)&v17 )
                    v18 = v13;
                  v13 = v18;
                  ++v12;
                  v14 += 3;
                }
                while ( v12 < v4 );
                dword_1E5DD769BF8 = v18;
              }
              sub_1E5DCC0EFC0((__int64)v24);
              LODWORD(v19) = dword_1E5DD769BF8;
              while ( (_DWORD)v19 != -1 )
              {
                v28 = v19;
                if ( (int)v19 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) )
                  break;
                v20 = *(_QWORD *)(v26[0]
                                + 16
                                * (v27
                                 & (0x100000001B3LL
                                  * (HIBYTE(dword_1E5DD769BF8)
                                   ^ (0x100000001B3LL
                                    * (BYTE2(dword_1E5DD769BF8)
                                     ^ (0x100000001B3LL
                                      * (BYTE1(v19) ^ (0x100000001B3LL * ((unsigned __int8)v19 ^ 0xCBF29CE484222325uLL)))))))))
                                + 8);
                if ( (LPVOID)v20 == v25 )
                {
LABEL_45:
                  v20 = 0;
                }
                else
                {
                  while ( (_DWORD)v19 != *(_DWORD *)(v20 + 16) )
                  {
                    if ( v20 == *(_QWORD *)(v26[0]
                                          + 16
                                          * (v27
                                           & (0x100000001B3LL
                                            * (HIBYTE(dword_1E5DD769BF8)
                                             ^ (0x100000001B3LL
                                              * (BYTE2(dword_1E5DD769BF8)
                                               ^ (0x100000001B3LL
                                                * (BYTE1(v19)
                                                 ^ (0x100000001B3LL * ((unsigned __int8)v19 ^ 0xCBF29CE484222325uLL)))))))))) )
                      goto LABEL_45;
                    v20 = *(_QWORD *)(v20 + 8);
                  }
                }
                if ( v20 )
                  break;
                sub_1E5DCDAE840(v24, v23, &v28, HIBYTE(dword_1E5DD769BF8));
                v21 = v28;
                v22 = 3LL * v28;
                sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BC0 + 1, qword_1E5DD769AD8 + 12LL * v28);
                sub_1E5DCC2E210((const void **)&qword_1E5DD769C58, (_DWORD *)(qword_1E5DD769B28 + 4 * v21));
                sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BE0, xmmword_1E5DD769C00 + 4 * v22);
                v19 = *(int *)(xmmword_1E5DD769B10 + 4 * v21);
                dword_1E5DD769BF8 = v19;
                if ( (v19 & 0x80000000) == 0LL
                  && v19 < 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) )
                {
                  sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BC0 + 1, qword_1E5DD769AD8 + 12 * v19);
                  sub_1E5DCC2E210(
                    (const void **)&qword_1E5DD769C58,
                    (_DWORD *)(qword_1E5DD769B28 + 4LL * dword_1E5DD769BF8));
                  sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BE0, xmmword_1E5DD769C00 + 12LL * dword_1E5DD769BF8);
                  LODWORD(v19) = *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769BF8);
                  dword_1E5DD769BF8 = v19;
                }
              }
              sub_1E5DCC0E9C0((__int64)v26);
              sub_1E5DCC0EC70(&v25);
            }
            else if ( *(double *)&qword_1E5DD76B5D0 <= 0.0
                   || *(double *)(qword_1E5DD3EA8C8 + 16280) - *(double *)&qword_1E5DD76B5D0 <= 120.0 )
            {
              if ( (_QWORD)xmmword_1E5DD769B40 != *((_QWORD *)&xmmword_1E5DD769B40 + 1) )
              {
                v10 = (sub_1E5DD09F770(xmmword_1E5DD769B40, *((_QWORD *)&xmmword_1E5DD769B40 + 1), 0)
                     - (__int64)xmmword_1E5DD769B40) >> 2;
                if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
                  && (int)v10 >= 0
                  && (int)v10 < 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2)
                  && (_DWORD)v10
                  && ((1 << v10) & *(_DWORD *)(xmmword_1E5DD769AF0 + 4 * ((unsigned __int64)(int)v10 >> 5))) == 0 )
                {
                  dword_1E5DD769B58 = v10;
                  *(_DWORD *)(xmmword_1E5DD769AF0 + 4 * ((unsigned __int64)(int)v10 >> 5)) |= 1 << v10;
                  sub_1E5DCDA3D10(a1);
                }
                if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2) == v4 )
                {
                  if ( ++dword_1E5DD76B5FC >= 300 )
                  {
                    ClearGlobalState(a1);
                    qword_1E5DD76B600 = qword_1E5DD76B678;
                    dword_1E5DD76B608 = dword_1E5DD76B680;
                    dword_1E5DD76B5FC = 0;
                    sub_1E5DCCBC540(1);
                    if ( byte_1E5DD76967B )
                      SelectRequestedTarget();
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
              ClearGlobalState(a1);
              qword_1E5DD76B600 = qword_1E5DD76B678;
              dword_1E5DD76B608 = dword_1E5DD76B680;
              sub_1E5DCCBC540(1);
              if ( byte_1E5DD76967B )
                SelectRequestedTarget();
            }
          }
        }
      }
    }
  }
}

