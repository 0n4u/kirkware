// RVA 0x37730  size 55 B  kind function
// class -
// symbol bxz::istreambuf::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 00037730.c
// RVA 0x37730  EA 0x1E5DCC37730  size 55
// name bxz::istreambuf::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::istreambuf::vfunc7(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  unsigned __int8 *v4; // rdx

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( (_DWORD)result != -1 )
  {
    --**(_DWORD **)(a1 + 80);
    v3 = *(_QWORD **)(a1 + 56);
    v4 = (unsigned __int8 *)(*v3)++;
    return *v4;
  }
  return result;
}

