// RVA 0x35980  EA 0x1E5DCC35980  size 224
// name sub_1E5DCC35980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct std::_Facet_base *__fastcall sub_1E5DCC35980(_QWORD *a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rdx
  struct std::_Facet_base *v4; // rbx
  struct std::_Facet_base *v6; // [rsp+48h] [rbp+10h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF
  struct std::_Facet_base *v8; // [rsp+58h] [rbp+20h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v7, 0);
  v2 = qword_1E5DD76BCA0;
  v8 = (struct std::_Facet_base *)qword_1E5DD76BCA0;
  v3 = qword_1E5DD3E4918;
  if ( !qword_1E5DD3E4918 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v6, 0);
    if ( !qword_1E5DD3E4918 )
      qword_1E5DD3E4918 = ++dword_1E5DD3E4900;
    std::_Lockit::~_Lockit((std::_Lockit *)&v6);
    v3 = qword_1E5DD3E4918;
  }
  v4 = (struct std::_Facet_base *)sub_1E5DCC17490(a1, v3);
  if ( !v4 )
  {
    if ( v2 )
    {
      v4 = (struct std::_Facet_base *)v2;
    }
    else
    {
      if ( sub_1E5DCC2EEA0(&v8, (__int64)a1) == -1 )
        __scrt_throw_std_bad_alloc();
      v4 = v8;
      v6 = v8;
      std::_Facet_Register(v8);
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v4 + 8LL))(v4);
      qword_1E5DD76BCA0 = (__int64)v4;
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v7);
  return v4;
}

