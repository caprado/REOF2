void func_005445e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005445e0: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x005445e4: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005445e8: sd $ra, 0($sp)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005445ec: lw $v0, -0x607c($gp)
    *(uint32_t*)(v0) = v1;                                      // 0x005445f0: sw $v1, 0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005445f4: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 8) = 0;                                  // 0x005445f8: sb $zero, 8($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005445fc: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x00544600: sw $a0, 0xc($v0)
    a0 = 0x54 << 16;                                            // 0x00544604: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x00544608: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0054460c: addiu $a0, $a0, 0x42b0
    a0 = 0x55 << 16;                                            // 0x00544610: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00544614: jal 0x1af2f0
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x00544618: addiu $a0, $a0, -0x6260
    ra = *(int64_t*)(sp);                                       // 0x0054461c: ld $ra, 0($sp)
    return;                                                     // 0x00544620: jr $ra
    sp = sp + 0x10;                                             // 0x00544624: addiu $sp, $sp, 0x10
}