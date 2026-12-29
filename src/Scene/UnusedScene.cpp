#include "main/code_0200da64.h"

// Unused, and dropped by the linker. This file leaves the inline functions and the vtable of CScene, in the order that
// a scene gives which overrides the usual methods; which scene that was is not known.
class CUnusedScene : public CScene {
public:
    virtual ~CUnusedScene() {}
    virtual s32 Update() {
        return SCENE_ID_NONE;
    }
    virtual void Draw() {}
    virtual void OnDrawFinished() {}
    virtual void UpdateAfterVBlank() {}
    virtual void InitGraphics() {}
    virtual void LoadResource() {}
    virtual void ReleaseResource() {}
    virtual s32 GetSceneId() {
        return 0;
    }
};

CScene *CreateUnusedScene(void) {
    return new CUnusedScene;
}
