void func_00578cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00578cb0: addiu $sp, $sp, -0x40
    v0 = 0x4280 << 16;                                          // 0x00578cb4: lui $v0, 0x4280
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00578cb8: sd $ra, 0x30($sp)
    FPU_F2 = FPU_F14 - FPU_F12;                                 // 0x00578cbc: sub.s $f2, $f14, $f12
    a0 = 0;                                                     // 0x00578cc0: move $a0, $zero
    *(float*)((sp) + 0x28) = FPU_F26;  // Store float           // 0x00578cc4: swc1 $f26, 0x28($sp)
    *(float*)((sp) + 0x24) = FPU_F25;  // Store float           // 0x00578cc8: swc1 $f25, 0x24($sp)
    *(float*)((sp) + 0x20) = FPU_F24;  // Store float           // 0x00578ccc: swc1 $f24, 0x20($sp)
    *(float*)((sp) + 0x1c) = FPU_F23;  // Store float           // 0x00578cd0: swc1 $f23, 0x1c($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00578cd4: mtc1 $v0, $f1
    *(float*)((sp) + 0x18) = FPU_F22;  // Store float           // 0x00578cd8: swc1 $f22, 0x18($sp)
    *(float*)((sp) + 0x14) = FPU_F21;  // Store float           // 0x00578cdc: swc1 $f21, 0x14($sp)
    FPU_F0 = FPU_F15 - FPU_F13;                                 // 0x00578ce0: sub.s $f0, $f15, $f13
    FPU_F23 = FPU_F2 - FPU_F1;                                  // 0x00578ce4: sub.s $f23, $f2, $f1
    FPU_F22 = FPU_F0 - FPU_F1;                                  // 0x00578ce8: sub.s $f22, $f0, $f1
    FPU_F26 = FPU_F12;                                          // 0x00578cec: mov.s $f26, $f12
    FPU_F25 = FPU_F14;                                          // 0x00578cf0: mov.s $f25, $f14
    FPU_F21 = FPU_F13;                                          // 0x00578cf4: mov.s $f21, $f13
    FPU_F24 = FPU_F15;                                          // 0x00578cf8: mov.s $f24, $f15
    func_005776e0();  // 5776e0                                 // 0x00578cfc: jal 0x5776e0
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x00578d00: swc1 $f20, 0x10($sp)
    FPU_F0 = (int32_t)FPU_F26;  // float -> int                 // 0x00578d04: cvt.w.s $f0, $f26
    a1 = v0;                                                    // 0x00578d08: move $a1, $v0
    v0 = 0x22;                                                  // 0x00578d0c: addiu $v0, $zero, 0x22
    t0 = 0x20;                                                  // 0x00578d10: addiu $t0, $zero, 0x20
    *(uint64_t*)(sp) = v0;                                      // 0x00578d14: sd $v0, 0($sp)
    t2 = 2;                                                     // 0x00578d18: addiu $t2, $zero, 2
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578d1c: sd $v0, 8($sp)
    a0 = -1;                                                    // 0x00578d20: addiu $a0, $zero, -1
    t1 = t0;                                                    // 0x00578d24: move $t1, $t0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578d28: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578d2c: cvt.w.s $f0, $f21
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578d30: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578d34: jal 0x575370
    t3 = t2;                                                    // 0x00578d38: move $t3, $t2
    v0 = 0x4200 << 16;                                          // 0x00578d3c: lui $v0, 0x4200
    a0 = 0;                                                     // 0x00578d40: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578d44: mtc1 $v0, $f0
    func_005776e0();  // 5776e0                                 // 0x00578d48: jal 0x5776e0
    FPU_F20 = FPU_F0 + FPU_F26;                                 // 0x00578d4c: add.s $f20, $f0, $f26
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578d50: cvt.w.s $f0, $f20
    a1 = v0;                                                    // 0x00578d54: move $a1, $v0
    v0 = 0x28;                                                  // 0x00578d58: addiu $v0, $zero, 0x28
    t2 = 0x22;                                                  // 0x00578d5c: addiu $t2, $zero, 0x22
    *(uint64_t*)(sp) = v0;                                      // 0x00578d60: sd $v0, 0($sp)
    a0 = -1;                                                    // 0x00578d64: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578d68: sd $t2, 8($sp)
    t1 = 0x20;                                                  // 0x00578d6c: addiu $t1, $zero, 0x20
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578d70: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578d74: cvt.w.s $f0, $f21
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578d78: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578d7c: cvt.w.s $f0, $f23
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578d80: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578d84: jal 0x575370
    t3 = 2;                                                     // 0x00578d88: addiu $t3, $zero, 2
    func_005776e0();  // 5776e0                                 // 0x00578d8c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578d90: move $a0, $zero
    a1 = v0;                                                    // 0x00578d94: move $a1, $v0
    t3 = 2;                                                     // 0x00578d98: addiu $t3, $zero, 2
    v0 = 0x4200 << 16;                                          // 0x00578d9c: lui $v0, 0x4200
    t0 = 0x20;                                                  // 0x00578da0: addiu $t0, $zero, 0x20
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00578da4: mtc1 $v0, $f1
    *(uint64_t*)(sp) = t3;                                      // 0x00578da8: sd $t3, 0($sp)
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578dac: cvt.w.s $f0, $f21
    t2 = 0x22;                                                  // 0x00578db0: addiu $t2, $zero, 0x22
    a0 = -1;                                                    // 0x00578db4: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578db8: sd $t2, 8($sp)
    FPU_F1 = FPU_F25 - FPU_F1;                                  // 0x00578dbc: sub.s $f1, $f25, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578dc0: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578dc4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578dc8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578dcc: jal 0x575370
    t1 = t0;                                                    // 0x00578dd0: move $t1, $t0
    v0 = 0x4200 << 16;                                          // 0x00578dd4: lui $v0, 0x4200
    a0 = 0;                                                     // 0x00578dd8: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578ddc: mtc1 $v0, $f0
    func_005776e0();  // 5776e0                                 // 0x00578de0: jal 0x5776e0
    FPU_F21 = FPU_F0 + FPU_F21;                                 // 0x00578de4: add.s $f21, $f0, $f21
    FPU_F0 = (int32_t)FPU_F26;  // float -> int                 // 0x00578de8: cvt.w.s $f0, $f26
    a1 = v0;                                                    // 0x00578dec: move $a1, $v0
    v0 = 0x22;                                                  // 0x00578df0: addiu $v0, $zero, 0x22
    a0 = -1;                                                    // 0x00578df4: addiu $a0, $zero, -1
    *(uint64_t*)(sp) = v0;                                      // 0x00578df8: sd $v0, 0($sp)
    t0 = 0x20;                                                  // 0x00578dfc: addiu $t0, $zero, 0x20
    v0 = 0x28;                                                  // 0x00578e00: addiu $v0, $zero, 0x28
    t2 = 2;                                                     // 0x00578e04: addiu $t2, $zero, 2
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578e08: sd $v0, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e0c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578e10: cvt.w.s $f0, $f21
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e14: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578e18: cvt.w.s $f0, $f22
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e1c: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578e20: jal 0x575370
    t3 = 0x18;                                                  // 0x00578e24: addiu $t3, $zero, 0x18
    func_005776e0();  // 5776e0                                 // 0x00578e28: jal 0x5776e0
    a0 = 0;                                                     // 0x00578e2c: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578e30: cvt.w.s $f0, $f20
    a1 = v0;                                                    // 0x00578e34: move $a1, $v0
    v0 = 0x20;                                                  // 0x00578e38: addiu $v0, $zero, 0x20
    t2 = 0x18;                                                  // 0x00578e3c: addiu $t2, $zero, 0x18
    *(uint64_t*)(sp) = v0;                                      // 0x00578e40: sd $v0, 0($sp)
    a0 = -1;                                                    // 0x00578e44: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578e48: sd $v0, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e4c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578e50: cvt.w.s $f0, $f21
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e54: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578e58: cvt.w.s $f0, $f23
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e5c: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578e60: cvt.w.s $f0, $f22
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578e64: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578e68: jal 0x575370
    t3 = t2;                                                    // 0x00578e6c: move $t3, $t2
    func_005776e0();  // 5776e0                                 // 0x00578e70: jal 0x5776e0
    a0 = 0;                                                     // 0x00578e74: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578e78: cvt.w.s $f0, $f21
    v1 = 0x4200 << 16;                                          // 0x00578e7c: lui $v1, 0x4200
    a1 = v0;                                                    // 0x00578e80: move $a1, $v0
    a0 = -1;                                                    // 0x00578e84: addiu $a0, $zero, -1
    v0 = 2;                                                     // 0x00578e88: addiu $v0, $zero, 2
    t0 = 0x20;                                                  // 0x00578e8c: addiu $t0, $zero, 0x20
    *(uint64_t*)(sp) = v0;                                      // 0x00578e90: sd $v0, 0($sp)
    t2 = 0x22;                                                  // 0x00578e94: addiu $t2, $zero, 0x22
    v0 = 0x28;                                                  // 0x00578e98: addiu $v0, $zero, 0x28
    t3 = 0x1a;                                                  // 0x00578e9c: addiu $t3, $zero, 0x1a
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00578ea0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00578ea4: nop 
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578ea8: mfc1 $a3, $f0
    FPU_F0 = FPU_F25 - FPU_F1;                                  // 0x00578eac: sub.s $f0, $f25, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578eb0: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578eb4: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578eb8: cvt.w.s $f0, $f22
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578ebc: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578ec0: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578ec4: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00578ec8: jal 0x5776e0
    a0 = 0;                                                     // 0x00578ecc: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F26;  // float -> int                 // 0x00578ed0: cvt.w.s $f0, $f26
    a1 = v0;                                                    // 0x00578ed4: move $a1, $v0
    t3 = 0x22;                                                  // 0x00578ed8: addiu $t3, $zero, 0x22
    t0 = 0x20;                                                  // 0x00578edc: addiu $t0, $zero, 0x20
    v0 = 0x4200 << 16;                                          // 0x00578ee0: lui $v0, 0x4200
    *(uint64_t*)(sp) = t3;                                      // 0x00578ee4: sd $t3, 0($sp)
    t2 = 2;                                                     // 0x00578ee8: addiu $t2, $zero, 2
    a0 = -1;                                                    // 0x00578eec: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578ef0: sd $t2, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578ef4: mfc1 $a2, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578ef8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00578efc: nop 
    FPU_F0 = FPU_F24 - FPU_F0;                                  // 0x00578f00: sub.s $f0, $f24, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578f04: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578f08: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578f0c: jal 0x575370
    t1 = t0;                                                    // 0x00578f10: move $t1, $t0
    func_005776e0();  // 5776e0                                 // 0x00578f14: jal 0x5776e0
    a0 = 0;                                                     // 0x00578f18: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578f1c: cvt.w.s $f0, $f20
    v1 = 0x4200 << 16;                                          // 0x00578f20: lui $v1, 0x4200
    a1 = v0;                                                    // 0x00578f24: move $a1, $v0
    t2 = 0x22;                                                  // 0x00578f28: addiu $t2, $zero, 0x22
    v0 = 0x28;                                                  // 0x00578f2c: addiu $v0, $zero, 0x28
    a0 = -1;                                                    // 0x00578f30: addiu $a0, $zero, -1
    *(uint64_t*)(sp) = v0;                                      // 0x00578f34: sd $v0, 0($sp)
    t1 = 0x20;                                                  // 0x00578f38: addiu $t1, $zero, 0x20
    v0 = 2;                                                     // 0x00578f3c: addiu $v0, $zero, 2
    t3 = t2;                                                    // 0x00578f40: move $t3, $t2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00578f44: mtc1 $v1, $f1
    /* nop */                                                   // 0x00578f48: nop 
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578f4c: mfc1 $a2, $f0
    FPU_F1 = FPU_F24 - FPU_F1;                                  // 0x00578f50: sub.s $f1, $f24, $f1
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578f54: cvt.w.s $f0, $f23
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578f58: cvt.w.s $f1, $f1
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578f5c: mfc1 $a3, $f1
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578f60: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578f64: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578f68: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00578f6c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578f70: move $a0, $zero
    a0 = 0x4200 << 16;                                          // 0x00578f74: lui $a0, 0x4200
    v1 = 2;                                                     // 0x00578f78: addiu $v1, $zero, 2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00578f7c: mtc1 $a0, $f0
    *(uint64_t*)(sp) = v1;                                      // 0x00578f80: sd $v1, 0($sp)
    t0 = 0x20;                                                  // 0x00578f84: addiu $t0, $zero, 0x20
    t2 = 0x22;                                                  // 0x00578f88: addiu $t2, $zero, 0x22
    FPU_F1 = FPU_F25 - FPU_F0;                                  // 0x00578f8c: sub.s $f1, $f25, $f0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578f90: sd $v1, 8($sp)
    a0 = -1;                                                    // 0x00578f94: addiu $a0, $zero, -1
    a1 = v0;                                                    // 0x00578f98: move $a1, $v0
    t1 = t0;                                                    // 0x00578f9c: move $t1, $t0
    FPU_F0 = FPU_F24 - FPU_F0;                                  // 0x00578fa0: sub.s $f0, $f24, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578fa4: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578fa8: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578fac: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578fb0: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578fb4: jal 0x575370
    t3 = t2;                                                    // 0x00578fb8: move $t3, $t2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00578fbc: ld $ra, 0x30($sp)
    FPU_F26 = *(float*)((sp) + 0x28);  // Load float            // 0x00578fc0: lwc1 $f26, 0x28($sp)
    FPU_F25 = *(float*)((sp) + 0x24);  // Load float            // 0x00578fc4: lwc1 $f25, 0x24($sp)
    FPU_F24 = *(float*)((sp) + 0x20);  // Load float            // 0x00578fc8: lwc1 $f24, 0x20($sp)
    FPU_F23 = *(float*)((sp) + 0x1c);  // Load float            // 0x00578fcc: lwc1 $f23, 0x1c($sp)
    FPU_F22 = *(float*)((sp) + 0x18);  // Load float            // 0x00578fd0: lwc1 $f22, 0x18($sp)
    FPU_F21 = *(float*)((sp) + 0x14);  // Load float            // 0x00578fd4: lwc1 $f21, 0x14($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x00578fd8: lwc1 $f20, 0x10($sp)
    return;                                                     // 0x00578fdc: jr $ra
    sp = sp + 0x40;                                             // 0x00578fe0: addiu $sp, $sp, 0x40
}