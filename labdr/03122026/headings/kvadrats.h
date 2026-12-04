class Kvadrats {
private:
  float a;

public:
  Kvadrats(float malasGarums);
  Kvadrats(const Kvadrats &other);
  ~Kvadrats();
  float laukums();
  void mainit(float v);
  void drukat();
};
