# rigPhysics

![preview](examples/physics/img/preview.png)

Sim step trunk. Registers `SPhysics`. A leaf (`rigJolt`) calls `physics::setBackend` during setup. Hosts list the leaf; this pack comes in through `pack.json`.

Without a backend, `SPhysics` logs once and does not step.

```bash
cmake -S examples/physics -B examples/physics/build
cmake --build examples/physics/build --target physics
```

[API/docs](https://rigkid.github.io/rigPhysics/)
