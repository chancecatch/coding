namespace targets {
class Alien {
public:
  Alien(int x, int y) {
    x_coordinate = x;
    y_coordinate = y;
  }

  int get_health() { return health; }

  int x_coordinate{};
  int y_coordinate{};

  bool hit() {
    if (health > 0) {
      health = health - 1;
    }
    return true;
  }

  bool is_alive() {
    if (health > 0) {
      return true;
    } else {
      return false;
    }
  }

  bool teleport(int x_new, int y_new) {
    x_coordinate = x_new;
    y_coordinate = y_new;
    return true;
  }

  bool collision_detection(Alien task5) {
    if (task5.x_coordinate == x_coordinate &&
        task5.y_coordinate == y_coordinate) {
      return true;
    } else {
      return false;
    }
  }

private:
  int health = 3;
};

// TODO: Insert the code for the alien class here
} // namespace targets
