
namespace std {

class type_info {
public:
    virtual ~type_info();
};

type_info::~type_info() {}

} // namespace std

namespace __cxxabiv1 {

class __function_type_info : public std::type_info {
public:
    virtual ~__function_type_info();
};

class __array_type_info : public std::type_info {
public:
    virtual ~__array_type_info();
};

class __enum_type_info : public std::type_info {
public:
    virtual ~__enum_type_info();
};

class __fundamental_type_info : public std::type_info {
public:
    virtual ~__fundamental_type_info();
};

class __class_type_info : public std::type_info {
public:
    virtual ~__class_type_info();
};

class __si_class_type_info : public __class_type_info {
public:
    virtual ~__si_class_type_info();
};

class __vmi_class_type_info : public __class_type_info {
public:
    virtual ~__vmi_class_type_info();
};

class __pbase_type_info : public std::type_info {
public:
    virtual ~__pbase_type_info();
};

class __pointer_type_info : public __pbase_type_info {
public:
    virtual ~__pointer_type_info();
};

class __pointer_to_member_type_info : public __pbase_type_info {
public:
    virtual ~__pointer_to_member_type_info();
};

__function_type_info::~__function_type_info() {}

__array_type_info::~__array_type_info() {}

__enum_type_info::~__enum_type_info() {}

__fundamental_type_info::~__fundamental_type_info() {}

__class_type_info::~__class_type_info() {}

__si_class_type_info::~__si_class_type_info() {}

__vmi_class_type_info::~__vmi_class_type_info() {}

__pbase_type_info::~__pbase_type_info() {}

__pointer_type_info::~__pointer_type_info() {}

__pointer_to_member_type_info::~__pointer_to_member_type_info() {}

} // namespace __cxxabiv1
