#include <iostream>

struct ABC {
  int ab;
};

/*                            *
 *      Classic Raw Pointer   *
 *                            *
 *                            */
namespace crp {
template <typename T> class new_ptr {
private:
  T *raw_address = nullptr;

public:
  new_ptr() : raw_address(new T) {}
  ~new_ptr() {
    delete raw_address;
    raw_address = nullptr;
  }

  new_ptr(const new_ptr &) = delete;
  new_ptr &operator=(const new_ptr &) = delete;

  T &operator*() { return *raw_address; }
  T *operator->() { return raw_address; }

  T *get() { return raw_address; }
};
}; // namespace crp

int main() {
  crp::new_ptr<ABC> a;

  a->ab = 12;
  std::cout << a->ab << std::endl;
  return 0;
}
