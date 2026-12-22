// RVA 0x1402b0  size 566 B  kind function
// class -
// symbol sub_1E5DCD402B0  category unclassified
// body is Hex-Rays output, unmodified: 001402b0.c
// RVA 0x1402B0  EA 0x1E5DCD402B0  size 566
// name sub_1E5DCD402B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD402B0(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v4; // [rsp+40h] [rbp-48h]
  char v5; // [rsp+41h] [rbp-47h] BYREF
  char v6; // [rsp+42h] [rbp-46h] BYREF
  float v7; // [rsp+44h] [rbp-44h] BYREF
  float v8; // [rsp+48h] [rbp-40h] BYREF
  float v9; // [rsp+4Ch] [rbp-3Ch] BYREF
  BOOL v10; // [rsp+50h] [rbp-38h]
  float v11; // [rsp+58h] [rbp-30h] BYREF
  float v12; // [rsp+5Ch] [rbp-2Ch]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+68h] [rbp-20h]
  float v14[6]; // [rsp+70h] [rbp-18h] BYREF

  if ( sub_1E5DCC55CA0(a2, a3) || (v13 = qword_1E5DD3EA480, (unsigned int)qword_1E5DD3EA480(a2, a3)) )
  {
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    v6 = 1;
    v5 = 0;
    sub_1E5DCD40050(a2, a3, &v7, &v8, &v9, (bool *)&v6, &v5);
    if ( v5 )
    {
      sub_1E5DCC05BF0(v14, v7, v8, v9);
      sub_1E5DCC05BE0((__int64)&v11);
      v10 = WorldToScreen(v14, &v11, 0)
         && (float)dword_1E5DD3EA644 > v11
         && v11 > 0.0
         && (float)dword_1E5DD3EA648 > v12
         && v12 > 0.0;
      v4 = v10;
      *(float *)a1 = v11;
      *(float *)(a1 + 4) = v12;
      *(_BYTE *)(a1 + 8) = v4;
      return a1;
    }
    else
    {
      *(float *)a1 = v7;
      *(float *)(a1 + 4) = v8;
      *(_BYTE *)(a1 + 8) = v6;
      return a1;
    }
  }
  else
  {
    sub_1E5DCC53020(a2, a3);
    *(_DWORD *)a1 = 0;
    *(_DWORD *)(a1 + 4) = 0;
    *(_BYTE *)(a1 + 8) = 1;
    return a1;
  }
}

