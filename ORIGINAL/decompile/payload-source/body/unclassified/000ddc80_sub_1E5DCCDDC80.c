// RVA 0xddc80  size 190 B  kind function
// class -
// symbol sub_1E5DCCDDC80  category unclassified
// body is Hex-Rays output, unmodified: 000ddc80.c
// RVA 0xDDC80  EA 0x1E5DCCDDC80  size 190
// name sub_1E5DCCDDC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDDC80(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD *v6; // rax
  _QWORD v7[4]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v9[48]; // [rsp+58h] [rbp-30h] BYREF
  const char *v10; // [rsp+A0h] [rbp+18h] BYREF

  if ( a2 == -72 )
  {
LABEL_8:
    sub_1E5DCCD9BF0((__int64)v7, (__int64)"unspecified fields cannot be searched by id");
    sub_1E5DD0BE040(v7, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCCDDD3DLL);
  }
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v3 == v4 )
    goto LABEL_7;
  do
  {
    if ( *(_BYTE *)(v4 + 64) == a2 )
      break;
    v4 += 72;
  }
  while ( v4 != v3 );
  if ( v3 == v4 )
  {
LABEL_7:
    v10 = sub_1E5DCCDCE60(a2);
    v7[0] = "field '{}' doesn't exist";
    v7[1] = 24;
    v6 = (_QWORD *)sub_1E5DCCFE310(v9, v7, &v10);
    sub_1E5DCCD9C40((__int64)v8, v6);
    sub_1E5DD0BE040(v8, &_TI3_AVexception_t_restinio__);
    goto LABEL_8;
  }
  return v4 + 32;
}

