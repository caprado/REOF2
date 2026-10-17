void func_005c60f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c60f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c60f4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c60f8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c60fc: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c6100: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c6104: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x005c6108: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c610c: sd $ra, 0x40($sp)
    func_005c5798();  // 5c5798                                 // 0x005c6110: jal 0x5c5798
    s1 = a0;                                                    // 0x005c6114: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c6118: lui $s0, 0x6b
    a1 = s1;                                                    // 0x005c611c: move $a1, $s1
    s0 = 0x006a8840;  // s0 + -0x77c0                           // 0x005c6120: addiu $s0, $s0, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c6124: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c6128: addiu $a0, $s0, 0x10
    g_006a8848 = s2;  // Global at 0x006a8848                   // 0x005c612c: sw $s2, 8($s0)
    a1 = s3;                                                    // 0x005c6130: move $a1, $s3
    func_0010ac68();  // 10ac68                                 // 0x005c6134: jal 0x10ac68
    a0 = 0x006a8950;  // s0 + 0x110                             // 0x005c6138: addiu $a0, $s0, 0x110
    a0 = 0x6b << 16;                                            // 0x005c613c: lui $a0, 0x6b
    a1 = s0;                                                    // 0x005c6140: move $a1, $s0
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c6144: addiu $a0, $a0, -0x7800
    func_005c6bd8();  // 5c6bd8                                 // 0x005c6148: jal 0x5c6bd8
    a2 = 6;                                                     // 0x005c614c: addiu $a2, $zero, 6
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c6150: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c6154: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c6158: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c615c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6160: ld $s0, 0($sp)
    return;                                                     // 0x005c6164: jr $ra
    sp = sp + 0x50;                                             // 0x005c6168: addiu $sp, $sp, 0x50
}