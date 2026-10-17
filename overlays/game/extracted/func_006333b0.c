void func_006333b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006333b0: addiu $sp, $sp, -0x20
    a1 = -0x69;                                                 // 0x006333b4: addiu $a1, $zero, -0x69
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006333b8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006333bc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006333c0: sq $s0, 0($sp)
    v0 = 0x60;                                                  // 0x006333c4: addiu $v0, $zero, 0x60
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x006333c8: lw $a2, 0xbb8($a0)
    s0 = a0;                                                    // 0x006333cc: move $s0, $a0
    a1 = a2 & a1;                                               // 0x006333d0: and $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x006333d4: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006333d8: lw $a1, 0xbb8($a0)
    a1 = a1 | 8;                                                // 0x006333dc: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x006333e0: sw $a1, 0xbb8($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006333e4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006333e8: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006333ec: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006333f0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006333f4: sb $zero, 0xb($a0)
    a0 = s0;                                                    // 0x006333f8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006333fc: jal 0x65d140
    a1 = 1;                                                     // 0x00633400: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00633404: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00633408: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0063340c: lq $s0, 0($sp)
    return;                                                     // 0x00633410: jr $ra
    sp = sp + 0x20;                                             // 0x00633414: addiu $sp, $sp, 0x20
}