/********************************
Klase ”Taisnsturis” apraksta taisnstūri ar platumu platums un augstumu augstums.
Realizētās metodes:
  Taisnsturis(platums, augstums) – konstruktors,
  ~Taisnsturis() – destruktors,
  setPlatums(platums) – uzstāda taisnstūra platumu,
  getPlatums() – atgriež taisnstūra platumu,
  setAugstums(augstums) – uzstāda taisnstūra augstumu,
  getAugstums() – atgriež taisnstūra augstumu,
  laukums() – atgriež taisnstūra laukumu,
  print() – izdrukā taisnstūra raksturlielumus.
********************************/

class Taisnsturis {
  float platums;
  float augstums;

public:
  Taisnsturis(float platums, float augstums);
  ~Taisnsturis();

  void setPlatums(float platums);
  float getPlatums();
  void setAugstums(float augstums);
  float getAugstums();
  float laukums();
  void print();
};
