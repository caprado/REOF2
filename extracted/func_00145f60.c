void func_00145f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00145f60: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00145f64: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00145f68: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00145f6c: sd $ra, 0x10($sp)
    func_001456a8();  // 1456a8                                 // 0x00145f70: jal 0x1456a8
    s0 = a0;                                                    // 0x00145f74: move $s0, $a0
    if (v0 == 0) goto label_0x145f9c;                           // 0x00145f78: beqz $v0, 0x145f9c
    *(uint32_t*)((s0) + 0x858) = v0;                            // 0x00145f7c: sw $v0, 0x858($s0)
    func_00144f18();  // 144f18                                 // 0x00145f80: jal 0x144f18
    a0 = s0;                                                    // 0x00145f84: move $a0, $s0
    a0 = s0;                                                    // 0x00145f88: move $a0, $s0
    func_00144ee8();  // 144ee8                                 // 0x00145f8c: jal 0x144ee8
    a1 = 0x5000 << 16;                                          // 0x00145f90: lui $a1, 0x5000
    func_00144f18();  // 144f18                                 // 0x00145f94: jal 0x144f18
    a0 = s0;                                                    // 0x00145f98: move $a0, $s0
label_0x145f9c:
    a0 = s0;                                                    // 0x00145f9c: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145fa0: jal 0x1456a8
    a1 = 1;                                                     // 0x00145fa4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x145fcc;                           // 0x00145fa8: beqz $v0, 0x145fcc
    *(uint32_t*)((s0) + 0x85c) = v0;                            // 0x00145fac: sw $v0, 0x85c($s0)
    func_00144f18();  // 144f18                                 // 0x00145fb0: jal 0x144f18
    a0 = s0;                                                    // 0x00145fb4: move $a0, $s0
    a0 = s0;                                                    // 0x00145fb8: move $a0, $s0
    func_00144ee8();  // 144ee8                                 // 0x00145fbc: jal 0x144ee8
    a1 = 0x5800 << 16;                                          // 0x00145fc0: lui $a1, 0x5800
    func_00144f18();  // 144f18                                 // 0x00145fc4: jal 0x144f18
    a0 = s0;                                                    // 0x00145fc8: move $a0, $s0
label_0x145fcc:
    a0 = s0;                                                    // 0x00145fcc: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145fd0: jal 0x1456a8
    a1 = 1;                                                     // 0x00145fd4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x145fec;                           // 0x00145fd8: beqz $v0, 0x145fec
    a1 = 0x22 << 16;                                            // 0x00145fdc: lui $a1, 0x22
    a0 = s0;                                                    // 0x00145fe0: move $a0, $s0
    func_00148530();  // 148530                                 // 0x00145fe4: jal 0x148530
    a1 = 0x002267a8;  // a1 + 0x67a8                            // 0x00145fe8: addiu $a1, $a1, 0x67a8
label_0x145fec:
    a0 = s0;                                                    // 0x00145fec: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x00145ff0: jal 0x1456a8
    a1 = 1;                                                     // 0x00145ff4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x146018;                           // 0x00145ff8: beqz $v0, 0x146018
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00145ffc: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x00146000: move $a0, $s0
    a1 = 0x22 << 16;                                            // 0x00146004: lui $a1, 0x22
    a1 = 0x002267d0;  // a1 + 0x67d0                            // 0x00146008: addiu $a1, $a1, 0x67d0
    s0 = *(int64_t*)(sp);                                       // 0x0014600c: ld $s0, 0($sp)
    return func_00148530();  // Tail call                       // 0x00146010: j 0x148530
    sp = sp + 0x20;                                             // 0x00146014: addiu $sp, $sp, 0x20
label_0x146018:
    s0 = *(int64_t*)(sp);                                       // 0x00146018: ld $s0, 0($sp)
    return;                                                     // 0x0014601c: jr $ra
    sp = sp + 0x20;                                             // 0x00146020: addiu $sp, $sp, 0x20
}