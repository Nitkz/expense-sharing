#ifndef GAME_STATE_H
#define GAME_STATE_H

enum class State {
    START,
    PLAYING,
    GAMEOVER
};

class GameState {
public:
    double ballX;
    double ballY;
    double ballRadius;
    double ballBaseRadius = 10.0;
    int lives = 3;
    State currentState = State::START;
    unsigned long resultTime = 0;

    void resetBall(int screenWidth, int screenHeight) {
        ballX = screenWidth / 2.0;
        ballY = screenHeight - 40.0;
        ballRadius = ballBaseRadius;

        if (lives <= 0) {
            currentState = State::GAMEOVER;
        } else {
            currentState = State::START;
        }
    }

    void restartGame(int screenWidth, int screenHeight) {
        // Implement restart game logic here
    }
};

#endif // GAME_STATE_H
