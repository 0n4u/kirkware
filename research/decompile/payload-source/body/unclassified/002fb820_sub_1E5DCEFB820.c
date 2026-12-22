// RVA 0x2fb820  size 289 B  kind function
// class -
// symbol sub_1E5DCEFB820  category unclassified
// body is Hex-Rays output, unmodified: 002fb820.c
// RVA 0x2FB820  EA 0x1E5DCEFB820  size 289
// name sub_1E5DCEFB820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEFB820(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  int v6; // [rsp+2Ch] [rbp-11Ch]
  __int64 v7; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v8[16]; // [rsp+38h] [rbp-110h] BYREF
  __int64 (__fastcall **v9)(LPVOID); // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v10[16]; // [rsp+120h] [rbp-28h] BYREF

  sub_1E5DCC36CE0((__int64)&v7);
  v3 = *(int *)(v7 + 4);
  *(_DWORD *)((char *)&v8[2] + v3) &= ~0x1000u;
  *(_DWORD *)((char *)&v8[2] + v3) |= 0x2000u;
  v4 = sub_1E5DD0A0C48(v10, 1);
  (*(void (__fastcall **)(char *, _QWORD))v4)((char *)&v8[-1] + *(int *)(v7 + 4), *(_QWORD *)(v4 + 8));
  sub_1E5DCD8B2F0(&v7);
  sub_1E5DCC39A80((__int64)v8, a2);
  *(_QWORD *)((char *)&v8[-1] + *(int *)(v7 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v6 + *(int *)(v7 + 4)) = *(_DWORD *)(v7 + 4) - 136;
  v8[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v8);
  sub_1E5DCC37780(v8);
  *(_QWORD *)((char *)&v8[-1] + *(int *)(v7 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v6 + *(int *)(v7 + 4)) = *(_DWORD *)(v7 + 4) - 16;
  v9 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v9);
  return a2;
}

