namespace hellmath {

// TODO: Task 1 - Define an `hellmath::AccountStatus` enumeration to represent the four
enum class AccountStatus{
    troll, guest, user, mod
};

// TODO: Task 1 - Define an `hellmath::Action` enumeration to represent the three
enum class Action{
    read, write, remove
};

// TODO: Task 2 - Implement the `display_post` function, that gets two arguments
// of `hellmath::AccountStatus` and returns a `bool`. The first argument is the status of
// the poster, the second one is the status of the viewer.
bool display_post(hellmath::AccountStatus post, hellmath::AccountStatus view){
    if(post == hellmath::AccountStatus::troll && view != hellmath::AccountStatus::troll){
        return false;
    } else {
        return true;
    }
}

// TODO: Task 3 - Implement the `permission_check` function, that takes an
// `hellmath::Action` as a first argument and an `hellmath::AccountStatus` to check against. It
// should return a `bool`.

bool permission_check(hellmath::Action act, hellmath::AccountStatus status){
    switch (status) {
        case hellmath::AccountStatus::troll:
        case hellmath::AccountStatus::user:
            if(act == hellmath::Action::read || act == hellmath::Action::write){
                return true;
            } else {
                return false;
            }
            break;
        case hellmath::AccountStatus::guest:
            if(act == hellmath::Action::read){
                return true;
            } else {
                return false;
            }
            break;
        case hellmath::AccountStatus::mod:
            return true;
            break;
    default:
            return false;
        break;
    }
}

// TODO: Task 4 - Implement the `valid_player_combination` function that
// checks if two players can join the same game. The function has two parameters
// of type `hellmath::AccountStatus` and returns a `bool`.
bool valid_player_combination(hellmath::AccountStatus first, hellmath::AccountStatus second){
    switch (first) {
        case hellmath::AccountStatus::troll:
            if(second == hellmath::AccountStatus::troll){
                return true;
            } else {
                return false;
            }
        case hellmath::AccountStatus::user:
            if(second == hellmath::AccountStatus::guest || second == hellmath::AccountStatus::troll){
                return false;
            }
            return true;
            break;
        case hellmath::AccountStatus::guest:
            return false;
            break;
        case hellmath::AccountStatus::mod:
            if(second == hellmath::AccountStatus::guest || second == hellmath::AccountStatus::troll){
                return false;
            }
            return true;
            break;
    default:
            return false;
        break;
    }
}

// TODO: Task 5 - Implement the `has_priority` function that takes two
// `hellmath::AccountStatus` arguments and returns `true`, if and only if the first
// account has a strictly higher priority than the second.

}  // namespace hellmath
bool has_priority(hellmath::AccountStatus first, hellmath::AccountStatus second){
    switch (first) {
        case hellmath::AccountStatus::troll:
            return false;
        case hellmath::AccountStatus::user:
            if(second == hellmath::AccountStatus::mod || second == hellmath::AccountStatus::user){
                return false;
            } else {
                return true;
            }
            break;
        case hellmath::AccountStatus::guest:
            if(second == hellmath::AccountStatus::troll){
                return true;
            }
            return false;
            break;
        case hellmath::AccountStatus::mod:
            if(second == hellmath::AccountStatus::mod){
                return false;
            }
            return true;
            break;
    default:
            return false;
        break;
    }
}