void func_006de7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006de7c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006de7c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de7c8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006de7cc: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x006de7d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006de7d4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006de7d8: andi $v1, $v0, 0xffff
    a1 = 2;                                                     // 0x006de7dc: addiu $a1, $zero, 2
    v1 = v1 & 0xf;                                              // 0x006de7e0: andi $v1, $v1, 0xf
    a0 = 3;                                                     // 0x006de7e4: addiu $a0, $zero, 3
    g_0024b29c = v1;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de7e8: sb $v1, -0x5e54($gp)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x006de7ec: sb $a1, 8($s0)
    v1 = 0xff;                                                  // 0x006de7f0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006de7f4: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006de7f8: sb $v1, 0xa($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de7fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006de800: lq $s0, 0($sp)
    return;                                                     // 0x006de804: jr $ra
    sp = sp + 0x20;                                             // 0x006de808: addiu $sp, $sp, 0x20
}