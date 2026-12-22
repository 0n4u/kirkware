// RVA 0x325160  size 245 B  kind function
// class -
// symbol sub_1E5DCF25160  category unclassified
// body is Hex-Rays output, unmodified: 00325160.c
// RVA 0x325160  EA 0x1E5DCF25160  size 245
// name sub_1E5DCF25160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF25160(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebp
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  if ( a3 == 1 )
  {
    v6 = 0;
    dword_1E5DD76CA1C = 0;
  }
  else
  {
    v6 = dword_1E5DD76CA1C;
  }
  v7 = qword_1E5DD40AA68(a1, a2, (unsigned int)(v6 + a3));
  if ( v7 )
  {
    while ( 1 )
    {
      v12 = a1;
      v10 = qword_1E5DD3EA4F8(a1, 0xFFFFFFFFLL);
      v8 = sub_1E5DCC621C0((__int64)&dword_1E5DD3CE8C0, (__int64)v11, (unsigned __int8 *)&v12);
      if ( !sub_1E5DCEE4180((_QWORD *)(*(_QWORD *)v8 + 24LL), (unsigned __int8 *)&v10) )
        break;
      sub_1E5DCC55E80(v12, 1u);
      v7 = qword_1E5DD40AA68(a1, v4, (unsigned int)(++dword_1E5DD76CA1C + a3));
      if ( !v7 )
        goto LABEL_7;
    }
    result = v7;
  }
  else
  {
LABEL_7:
    result = 0;
  }
  dword_1E5DD76CA1C = 0;
  return result;
}

