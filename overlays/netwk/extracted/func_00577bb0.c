void func_00577bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00577bb0: addiu $sp, $sp, -0x30
    a0 = a0 & 0xff;                                             // 0x00577bb4: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00577bb8: sd $ra, 0x20($sp)
    v1 = 0x1b;                                                  // 0x00577bbc: addiu $v1, $zero, 0x1b
    *(float*)((sp) + 0x14) = FPU_F21;  // Store float           // 0x00577bc0: swc1 $f21, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x00577bc4: swc1 $f20, 0x10($sp)
    FPU_F21 = FPU_F12;                                          // 0x00577bc8: mov.s $f21, $f12
    if (a0 == v1) goto label_0x577da4;                          // 0x00577bcc: beq $a0, $v1, 0x577da4
    FPU_F20 = FPU_F13;                                          // 0x00577bd0: mov.s $f20, $f13
    v1 = 0x1a;                                                  // 0x00577bd4: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x577d5c;                          // 0x00577bd8: beq $a0, $v1, 0x577d5c
    v1 = 0x19;                                                  // 0x00577bdc: addiu $v1, $zero, 0x19
    if (a0 == v1) goto label_0x577d10;                          // 0x00577be0: beq $a0, $v1, 0x577d10
    /* nop */                                                   // 0x00577be4: nop 
    v1 = 0x18;                                                  // 0x00577be8: addiu $v1, $zero, 0x18
    if (a0 == v1) goto label_0x577cc4;                          // 0x00577bec: beq $a0, $v1, 0x577cc4
    v1 = 1;                                                     // 0x00577bf0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x577c68;                          // 0x00577bf4: beq $a0, $v1, 0x577c68
    /* nop */                                                   // 0x00577bf8: nop 
    if (a0 == 0) goto label_0x577c0c;                           // 0x00577bfc: beqz $a0, 0x577c0c
    /* nop */                                                   // 0x00577c00: nop 
    goto label_0x577dec;                                        // 0x00577c04: b 0x577dec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577c08: ld $ra, 0x20($sp)
label_0x577c0c:
    func_005776e0();  // 5776e0                                 // 0x00577c0c: jal 0x5776e0
    a0 = 0;                                                     // 0x00577c10: move $a0, $zero
    a0 = 0xc040 << 16;                                          // 0x00577c14: lui $a0, 0xc040
    v1 = 0xe0;                                                  // 0x00577c18: addiu $v1, $zero, 0xe0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00577c1c: mtc1 $a0, $f0
    *(uint64_t*)(sp) = v1;                                      // 0x00577c20: sd $v1, 0($sp)
    v1 = 0x60;                                                  // 0x00577c24: addiu $v1, $zero, 0x60
    t0 = 0x20;                                                  // 0x00577c28: addiu $t0, $zero, 0x20
    FPU_F1 = FPU_F0 + FPU_F21;                                  // 0x00577c2c: add.s $f1, $f0, $f21
    a0 = -1;                                                    // 0x00577c30: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577c34: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00577c38: move $a1, $v0
    t1 = t0;                                                    // 0x00577c3c: move $t1, $t0
    t2 = 0xc1;                                                  // 0x00577c40: addiu $t2, $zero, 0xc1
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x00577c44: add.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577c48: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00577c4c: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577c50: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577c54: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577c58: jal 0x575370
    t3 = 0x41;                                                  // 0x00577c5c: addiu $t3, $zero, 0x41
    goto label_0x577de8;                                        // 0x00577c60: b 0x577de8
    /* nop */                                                   // 0x00577c64: nop 
label_0x577c68:
    func_005776e0();  // 5776e0                                 // 0x00577c68: jal 0x5776e0
    a0 = 0;                                                     // 0x00577c6c: move $a0, $zero
    a0 = 0xc040 << 16;                                          // 0x00577c70: lui $a0, 0xc040
    v1 = 0xc0;                                                  // 0x00577c74: addiu $v1, $zero, 0xc0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00577c78: mtc1 $a0, $f0
    *(uint64_t*)(sp) = v1;                                      // 0x00577c7c: sd $v1, 0($sp)
    v1 = 0x60;                                                  // 0x00577c80: addiu $v1, $zero, 0x60
    t0 = 0x20;                                                  // 0x00577c84: addiu $t0, $zero, 0x20
    FPU_F1 = FPU_F0 + FPU_F21;                                  // 0x00577c88: add.s $f1, $f0, $f21
    a0 = -1;                                                    // 0x00577c8c: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577c90: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00577c94: move $a1, $v0
    t1 = t0;                                                    // 0x00577c98: move $t1, $t0
    t2 = 0xa1;                                                  // 0x00577c9c: addiu $t2, $zero, 0xa1
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x00577ca0: add.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577ca4: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00577ca8: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577cac: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577cb0: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577cb4: jal 0x575370
    t3 = 0x41;                                                  // 0x00577cb8: addiu $t3, $zero, 0x41
    goto label_0x577de8;                                        // 0x00577cbc: b 0x577de8
    /* nop */                                                   // 0x00577cc0: nop 
label_0x577cc4:
    func_005776e0();  // 5776e0                                 // 0x00577cc4: jal 0x5776e0
    a0 = 0;                                                     // 0x00577cc8: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00577ccc: cvt.w.s $f0, $f21
    v1 = 0xf0;                                                  // 0x00577cd0: addiu $v1, $zero, 0xf0
    *(uint64_t*)(sp) = v1;                                      // 0x00577cd4: sd $v1, 0($sp)
    t0 = 0x14;                                                  // 0x00577cd8: addiu $t0, $zero, 0x14
    v1 = 0xd0;                                                  // 0x00577cdc: addiu $v1, $zero, 0xd0
    a0 = -1;                                                    // 0x00577ce0: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577ce4: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00577ce8: move $a1, $v0
    t1 = t0;                                                    // 0x00577cec: move $t1, $t0
    t2 = 0xe0;                                                  // 0x00577cf0: addiu $t2, $zero, 0xe0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577cf4: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00577cf8: cvt.w.s $f0, $f20
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577cfc: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577d00: jal 0x575370
    t3 = 0xc0;                                                  // 0x00577d04: addiu $t3, $zero, 0xc0
    goto label_0x577de8;                                        // 0x00577d08: b 0x577de8
    /* nop */                                                   // 0x00577d0c: nop 
label_0x577d10:
    func_005776e0();  // 5776e0                                 // 0x00577d10: jal 0x5776e0
    a0 = 0;                                                     // 0x00577d14: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00577d18: cvt.w.s $f0, $f21
    v1 = 0x100;                                                 // 0x00577d1c: addiu $v1, $zero, 0x100
    *(uint64_t*)(sp) = v1;                                      // 0x00577d20: sd $v1, 0($sp)
    t0 = 0x14;                                                  // 0x00577d24: addiu $t0, $zero, 0x14
    v1 = 0xd0;                                                  // 0x00577d28: addiu $v1, $zero, 0xd0
    a0 = -1;                                                    // 0x00577d2c: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577d30: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00577d34: move $a1, $v0
    t1 = t0;                                                    // 0x00577d38: move $t1, $t0
    t2 = 0xf0;                                                  // 0x00577d3c: addiu $t2, $zero, 0xf0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577d40: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00577d44: cvt.w.s $f0, $f20
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577d48: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577d4c: jal 0x575370
    t3 = 0xc0;                                                  // 0x00577d50: addiu $t3, $zero, 0xc0
    goto label_0x577de8;                                        // 0x00577d54: b 0x577de8
    /* nop */                                                   // 0x00577d58: nop 
label_0x577d5c:
    func_005776e0();  // 5776e0                                 // 0x00577d5c: jal 0x5776e0
    a0 = 0;                                                     // 0x00577d60: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00577d64: cvt.w.s $f0, $f21
    v1 = 0xf0;                                                  // 0x00577d68: addiu $v1, $zero, 0xf0
    t0 = 0x14;                                                  // 0x00577d6c: addiu $t0, $zero, 0x14
    *(uint64_t*)(sp) = v1;                                      // 0x00577d70: sd $v1, 0($sp)
    t2 = 0xe0;                                                  // 0x00577d74: addiu $t2, $zero, 0xe0
    a0 = -1;                                                    // 0x00577d78: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00577d7c: sd $t2, 8($sp)
    a1 = v0;                                                    // 0x00577d80: move $a1, $v0
    t1 = t0;                                                    // 0x00577d84: move $t1, $t0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577d88: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00577d8c: cvt.w.s $f0, $f20
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577d90: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577d94: jal 0x575370
    t3 = 0xd0;                                                  // 0x00577d98: addiu $t3, $zero, 0xd0
    goto label_0x577de8;                                        // 0x00577d9c: b 0x577de8
    /* nop */                                                   // 0x00577da0: nop 
label_0x577da4:
    func_005776e0();  // 5776e0                                 // 0x00577da4: jal 0x5776e0
    a0 = 0;                                                     // 0x00577da8: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00577dac: cvt.w.s $f0, $f21
    v1 = 0x100;                                                 // 0x00577db0: addiu $v1, $zero, 0x100
    *(uint64_t*)(sp) = v1;                                      // 0x00577db4: sd $v1, 0($sp)
    t0 = 0x14;                                                  // 0x00577db8: addiu $t0, $zero, 0x14
    v1 = 0xe0;                                                  // 0x00577dbc: addiu $v1, $zero, 0xe0
    a0 = -1;                                                    // 0x00577dc0: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577dc4: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00577dc8: move $a1, $v0
    t1 = t0;                                                    // 0x00577dcc: move $t1, $t0
    t2 = 0xf0;                                                  // 0x00577dd0: addiu $t2, $zero, 0xf0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577dd4: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00577dd8: cvt.w.s $f0, $f20
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577ddc: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577de0: jal 0x575370
    t3 = 0xd0;                                                  // 0x00577de4: addiu $t3, $zero, 0xd0
label_0x577de8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577de8: ld $ra, 0x20($sp)
label_0x577dec:
    FPU_F21 = *(float*)((sp) + 0x14);  // Load float            // 0x00577dec: lwc1 $f21, 0x14($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x00577df0: lwc1 $f20, 0x10($sp)
    return;                                                     // 0x00577df4: jr $ra
    sp = sp + 0x30;                                             // 0x00577df8: addiu $sp, $sp, 0x30
}