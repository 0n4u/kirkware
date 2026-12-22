// RVA 0x4a2314  size 143 B  kind method
// class `anonymous namespace'::_ExceptionPtr_normal  vtable slot 0
// symbol _anonymous_namespace_::_ExceptionPtr_normal::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004a2314.c
// RVA 0x4A2314  EA 0x1E5DD0A2314  size 143
// name _anonymous_namespace_::_ExceptionPtr_normal::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall anonymous_namespace_::_ExceptionPtr_normal::vfunc0(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx
  __int64 v3; // rdx
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( *(_DWORD *)(a1 + 16) == -529697949 && *(_DWORD *)(a1 + 40) == 4 )
  {
    v2 = *(_DWORD *)(a1 + 48);
    if ( v2 == 429065504 || (result = (unsigned int)(v2 - 429065505), (unsigned int)result <= 1) || v2 == 26820608 )
    {
      v3 = *(_QWORD *)(a1 + 64);
      if ( !v3 )
        sub_1E5DD0CEBC4(a1, 0);
      v4 = *(_QWORD **)(a1 + 56);
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 72);
        result = *(int *)(v3 + 12);
        if ( *(_DWORD *)(v3 + 4) )
        {
          return ((__int64 (__fastcall *)(_QWORD *))(v5 + *(int *)(v3 + 4)))(v4);
        }
        else if ( (*(_BYTE *)(*(int *)(result + v5 + 4) + v5) & 8) != 0 )
        {
          if ( *v4 )
            return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
        }
      }
    }
  }
  return result;
}

