// RVA 0x105290  size 386 B  kind function
// class -
// symbol sub_1E5DCD05290  category unclassified
// body is Hex-Rays output, unmodified: 00105290.c
// RVA 0x105290  EA 0x1E5DCD05290  size 386
// name sub_1E5DCD05290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD05290(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  LPCRITICAL_SECTION *v7; // rax
  volatile signed __int32 *v8; // rbp
  _QWORD *Value; // rax
  __int64 v10; // rcx
  _BYTE **v11; // rdx
  _BYTE *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _BYTE v17[24]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+38h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B0h]
  __int64 v20; // [rsp+50h] [rbp-A8h]
  __int64 v21; // [rsp+58h] [rbp-A0h]
  _BYTE *v22; // [rsp+60h] [rbp-98h]
  _BYTE *v23; // [rsp+68h] [rbp-90h]
  _BYTE v24[96]; // [rsp+70h] [rbp-88h] BYREF

  *a1 = 0;
  a1[1] = 0;
  v5 = sub_1E5DCD0DC90(v24, a3);
  v7 = (LPCRITICAL_SECTION *)sub_1E5DCD10F40(v6, a2);
  v8 = (volatile signed __int32 *)sub_1E5DCD05120(*v7);
  v21 = v5;
  Value = TlsGetValue(dwTlsIndex);
  if ( Value )
    v11 = (_BYTE **)Value[1];
  else
    v11 = nullptr;
  v12 = sub_1E5DCCFE090(v10, v11, 256);
  v22 = v12;
  v23 = nullptr;
  *((_QWORD *)v12 + 4) = 0;
  *((_QWORD *)v12 + 5) = sub_1E5DCD11890;
  *(_QWORD *)v12 = 0;
  *((_QWORD *)v12 + 1) = 0;
  *((_QWORD *)v12 + 2) = 0;
  *((_QWORD *)v12 + 3) = 0;
  *((_DWORD *)v12 + 12) = 0;
  sub_1E5DCD0DC90(v12 + 56, v5);
  sub_1E5DCD14270(v12 + 144, v13, v14, a2);
  if ( *((_QWORD *)v12 + 12) )
  {
    *(_QWORD *)&v18 = *((_QWORD *)v12 + 11);
    v19 = *((_QWORD *)v12 + 13);
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 8))(v17, v12 + 64);
  }
  else
  {
    v18 = 0;
    v19 = 0;
  }
  v20 = *((_QWORD *)v12 + 14);
  LOBYTE(v15) = *((_QWORD *)v12 + 22) != 0;
  sub_1E5DCD14100(v12 + 200, v15, v17, a2);
  if ( *((_QWORD *)&v18 + 1) )
    (*(void (__fastcall **)(_BYTE *))v18)(v17);
  v23 = v12;
  _InterlockedIncrement(v8 + 12);
  sub_1E5DCCD9930(a1);
  *a1 = (__int64)v12;
  a1[1] = (__int64)v8;
  sub_1E5DCD04E60(v5 + 8);
  return a1;
}

