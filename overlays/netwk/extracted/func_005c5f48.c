void func_005c5f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c5f48: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c5f4c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c5f50: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c5f54: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c5f58: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c5f5c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x005c5f60: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c5f64: sd $ra, 0x40($sp)
    func_005c5798();  // 5c5798                                 // 0x005c5f68: jal 0x5c5798
    s1 = a0;                                                    // 0x005c5f6c: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c5f70: lui $s0, 0x6b
    a1 = s1;                                                    // 0x005c5f74: move $a1, $s1
    s0 = 0x006a8840;  // s0 + -0x77c0                           // 0x005c5f78: addiu $s0, $s0, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c5f7c: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c5f80: addiu $a0, $s0, 0x10
    g_006a8848 = s2;  // Global at 0x006a8848                   // 0x005c5f84: sw $s2, 8($s0)
    a1 = s3;                                                    // 0x005c5f88: move $a1, $s3
    func_0010ac68();  // 10ac68                                 // 0x005c5f8c: jal 0x10ac68
    a0 = 0x006a8950;  // s0 + 0x110                             // 0x005c5f90: addiu $a0, $s0, 0x110
    v1 = 0x5f << 16;                                            // 0x005c5f94: lui $v1, 0x5f
    a0 = 0x6b << 16;                                            // 0x005c5f98: lui $a0, 0x6b
    v0 = g_005eb808;  // Global at 0x005eb808                   // 0x005c5f9c: lw $v0, -0x47f8($v1)
    a1 = s0;                                                    // 0x005c5fa0: move $a1, $s0
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c5fa4: addiu $a0, $a0, -0x7800
    a2 = 3;                                                     // 0x005c5fa8: addiu $a2, $zero, 3
    func_005c6bd8();  // 5c6bd8                                 // 0x005c5fac: jal 0x5c6bd8
    g_006a8844 = v0;  // Global at 0x006a8844                   // 0x005c5fb0: sw $v0, 4($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c5fb4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c5fb8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c5fbc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c5fc0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c5fc4: ld $s0, 0($sp)
    return;                                                     // 0x005c5fc8: jr $ra
    sp = sp + 0x50;                                             // 0x005c5fcc: addiu $sp, $sp, 0x50
}