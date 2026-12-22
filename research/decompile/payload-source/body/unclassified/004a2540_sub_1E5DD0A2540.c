// RVA 0x4a2540  size 387 B  kind function
// class -
// symbol sub_1E5DD0A2540  category unclassified
// body is Hex-Rays output, unmodified: 004a2540.c
// RVA 0x4A2540  EA 0x1E5DD0A2540  size 387
// name sub_1E5DD0A2540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0A2540(__int128 **a1)
{
  __int128 *v1; // rax
  DWORD v2; // r10d
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  _QWORD v10[4]; // [rsp+20h] [rbp+0h] BYREF
  __int128 dwExceptionCode; // [rsp+40h] [rbp+20h]
  __int128 v12; // [rsp+50h] [rbp+30h]
  __int128 Arguments; // [rsp+60h] [rbp+40h] BYREF
  __int128 v14; // [rsp+70h] [rbp+50h]
  __int128 v15; // [rsp+80h] [rbp+60h]
  __int128 v16; // [rsp+90h] [rbp+70h]
  __int128 v17; // [rsp+A0h] [rbp+80h]
  __int128 v18; // [rsp+B0h] [rbp+90h]
  __int128 v19; // [rsp+C0h] [rbp+A0h]
  __int64 v20; // [rsp+D0h] [rbp+B0h]

  v1 = *a1;
  if ( !*a1 )
  {
    sub_1E5DD0A1B74(v10);
    sub_1E5DD0BE040(v10, &_TI2_AVbad_exception_std__);
    __debugbreak();
  }
  dwExceptionCode = *v1;
  v12 = v1[1];
  Arguments = v1[2];
  v14 = v1[3];
  v15 = v1[4];
  v16 = v1[5];
  v17 = v1[6];
  v18 = v1[7];
  v19 = v1[8];
  v20 = *((_QWORD *)v1 + 18);
  v2 = dwExceptionCode;
  if ( (_DWORD)dwExceptionCode == -529697949 && DWORD2(v12) == 4 )
  {
    v3 = Arguments;
    if ( (unsigned int)(Arguments - 429065504) <= 2 || (_DWORD)Arguments == 26820608 )
    {
      if ( !*((_QWORD *)&Arguments + 1)
        || !(_QWORD)v14
        || !*(_DWORD *)(v14 + 12)
        || (v3 = *(int *)(v14 + 12), *(int *)(v3 + *((_QWORD *)&v14 + 1)) <= 0) )
      {
        sub_1E5DD0CEBC4(v3, *((_QWORD *)&Arguments + 1));
      }
      v4 = *((_QWORD *)&v14 + 1) + *(int *)(v3 + *((_QWORD *)&v14 + 1) + 4);
      v5 = *(int *)(v4 + 20);
      v6 = v5 + 15;
      if ( v5 + 15 < v5 )
        v6 = 0xFFFFFFFFFFFFFF0LL;
      v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
      v8 = alloca(v7);
      v9 = alloca(v7);
      sub_1E5DD0A2268(v10, *((_QWORD **)&Arguments + 1), v4, *((__int64 *)&v14 + 1));
      v2 = dwExceptionCode;
      *((_QWORD *)&Arguments + 1) = v10;
    }
  }
  RaiseException(v2, DWORD1(dwExceptionCode), DWORD2(v12), (const ULONG_PTR *)&Arguments);
}

