// RVA 0x52e950  size 309 B  kind function
// class -
// symbol sub_1E5DD12E950  category unclassified
// body is Hex-Rays output, unmodified: 0052e950.c
// RVA 0x52E950  EA 0x1E5DD12E950  size 309
// name sub_1E5DD12E950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD12E950(int a1, int a2, int a3, ...)
{
  char *v4; // rdi
  int v7; // ebx
  unsigned int v8; // ebx
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-28h] BYREF
  char *v12; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v14; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  va_list va2; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, char *);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v4 = &v12[v14];
  sub_1E5DD108220((__int64)v10);
  sub_1E5DD108220((__int64)v11);
  v7 = sub_1E5DD11E750((char **)va, (__int64)v4, (__int64 *)va1, 48);
  if ( v7 )
    goto LABEL_9;
  if ( &v12[v14] != v4 )
  {
    v8 = -20454;
    goto LABEL_10;
  }
  v7 = sub_1E5DD11E670((char **)va, (__int64)v4, v10);
  if ( v7 || (v7 = sub_1E5DD11E670((char **)va, (__int64)v4, v11)) != 0 )
  {
LABEL_9:
    v8 = v7 - 20352;
    goto LABEL_10;
  }
  v8 = sub_1E5DD12F030(a1, a2, a3, a1 + 208, (__int64)v10, (__int64)v11);
  if ( !v8 && v12 != v4 )
    v8 = -19456;
LABEL_10:
  sub_1E5DD107710((__int64)v10);
  sub_1E5DD107710((__int64)v11);
  return v8;
}

