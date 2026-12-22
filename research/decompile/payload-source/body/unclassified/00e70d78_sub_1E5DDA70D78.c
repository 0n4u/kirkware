// RVA 0xe70d78  size 2096 B  kind function
// class -
// symbol sub_1E5DDA70D78  category unclassified
// body is Hex-Rays output, unmodified: 00e70d78.c
// RVA 0xE70D78  EA 0x1E5DDA70D78  size 2096
// name sub_1E5DDA70D78
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DDA70D78(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63)
{
  char v63; // sf
  int v64; // eax
  __int64 v65; // rdi
  unsigned int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // kr00_8
  _BYTE retaddr[16]; // [rsp+28h] [rbp+0h]

  if ( v63 )
  {
    *(_DWORD *)(v65 + 9) |= a1;
    __outbyte(a2, v64);
    JUMPOUT(0x1E5DDA70D6BLL);
  }
  v66 = v64 - 148956525;
  v67 = a1 - 1;
  if ( !v67 )
    JUMPOUT(0x1E5DDA70D81LL);
  *(char *)(v66 + 0x1DLL) >>= 1;
  v68 = __readeflags();
  return MK_FP(*(_WORD *)retaddr, *(_QWORD *)retaddr)(v67, v68);
}

