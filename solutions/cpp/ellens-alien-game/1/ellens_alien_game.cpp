namespace targets {
// TODO: Insert the code for the alien class here
    class Alien{
    public:
        Alien(int x, int y):x_coordinate(x), y_coordinate(y){}
        int get_health(){
            return health;
        }
        bool hit(){
            if(health > 0){
                health--;
            }
            return true;
        }
        bool is_alive(){
            if(health==0){
                return false;
            }
            return true;
        }
        bool teleport(int x, int y){
            x_coordinate = x;
            y_coordinate = y;
            return true;
        }
        bool collision_detection(Alien alian){
            if(alian.x_coordinate == x_coordinate && alian.y_coordinate == y_coordinate){
                return true;
            }
            return false;
        }
        int x_coordinate;
        int y_coordinate;
    private:
        int health = 3;
    };

}  // namespace targets
