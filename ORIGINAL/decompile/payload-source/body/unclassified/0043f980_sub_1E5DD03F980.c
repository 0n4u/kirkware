// RVA 0x43f980  size 148 B  kind function
// class -
// symbol sub_1E5DD03F980  category unclassified
// body is Hex-Rays output, unmodified: 0043f980.c
// RVA 0x43F980  EA 0x1E5DD03F980  size 148
// name sub_1E5DD03F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F980(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // r8
  __int64 (__fastcall *v8)(LPVOID); // r9
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a2, a3);
  if ( !(_DWORD)result && (*(_BYTE *)(*(_QWORD *)a1 + 58LL) & 1) != 0 )
  {
    v6 = (unsigned __int8 *)bxz::detail::bz_stream_wrapper::vfunc5(a3);
    if ( !*v6 || *v6 == 61 )
    {
      v8 = nullptr;
      v7 = 0;
      v9 = 0;
    }
    else
    {
      result = sub_1E5DD011B00(v6, &v11, (unsigned __int64 *)&v10);
      if ( (_DWORD)result )
        return result;
      v7 = v10;
      v8 = sub_1E5DCFE61A0;
      v9 = v11;
    }
    sub_1E5DD03EB70(a3, v9, v7, (__int64)v8);
    return 0;
  }
  return result;
}

