// RVA 0x27cd90  size 484 B  kind function
// class -
// symbol sub_1E5DCE7CD90  category unknown
// body is Hex-Rays output, unmodified: 0027cd90.c
// RVA 0x27CD90  EA 0x1E5DCE7CD90  size 484
// name sub_1E5DCE7CD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7CD90(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rax
  int v10; // [rsp+1Ch] [rbp-E4h]
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[16]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall **v13)(LPVOID); // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v15[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v16[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v17; // [rsp+150h] [rbp+50h] BYREF

  v17 = sub_1E5DD0A2818() / 10000000;
  sub_1E5DD0D2CEC(&v17);
  sub_1E5DCC36CE0((__int64)&v11);
  v2 = sub_1E5DD0A0C5C(v14, 2);
  (*(void (__fastcall **)(char *, _QWORD))v2)((char *)&v12[-1] + *(int *)(v11 + 4), *(_QWORD *)(v2 + 8));
  *((_BYTE *)&v12[10] + *(int *)(v11 + 4)) = 48;
  v3 = sub_1E5DCC37340(&v11);
  v4 = sub_1E5DCC35AF0(v3, (__int64)":");
  v5 = sub_1E5DD0A0C5C(v15, 2);
  (*(void (__fastcall **)(char *, _QWORD))v5)((char *)v4 + *(int *)(*v4 + 4), *(_QWORD *)(v5 + 8));
  *((_BYTE *)v4 + *(int *)(*v4 + 4) + 88) = 48;
  v6 = sub_1E5DCC37340(v4);
  v7 = sub_1E5DCC35AF0(v6, (__int64)":");
  v8 = sub_1E5DD0A0C5C(v16, 2);
  (*(void (__fastcall **)(char *, _QWORD))v8)((char *)v7 + *(int *)(*v7 + 4), *(_QWORD *)(v8 + 8));
  *((_BYTE *)v7 + *(int *)(*v7 + 4) + 88) = 48;
  sub_1E5DCC37340(v7);
  sub_1E5DCC39A80((__int64)v12, a1);
  *(_QWORD *)((char *)&v12[-1] + *(int *)(v11 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v10 + *(int *)(v11 + 4)) = *(_DWORD *)(v11 + 4) - 136;
  v12[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v12);
  sub_1E5DCC37780(v12);
  *(_QWORD *)((char *)&v12[-1] + *(int *)(v11 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v10 + *(int *)(v11 + 4)) = *(_DWORD *)(v11 + 4) - 16;
  v13 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v13);
  return a1;
}

