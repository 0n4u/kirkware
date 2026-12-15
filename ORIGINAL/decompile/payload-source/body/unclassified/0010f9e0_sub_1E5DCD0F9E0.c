// RVA 0x10f9e0  size 415 B  kind function
// class -
// symbol sub_1E5DCD0F9E0  category unclassified
// body is Hex-Rays output, unmodified: 0010f9e0.c
// RVA 0x10F9E0  EA 0x1E5DCD0F9E0  size 415
// name sub_1E5DCD0F9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCD0F9E0(__int64 a1)
{
  _UNKNOWN **result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  bool v7; // al
  bool v8; // zf
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-108h]
  __int64 v14[12]; // [rsp+30h] [rbp-F8h] BYREF
  char v15; // [rsp+90h] [rbp-98h]
  __int64 v16[13]; // [rsp+A0h] [rbp-88h] BYREF
  char v17; // [rsp+108h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+128h] [rbp+0h] BYREF
  __int64 v19; // [rsp+130h] [rbp+8h] BYREF

  result = &retaddr;
  if ( !*(_BYTE *)(a1 + 888) )
  {
    v3 = (_QWORD *)(a1 + 952);
    v4 = v3[5];
    v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v3[2] - v3[1]) >> 3);
    sub_1E5DCCE14B0((__int64)v3, (__int64)v16);
    if ( v17 )
    {
      v7 = v5 == v4
        && 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 968) - *(_QWORD *)(a1 + 960)) >> 3) != *(_QWORD *)(a1 + 992);
      *(_BYTE *)(a1 + 944) = v7;
      sub_1E5DCCDFB60(v14, v16);
      v8 = *(_BYTE *)(a1 + 888) == 0;
      v15 = 1;
      v9 = (__int64 *)(a1 + 792);
      if ( v8 )
      {
        sub_1E5DCCDFB60(v9, v14);
        *(_BYTE *)(a1 + 888) = 1;
      }
      else
      {
        sub_1E5DCCDFC30(v9, v14);
      }
      if ( v15 )
        sub_1E5DCCDFD10((__int64)v14, v10);
      result = (_UNKNOWN **)sub_1E5DCD145E0(a1);
    }
    else if ( *(_BYTE *)(a1 + 956) )
    {
      result = (_UNKNOWN **)sub_1E5DCD0F970(a1, v6);
    }
    else if ( *(_QWORD *)(a1 + 992) )
    {
      result = (_UNKNOWN **)sub_1E5DCD17000(a1);
    }
    else
    {
      DWORD2(v13) = 0;
      *(_QWORD *)&v13 = sub_1E5DCD145D0;
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 256LL);
      result = (_UNKNOWN **)(v12 + *sub_1E5DCCD6C60(&v19));
      *(_QWORD *)(a1 + 1016) = result;
      *(_OWORD *)(a1 + 1000) = v13;
    }
    if ( v17 )
      return (_UNKNOWN **)sub_1E5DCCDFD10((__int64)v16, v11);
  }
  return result;
}

