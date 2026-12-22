// RVA 0x520070  size 525 B  kind function
// class -
// symbol sub_1E5DD120070  category unclassified
// body is Hex-Rays output, unmodified: 00520070.c
// RVA 0x520070  EA 0x1E5DD120070  size 525
// name sub_1E5DD120070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD120070(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char *a8)
{
  __int64 v10; // rcx
  __int64 v11; // rbp
  size_t v14; // r12
  __int64 result; // rax
  unsigned int v16; // ebx
  unsigned int i; // r15d
  int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // rdi
  int v21; // edx
  _DWORD v23[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+28h] [rbp-E0h]
  _BYTE v25[64]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v26[8]; // [rsp+70h] [rbp-98h] BYREF

  v10 = *a1;
  v11 = a4;
  v24 = a4;
  v23[0] = 0x1000000;
  v14 = (unsigned __int8)sub_1E5DD101B90(v10);
  result = sub_1E5DD101CF0(a1, a2, a3);
  v16 = result;
  if ( !(_DWORD)result )
  {
    for ( i = a7; i; v11 = v24 )
    {
      v16 = sub_1E5DD101E40(a1, v11, a5);
      if ( v16 )
        break;
      v16 = sub_1E5DD101E40(a1, (__int64)v23, 4);
      if ( v16 )
        break;
      v16 = sub_1E5DD101BB0(a1, (__int64)v25);
      if ( v16 )
        break;
      v16 = sub_1E5DD101C90(a1);
      if ( v16 )
        break;
      memmove(v26, v25, v14);
      v18 = 1;
      if ( a6 > 1 )
      {
        do
        {
          v16 = sub_1E5DD101E40(a1, (__int64)v26, v14);
          if ( v16 )
            goto LABEL_18;
          v16 = sub_1E5DD101BB0(a1, (__int64)v26);
          if ( v16 )
            goto LABEL_18;
          v16 = sub_1E5DD101C90(a1);
          if ( v16 )
            goto LABEL_18;
          sub_1E5DD0F9B40((__int64)v25, (__int64)v25, v26, v14);
        }
        while ( ++v18 < a6 );
      }
      v19 = i;
      if ( i >= (unsigned int)v14 )
        v19 = v14;
      v20 = v19;
      memmove(a8, v25, v19);
      i -= v20;
      v21 = 4;
      a8 += v20;
      do
      {
        if ( (*((_BYTE *)v23 + (unsigned int)(v21 - 1)))++ != 0xFF )
          break;
        --v21;
      }
      while ( v21 );
    }
LABEL_18:
    sub_1E5DD1016B0(v25, 0x40u);
    sub_1E5DD1016B0(v26, 0x40u);
    return v16;
  }
  return result;
}

