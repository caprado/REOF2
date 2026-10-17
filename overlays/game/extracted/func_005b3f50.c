void func_005b3f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005b3f50: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3f54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3f58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3f5c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b3f60: move $s1, $a0
    s0 = a1;                                                    // 0x005b3f64: move $s0, $a1
    func_0018fba0();  // 18fba0                                 // 0x005b3f68: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x005b3f6c: addiu $a0, $sp, 0x30
    a0 = 0x4000;                                                // 0x005b3f70: addiu $a0, $zero, 0x4000
    a2 = 0;                                                     // 0x005b3f74: move $a2, $zero
    a1 = a0;                                                    // 0x005b3f78: move $a1, $a0
    func_00343210();  // 343210                                 // 0x005b3f7c: jal 0x343210
    a3 = sp + 0x30;                                             // 0x005b3f80: addiu $a3, $sp, 0x30
    a1 = s1 + 0x38;                                             // 0x005b3f84: addiu $a1, $s1, 0x38
    a2 = s0;                                                    // 0x005b3f88: move $a2, $s0
    func_003434f0();  // 3434f0                                 // 0x005b3f8c: jal 0x3434f0
    a0 = sp + 0x70;                                             // 0x005b3f90: addiu $a0, $sp, 0x70
    s0 = sp + 0x74;                                             // 0x005b3f94: addiu $s0, $sp, 0x74
    v0 = 0x42c8 << 16;                                          // 0x005b3f98: lui $v0, 0x42c8
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b3f9c: lwc1 $f1, 0($s0)
    a0 = sp + 0x70;                                             // 0x005b3fa0: addiu $a0, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3fa4: mtc1 $v0, $f0
    a1 = sp + 0x7f;                                             // 0x005b3fa8: addiu $a1, $sp, 0x7f
    a2 = 0xff;                                                  // 0x005b3fac: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b3fb0: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b3fb4: jal 0x5f2b60
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b3fb8: swc1 $f0, 0($s0)
    v0 = 0x3f80 << 16;                                          // 0x005b3fbc: lui $v0, 0x3f80
    t2 = 0x63 << 16;                                            // 0x005b3fc0: lui $t2, 0x63
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3fc4: mtc1 $v0, $f1
    a0 = sp + 0x30;                                             // 0x005b3fc8: addiu $a0, $sp, 0x30
    a1 = sp + 0x70;                                             // 0x005b3fcc: addiu $a1, $sp, 0x70
    a2 = -1;                                                    // 0x005b3fd0: addiu $a2, $zero, -1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b3fd4: add.s $f0, $f1, $f0
    v0 = 1 << 16;                                               // 0x005b3fd8: lui $v0, 1
    a3 = 0x28;                                                  // 0x005b3fdc: addiu $a3, $zero, 0x28
    t0 = 0;                                                     // 0x005b3fe0: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b3fe4: addiu $t2, $t2, -0x78e0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3fe8: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b3fec: jal 0x627180
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b3ff0: swc1 $f0, 0($s0)
    s0 = v0;                                                    // 0x005b3ff4: move $s0, $v0
    if (s0 == 0) goto label_0x5b4014;                           // 0x005b3ff8: beqz $s0, 0x5b4014
    a0 = 1;                                                     // 0x005b3ffc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b4000: jal 0x1ae5c0
    /* nop */                                                   // 0x005b4004: nop 
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x005b4008: sh $v0, 0x94($s0)
    v0 = 2;                                                     // 0x005b400c: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0x23e) = v0;                            // 0x005b4010: sh $v0, 0x23e($s0)
label_0x5b4014:
    v0 = 1 << 16;                                               // 0x005b4014: lui $v0, 1
    a0 = sp + 0x30;                                             // 0x005b4018: addiu $a0, $sp, 0x30
    a1 = sp + 0x70;                                             // 0x005b401c: addiu $a1, $sp, 0x70
    a2 = -1;                                                    // 0x005b4020: addiu $a2, $zero, -1
    a3 = 0x29;                                                  // 0x005b4024: addiu $a3, $zero, 0x29
    t0 = 0;                                                     // 0x005b4028: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b402c: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b4030: ori $t1, $v0, 0xa193
    v0 = 1 << 16;                                               // 0x005b4034: lui $v0, 1
    a0 = sp + 0x30;                                             // 0x005b4038: addiu $a0, $sp, 0x30
    a1 = sp + 0x70;                                             // 0x005b403c: addiu $a1, $sp, 0x70
    a2 = 0;                                                     // 0x005b4040: move $a2, $zero
    a3 = 0x2a;                                                  // 0x005b4044: addiu $a3, $zero, 0x2a
    t0 = 0;                                                     // 0x005b4048: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b404c: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b4050: ori $t1, $v0, 0xa193
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b4054: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b4058: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b405c: lq $s0, 0($sp)
    return;                                                     // 0x005b4060: jr $ra
    sp = sp + 0x80;                                             // 0x005b4064: addiu $sp, $sp, 0x80
}