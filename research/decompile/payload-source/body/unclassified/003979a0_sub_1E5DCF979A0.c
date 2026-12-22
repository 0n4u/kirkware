// RVA 0x3979a0  size 455 B  kind function
// class -
// symbol sub_1E5DCF979A0  category unclassified
// body is Hex-Rays output, unmodified: 003979a0.c
// RVA 0x3979A0  EA 0x1E5DCF979A0  size 455
// name sub_1E5DCF979A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF979A0(__int64 a1, int a2, unsigned int a3, char a4, char *a5)
{
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  _QWORD *v12; // rcx
  int v13; // eax
  char v14; // [rsp+30h] [rbp-7A8h]
  _BYTE v15[8]; // [rsp+50h] [rbp-788h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-780h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-768h] BYREF
  __int64 v18; // [rsp+78h] [rbp-760h]
  unsigned int v19; // [rsp+B0h] [rbp-728h]
  char v20; // [rsp+CCh] [rbp-70Ch]
  char v21; // [rsp+CEh] [rbp-70Ah]
  int v22; // [rsp+6E4h] [rbp-F4h]
  __int64 v23; // [rsp+6E8h] [rbp-F0h]
  __int64 v24; // [rsp+6F0h] [rbp-E8h]
  __int64 v25; // [rsp+6F8h] [rbp-E0h]
  __int64 v26; // [rsp+790h] [rbp-48h]
  int v27; // [rsp+798h] [rbp-40h]

  if ( (a4 & 0x10) != 0 )
  {
    if ( a3 )
      memset(a5, 0, 4LL * a3);
  }
  else
  {
    v14 = 0;
    result = (**(__int64 (__fastcall ***)(_BYTE *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, char, _DWORD, __int64 (__fastcall *)()))(*(_QWORD *)(a1 + 672) + 24LL))(
               v17,
               a1,
               0,
               0,
               *(_QWORD *)(a1 + 584),
               *(_QWORD *)(a1 + 736),
               v14,
               0,
               sub_1E5DCF9BCF0);
    if ( (_DWORD)result )
      return result;
    v20 = 0;
    v22 = *(_DWORD *)(a1 + 544);
    v23 = *(_QWORD *)(a1 + 552);
    v24 = *(_QWORD *)(a1 + 560);
    v25 = *(_QWORD *)(a1 + 568);
    v26 = *(_QWORD *)(a1 + 760);
    v9 = *(_DWORD *)(a1 + 752);
    v10 = 0;
    v21 = 1;
    v27 = v9;
    if ( a3 )
    {
      v11 = 0;
      do
      {
        v15[0] = 0;
        if ( (unsigned int)sub_1E5DCF9BD50(v17, a2 + v10, v16, v15) )
        {
          v13 = 0;
        }
        else
        {
          v12 = *(_QWORD **)(*(_QWORD *)(v18 + 208) + 80LL);
          if ( v12 )
            (*(void (__fastcall **)(_QWORD, _BYTE *))(*v12 + 8LL))(v12[1], v16);
          v13 = (int)sub_1E5DCF79A50(v19) >> 16;
        }
        *(_DWORD *)&a5[v11] = v13;
        ++v10;
        v11 += 4;
      }
      while ( v10 < a3 );
    }
  }
  return 0;
}

