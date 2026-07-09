#include <gtest/gtest.h>
#include "../src/GameState.h"

// Test fixture for GameState tests
class GameStateTest : public ::testing::Test {
protected:
    GameState gameState;
};

// Test if resetBall correctly resets ball coordinates and radius
TEST_F(GameStateTest, ResetBall_ResetsCoordinatesAndRadius) {
    // Arrange
    gameState.ballX = 100.0;
    gameState.ballY = 100.0;
    gameState.ballRadius = 5.0;
    gameState.ballBaseRadius = 15.0; // Change base radius to ensure it's picked up
    int screenWidth = 800;
    int screenHeight = 600;

    // Act
    gameState.resetBall(screenWidth, screenHeight);

    // Assert
    EXPECT_DOUBLE_EQ(gameState.ballX, 400.0); // 800 / 2.0
    EXPECT_DOUBLE_EQ(gameState.ballY, 560.0); // 600 - 40.0
    EXPECT_DOUBLE_EQ(gameState.ballRadius, 15.0);
}

// Test if resetBall sets state to START when lives > 0
TEST_F(GameStateTest, ResetBall_SetsStateToStartWhenLivesAreGreaterThanZero) {
    // Arrange
    gameState.lives = 3;
    gameState.currentState = State::PLAYING; // Set to a different state initially
    int screenWidth = 800;
    int screenHeight = 600;

    // Act
    gameState.resetBall(screenWidth, screenHeight);

    // Assert
    EXPECT_EQ(gameState.currentState, State::START);
}

// Test if resetBall sets state to GAMEOVER when lives == 0
TEST_F(GameStateTest, ResetBall_SetsStateToGameOverWhenLivesAreZero) {
    // Arrange
    gameState.lives = 0;
    gameState.currentState = State::PLAYING; // Set to a different state initially
    int screenWidth = 800;
    int screenHeight = 600;

    // Act
    gameState.resetBall(screenWidth, screenHeight);

    // Assert
    EXPECT_EQ(gameState.currentState, State::GAMEOVER);
}

// Test if resetBall sets state to GAMEOVER when lives < 0
TEST_F(GameStateTest, ResetBall_SetsStateToGameOverWhenLivesAreNegative) {
    // Arrange
    gameState.lives = -1;
    gameState.currentState = State::PLAYING; // Set to a different state initially
    int screenWidth = 800;
    int screenHeight = 600;

    // Act
    gameState.resetBall(screenWidth, screenHeight);

    // Assert
    EXPECT_EQ(gameState.currentState, State::GAMEOVER);
}
