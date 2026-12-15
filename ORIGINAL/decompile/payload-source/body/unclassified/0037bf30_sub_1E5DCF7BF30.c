// RVA 0x37bf30  size 351 B  kind function
// class -
// symbol sub_1E5DCF7BF30  category unclassified
// body is Hex-Rays output, unmodified: 0037bf30.c
// RVA 0x37BF30  EA 0x1E5DCF7BF30  size 351
// name sub_1E5DCF7BF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCF7BF30(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 ***v2; // rbx
  __int64 ***v4; // r15
  __int64 **v5; // r14
  __int64 **v6; // rbp
  _QWORD *v7; // rdi
  __int64 *v8; // rax
  __int64 **result; // rax
  __int64 ***v10; // rdi
  __int64 ***v11; // rbx
  __int64 *v12; // r14
  __int64 v13; // rbx

  v1 = a1[1];
  v2 = (__int64 ***)(a1 + 30);
  v4 = *(__int64 ****)(v1 + 144);
  v5 = v4[3];
  v6 = v4[2];
  if ( (*(_DWORD *)(v1 + 8) & 0x10000) != 0 )
  {
    if ( *v2 && ((_BYTE)(*v2)[1] & 2) != 0 )
    {
      v7 = (_QWORD *)a1[29];
      if ( *v7 )
        ((void (__fastcall *)(__int64 **))v6[2])(v4[2]);
      *v7 = 0;
      *((_DWORD *)*v2 + 2) &= ~2u;
    }
    if ( a1[29] )
      ((void (__fastcall *)(__int64 **))v6[2])(v6);
    a1[29] = 0;
  }
  v8 = v5[14];
  if ( v8 )
    ((void (__fastcall *)(_QWORD *))v8)(a1);
  result = *v2;
  if ( *v2 && ((_BYTE)result[1] & 1) != 0 )
  {
    v10 = v2;
    if ( a1[15] )
    {
      (*(void (**)(void))(*(_QWORD *)(a1[1] + 152LL) + 16LL))();
      v10 = (__int64 ***)(a1 + 30);
    }
    result = *v2;
    a1[15] = 0;
    *((_DWORD *)result + 2) &= ~1u;
  }
  else
  {
    a1[15] = 0;
    v10 = v2;
  }
  if ( *v10 )
  {
    result = *v4;
    v11 = v10;
    if ( (*(_DWORD *)*v4 & 0x200) == 0 )
    {
      v12 = **v10;
      if ( v12 )
      {
        v13 = *v12;
        sub_1E5DCF76420(v12);
        (*(void (__fastcall **)(__int64, __int64 *))(v13 + 16))(v13, v12);
        v11 = (__int64 ***)(a1 + 30);
      }
      result = *v10;
      **v10 = nullptr;
    }
    if ( *v10 )
    {
      result = (__int64 **)((__int64 (__fastcall *)(__int64 **))v6[2])(v6);
      v10 = v11;
    }
    *v10 = nullptr;
  }
  return result;
}

