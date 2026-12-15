// RVA 0x52f4a0  size 354 B  kind function
// class -
// symbol sub_1E5DD12F4A0  category unclassified
// body is Hex-Rays output, unmodified: 0052f4a0.c
// RVA 0x52F4A0  EA 0x1E5DD12F4A0  size 354
// name sub_1E5DD12F4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F4A0(__int64 a1, __int64 *a2, __int64 a3, unsigned __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v10; // rdi
  __int64 v11; // rbp
  unsigned int v12; // ebx
  unsigned __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  _BYTE v17[72]; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_DWORD *)(a1 + 8) != 1 )
    return 4294946944LL;
  v10 = (_QWORD *)(a1 + 16);
  if ( a1 == -16 || !*(_QWORD *)(a1 + 136) )
    return (unsigned int)-20352;
  sub_1E5DD110AB0((__int64)v17);
  v11 = 0;
  v12 = sub_1E5DD1106E0(v10, (__int64)v17, (__int64)(v10 + 24), (__int64)(v10 + 32), a5, a6);
  if ( v12 )
  {
LABEL_9:
    sub_1E5DD110A80((__int64)v17);
    if ( v12 )
      return v12;
    if ( sub_1E5DD10B1F0((__int64)(v10 + 38)) <= a4 )
    {
      v13 = v10[15];
      LOBYTE(v11) = (v13 & 7) != 0;
      *a2 = (v13 >> 3) + v11;
      v14 = sub_1E5DD1103C0((__int64)v10);
      v15 = *a2;
      v16 = (__int64)(v10 + 38);
      if ( v14 == 2 )
        return (unsigned int)sub_1E5DD10B550(v16, a3, v15);
      else
        return (unsigned int)sub_1E5DD10B530(v16, a3, v15);
    }
    return (unsigned int)-20352;
  }
  if ( !sub_1E5DD1105E0((__int64)v17) )
  {
    v12 = sub_1E5DD1054C0((__int64)(v10 + 38), (__int64)v17);
    goto LABEL_9;
  }
  v12 = -20352;
  sub_1E5DD110A80((__int64)v17);
  return v12;
}

