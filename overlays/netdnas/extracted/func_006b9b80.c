void func_006b9b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6c << 16;                                            // 0x006b9b80: lui $v1, 0x6c
    a1 = 0x6c << 16;                                            // 0x006b9b84: lui $a1, 0x6c
    a2 = 0x6c << 16;                                            // 0x006b9b88: lui $a2, 0x6c
    a3 = 0x6c << 16;                                            // 0x006b9b8c: lui $a3, 0x6c
    t0 = 0x6c << 16;                                            // 0x006b9b90: lui $t0, 0x6c
    t1 = 0x6c << 16;                                            // 0x006b9b94: lui $t1, 0x6c
    t2 = 0x6c << 16;                                            // 0x006b9b98: lui $t2, 0x6c
    t3 = 0x6c << 16;                                            // 0x006b9b9c: lui $t3, 0x6c
    v0 = 0x6c << 16;                                            // 0x006b9ba0: lui $v0, 0x6c
    v1 = 0x006b9bf8;  // v1 + -0x6408                           // 0x006b9ba4: addiu $v1, $v1, -0x6408
    v0 = 0x006bb658;  // v0 + -0x49a8                           // 0x006b9ba8: addiu $v0, $v0, -0x49a8
    a1 = 0x006ba418;  // a1 + -0x5be8                           // 0x006b9bac: addiu $a1, $a1, -0x5be8
    a2 = 0x006baa58;  // a2 + -0x55a8                           // 0x006b9bb0: addiu $a2, $a2, -0x55a8
    a3 = 0x006bac98;  // a3 + -0x5368                           // 0x006b9bb4: addiu $a3, $a3, -0x5368
    t0 = 0x006bad30;  // t0 + -0x52d0                           // 0x006b9bb8: addiu $t0, $t0, -0x52d0
    t1 = 0x006badd8;  // t1 + -0x5228                           // 0x006b9bbc: addiu $t1, $t1, -0x5228
    t2 = 0x006baf50;  // t2 + -0x50b0                           // 0x006b9bc0: addiu $t2, $t2, -0x50b0
    t3 = 0x006bb0b0;  // t3 + -0x4f50                           // 0x006b9bc4: addiu $t3, $t3, -0x4f50
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x006b9bc8: sw $v0, 0x20($a0)
    v0 = 0;                                                     // 0x006b9bcc: move $v0, $zero
    *(uint32_t*)(a0) = v1;                                      // 0x006b9bd0: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 4) = a1;                                // 0x006b9bd4: sw $a1, 4($a0)
    *(uint32_t*)((a0) + 8) = a2;                                // 0x006b9bd8: sw $a2, 8($a0)
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006b9bdc: sw $a3, 0xc($a0)
    *(uint32_t*)((a0) + 0x10) = t0;                             // 0x006b9be0: sw $t0, 0x10($a0)
    *(uint32_t*)((a0) + 0x14) = t1;                             // 0x006b9be4: sw $t1, 0x14($a0)
    *(uint32_t*)((a0) + 0x18) = t2;                             // 0x006b9be8: sw $t2, 0x18($a0)
    return;                                                     // 0x006b9bec: jr $ra
    *(uint32_t*)((a0) + 0x1c) = t3;                             // 0x006b9bf0: sw $t3, 0x1c($a0)
}