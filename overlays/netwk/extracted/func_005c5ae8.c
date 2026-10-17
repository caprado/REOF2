void func_005c5ae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c5ae8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x005c5aec: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c5af0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x005c5af4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c5af8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c5afc: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c5b00: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c5b04: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x005c5b08: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c5b0c: sd $ra, 0x50($sp)
    func_005c5798();  // 5c5798                                 // 0x005c5b10: jal 0x5c5798
    s1 = a0;                                                    // 0x005c5b14: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c5b18: lui $s0, 0x6b
    a1 = s1;                                                    // 0x005c5b1c: move $a1, $s1
    s0 = 0x006a8840;  // s0 + -0x77c0                           // 0x005c5b20: addiu $s0, $s0, -0x77c0
    func_0010ac68();  // 10ac68                                 // 0x005c5b24: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c5b28: addiu $a0, $s0, 0x10
    g_006a8848 = s2;  // Global at 0x006a8848                   // 0x005c5b2c: sw $s2, 8($s0)
    a1 = s3;                                                    // 0x005c5b30: move $a1, $s3
    func_0010ac68();  // 10ac68                                 // 0x005c5b34: jal 0x10ac68
    a0 = 0x006a8950;  // s0 + 0x110                             // 0x005c5b38: addiu $a0, $s0, 0x110
    v1 = 0x5f << 16;                                            // 0x005c5b3c: lui $v1, 0x5f
    a0 = 0x6b << 16;                                            // 0x005c5b40: lui $a0, 0x6b
    v0 = g_005eb808;  // Global at 0x005eb808                   // 0x005c5b44: lw $v0, -0x47f8($v1)
    a1 = s0;                                                    // 0x005c5b48: move $a1, $s0
    g_006a884c = s4;  // Global at 0x006a884c                   // 0x005c5b4c: sw $s4, 0xc($s0)
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c5b50: addiu $a0, $a0, -0x7800
    g_006a8844 = v0;  // Global at 0x006a8844                   // 0x005c5b54: sw $v0, 4($s0)
    func_005c6bd8();  // 5c6bd8                                 // 0x005c5b58: jal 0x5c6bd8
    a2 = 2;                                                     // 0x005c5b5c: addiu $a2, $zero, 2
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c5b60: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x005c5b64: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c5b68: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c5b6c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c5b70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c5b74: ld $s0, 0($sp)
    return;                                                     // 0x005c5b78: jr $ra
    sp = sp + 0x60;                                             // 0x005c5b7c: addiu $sp, $sp, 0x60
}