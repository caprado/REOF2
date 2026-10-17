void func_005c5fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c5fd0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x005c5fd4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c5fd8: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x005c5fdc: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c5fe0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c5fe4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c5fe8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c5fec: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x005c5ff0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c5ff4: sd $ra, 0x50($sp)
    func_005c5798();  // 5c5798                                 // 0x005c5ff8: jal 0x5c5798
    s1 = a0;                                                    // 0x005c5ffc: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c6000: lui $s0, 0x6b
    a1 = s1;                                                    // 0x005c6004: move $a1, $s1
    s0 = 0x006a8840;  // s0 + -0x77c0                           // 0x005c6008: addiu $s0, $s0, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c600c: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c6010: addiu $a0, $s0, 0x10
    g_006a8848 = s2;  // Global at 0x006a8848                   // 0x005c6014: sw $s2, 8($s0)
    a1 = s3;                                                    // 0x005c6018: move $a1, $s3
    func_0010ac68();  // 10ac68                                 // 0x005c601c: jal 0x10ac68
    a0 = 0x006a8950;  // s0 + 0x110                             // 0x005c6020: addiu $a0, $s0, 0x110
    a1 = s4;                                                    // 0x005c6024: move $a1, $s4
    func_0010ac68();  // 10ac68                                 // 0x005c6028: jal 0x10ac68
    a0 = 0x006a8a50;  // s0 + 0x210                             // 0x005c602c: addiu $a0, $s0, 0x210
    v1 = 0x5f << 16;                                            // 0x005c6030: lui $v1, 0x5f
    a0 = 0x6b << 16;                                            // 0x005c6034: lui $a0, 0x6b
    v0 = g_005eb808;  // Global at 0x005eb808                   // 0x005c6038: lw $v0, -0x47f8($v1)
    a1 = s0;                                                    // 0x005c603c: move $a1, $s0
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c6040: addiu $a0, $a0, -0x7800
    a2 = 4;                                                     // 0x005c6044: addiu $a2, $zero, 4
    func_005c6bd8();  // 5c6bd8                                 // 0x005c6048: jal 0x5c6bd8
    g_006a8844 = v0;  // Global at 0x006a8844                   // 0x005c604c: sw $v0, 4($s0)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c6050: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x005c6054: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c6058: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c605c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c6060: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6064: ld $s0, 0($sp)
    return;                                                     // 0x005c6068: jr $ra
    sp = sp + 0x60;                                             // 0x005c606c: addiu $sp, $sp, 0x60
}