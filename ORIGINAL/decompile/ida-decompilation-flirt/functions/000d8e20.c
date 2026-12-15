// RVA 0xD8E20  EA 0x1E5DCCD8E20  size 33
// name ??0bad_exception@std@@QEAA@XZ_2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::bad_exception *__fastcall std::bad_exception::bad_exception(std::bad_exception *this)
{
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 1) = "bad cast";
  *(_QWORD *)this = &asio::ip::bad_address_cast::`vftable';
  return this;
}

