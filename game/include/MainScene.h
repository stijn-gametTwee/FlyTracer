#pragma once
#include "GameScene.h"
#include "OrbitCamera.h"

class MainScene final : public GameScene {
public:
    explicit MainScene(const std::string& resourceDir) : GameScene(resourceDir) {}

protected:
    void OnInit() override;
    void OnInput(const Input& input) override;
    void OnUpdate(float deltaTime) override;
    void OnGui() override;

private:
    OrbitCamera m_orbit{TriVector::Point(0.0f, 2.0f, 0.0f), 0.0f, 0.3f, 20.0f, 5.0f, 60.0f};
    uint32_t m_sphereId{0};
    float m_time{0.0f};
};