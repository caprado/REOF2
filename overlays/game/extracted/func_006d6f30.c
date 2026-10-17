void func_006d6f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0 << 2;                                               // 0x006d6f30: sll $t1, $a0, 2
    v1 = a1 << 2;                                               // 0x006d6f34: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d6f38: addu $v1, $v1, $a1
    a0 = 1;                                                     // 0x006d6f3c: addiu $a0, $zero, 1
    at = 0x31 << 16;                                            // 0x006d6f40: lui $at, 0x31
    v1 = v1 << 3;                                               // 0x006d6f44: sll $v1, $v1, 3
    g_003137c9 = a0;  // Global at 0x003137c9                   // 0x006d6f48: sb $a0, 0x37c9($at)
    v1 = v1 + a1;                                               // 0x006d6f4c: addu $v1, $v1, $a1
    a0 = 0x80 << 16;                                            // 0x006d6f50: lui $a0, 0x80
    a1 = v1 << 2;                                               // 0x006d6f54: sll $a1, $v1, 2
    a0 = 0x008058e4;  // a0 + 0x58e4                            // 0x006d6f58: addiu $a0, $a0, 0x58e4
    v1 = 0x49 << 16;                                            // 0x006d6f5c: lui $v1, 0x49
    a0 = a0 + a1;                                               // 0x006d6f60: addu $a0, $a0, $a1
    v1 = 0x004911d0;  // v1 + 0x11d0                            // 0x006d6f64: addiu $v1, $v1, 0x11d0
    t2 = *(int32_t*)(a0);                                       // 0x006d6f68: lw $t2, 0($a0)
    a3 = v1 + t1;                                               // 0x006d6f6c: addu $a3, $v1, $t1
    v1 = 0x49 << 16;                                            // 0x006d6f70: lui $v1, 0x49
    t0 = 8;                                                     // 0x006d6f74: addiu $t0, $zero, 8
    v1 = 0x004911b8;  // v1 + 0x11b8                            // 0x006d6f78: addiu $v1, $v1, 0x11b8
    at = 0x49 << 16;                                            // 0x006d6f7c: lui $at, 0x49
    a2 = v1 + t1;                                               // 0x006d6f80: addu $a2, $v1, $t1
    v1 = 0x49 << 16;                                            // 0x006d6f84: lui $v1, 0x49
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x006d6f88: addiu $v1, $v1, 0x11a0
    *(uint32_t*)(a3) = t0;                                      // 0x006d6f8c: sw $t0, 0($a3)
    a1 = v1 + t1;                                               // 0x006d6f90: addu $a1, $v1, $t1
    *(uint32_t*)(a2) = 0;                                       // 0x006d6f94: sw $zero, 0($a2)
    v1 = 0x49 << 16;                                            // 0x006d6f98: lui $v1, 0x49
    a2 = *(int32_t*)((t2) + 0x20);                              // 0x006d6f9c: lw $a2, 0x20($t2)
    v1 = 0x00491200;  // v1 + 0x1200                            // 0x006d6fa0: addiu $v1, $v1, 0x1200
    a0 = v1 + t1;                                               // 0x006d6fa4: addu $a0, $v1, $t1
    v1 = 0xc;                                                   // 0x006d6fa8: addiu $v1, $zero, 0xc
    *(uint32_t*)(a1) = a2;                                      // 0x006d6fac: sw $a2, 0($a1)
    *(uint32_t*)(a0) = t2;                                      // 0x006d6fb0: sw $t2, 0($a0)
    g_004911e4 = v1;  // Global at 0x004911e4                   // 0x006d6fb4: sw $v1, 0x11e4($at)
    at = 0x49 << 16;                                            // 0x006d6fb8: lui $at, 0x49
    g_004911cc = 0;  // Global at 0x004911cc                    // 0x006d6fbc: sw $zero, 0x11cc($at)
    v1 = *(int32_t*)((t2) + 0x30);                              // 0x006d6fc0: lw $v1, 0x30($t2)
    at = 0x49 << 16;                                            // 0x006d6fc4: lui $at, 0x49
    g_004911b4 = v1;  // Global at 0x004911b4                   // 0x006d6fc8: sw $v1, 0x11b4($at)
    at = 0x49 << 16;                                            // 0x006d6fcc: lui $at, 0x49
    return;                                                     // 0x006d6fd0: jr $ra
    g_00491214 = t2;  // Global at 0x00491214                   // 0x006d6fd4: sw $t2, 0x1214($at)
}