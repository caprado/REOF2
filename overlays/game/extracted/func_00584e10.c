void func_00584e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00584e10: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x54f) = v0;                             // 0x00584e14: sb $v0, 0x54f($a0)
    v0 = 0xff;                                                  // 0x00584e18: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00584e1c: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00584e20: lw $v1, 0xcb0($a0)
    v0 = 0x00249788;  // gp-0x7968                              // 0x00584e24: addiu $v0, $gp, -0x7968
    v1 = v1 | 0x301;                                            // 0x00584e28: ori $v1, $v1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00584e2c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00584e30: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00584e34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00584e38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00584e3c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00584e40: jr $v0
}