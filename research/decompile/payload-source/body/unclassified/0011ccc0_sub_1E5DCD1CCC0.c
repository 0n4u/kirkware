// RVA 0x11ccc0  size 280 B  kind function
// class -
// symbol sub_1E5DCD1CCC0  category unclassified
// body is Hex-Rays output, unmodified: 0011ccc0.c
// RVA 0x11CCC0  EA 0x1E5DCD1CCC0  size 280
// name sub_1E5DCD1CCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1CCC0(__int64 a1, _QWORD *a2, __int64 a3)
{
  void (__fastcall *v6)(_BYTE *, __int64, __int64); // rbx
  __int64 v7; // rax
  _QWORD v9[3]; // [rsp+28h] [rbp-A1h] BYREF
  __int128 v10; // [rsp+40h] [rbp-89h]
  __int64 v11; // [rsp+50h] [rbp-79h]
  __int64 v12; // [rsp+58h] [rbp-71h]
  _BYTE v13[24]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v14; // [rsp+78h] [rbp-51h]
  __int64 v15; // [rsp+80h] [rbp-49h]
  __int64 v16; // [rsp+88h] [rbp-41h]
  __int64 v17; // [rsp+90h] [rbp-39h]
  _BYTE v18[24]; // [rsp+98h] [rbp-31h] BYREF
  _QWORD v19[14]; // [rsp+B0h] [rbp-19h] BYREF

  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)v18);
    sub_1E5DCCFE190((__int64)v18);
  }
  v6 = *(void (__fastcall **)(_BYTE *, __int64, __int64))(a2[6] + 112LL);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v6(v13, v7, a3);
  if ( v15 )
  {
    *(_QWORD *)&v10 = v14;
    v11 = v16;
    v14 = 0;
    v16 = 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v10 + 16))(v9, v13);
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  v12 = v17;
  sub_1E5DCD1A090(v19, v9, a2 + 7);
  if ( *((_QWORD *)&v10 + 1) )
    (*(void (__fastcall **)(_QWORD *))v10)(v9);
  sub_1E5DCD19DB0(a1, (__int64)v19);
  return a1;
}

