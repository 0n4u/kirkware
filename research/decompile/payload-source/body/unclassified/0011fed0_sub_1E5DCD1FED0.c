// RVA 0x11fed0  size 415 B  kind function
// class -
// symbol sub_1E5DCD1FED0  category unclassified
// body is Hex-Rays output, unmodified: 0011fed0.c
// RVA 0x11FED0  EA 0x1E5DCD1FED0  size 415
// name sub_1E5DCD1FED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1FED0(LPCRITICAL_SECTION ***a1)
{
  LPCRITICAL_SECTION **v2; // rdi
  LPCRITICAL_SECTION *v3; // rdx
  LPCRITICAL_SECTION v4; // rax
  LPCRITICAL_SECTION *v5; // rcx
  LPCRITICAL_SECTION v6; // rbx
  LPCRITICAL_SECTION **v7; // rbx
  LPCRITICAL_SECTION *v8; // rbx
  void (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v10; // rax
  _BYTE v11[24]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v12; // [rsp+38h] [rbp-51h]
  LPCRITICAL_SECTION *v13; // [rsp+48h] [rbp-41h]
  LPCRITICAL_SECTION *v14; // [rsp+50h] [rbp-39h]
  _BYTE v15[24]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  _BYTE v19[24]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  __int64 v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]
  __int64 v23; // [rsp+C0h] [rbp+37h]
  _BYTE v24[24]; // [rsp+C8h] [rbp+3Fh] BYREF

  v2 = *a1;
  EnterCriticalSection(***a1);
  v3 = *v2;
  v4 = (*v2)[2];
  if ( v4 )
  {
    v5 = (LPCRITICAL_SECTION *)v3[5];
    if ( v5 )
      *v5 = v4;
    else
      v3[4] = v4;
    v3[5] = v3[3];
    v3[2] = nullptr;
    v3[3] = nullptr;
  }
  v6 = (*v2)[4];
  *((_BYTE *)*v2 + 8) = v6 != nullptr;
  LeaveCriticalSection(**v2);
  if ( v6 )
  {
    v7 = *a1;
    if ( (*a1)[6] )
    {
      *(_QWORD *)&v12 = v7[5];
      v13 = v7[7];
      (*(void (__fastcall **)(_BYTE *, LPCRITICAL_SECTION **))(v12 + 8))(v11, v7 + 2);
    }
    else
    {
      v12 = 0;
      v13 = nullptr;
    }
    v8 = v7[8];
    v14 = v8;
    if ( !*((_QWORD *)&v12 + 1) )
    {
      sub_1E5DCCD6690((__int64)v24);
      sub_1E5DCCFE190((__int64)v24);
    }
    v9 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))v8[4];
    v10 = (*(__int64 (__fastcall **)(_BYTE *))(v12 + 24))(v11);
    v9(v19, v10, &unk_1E5DD267B60);
    if ( v21 )
    {
      *(_QWORD *)&v16 = v20;
      v17 = v22;
      v20 = 0;
      v22 = 0;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(v16 + 16))(v15, v19);
    }
    else
    {
      v16 = 0;
      v17 = 0;
    }
    v18 = v23;
    sub_1E5DCD1B040((__int64)v15, (__int128 *)*a1);
    if ( *((_QWORD *)&v16 + 1) )
      (*(void (__fastcall **)(_BYTE *))v16)(v15);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_BYTE *))v12)(v11);
  }
}

