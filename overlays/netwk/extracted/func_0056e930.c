void func_0056e930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e930: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056e934: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e938: sd $ra, 0x10($sp)
    at = 0x0004f370;  // at | 0xf370                            // 0x0056e93c: ori $at, $at, 0xf370
    *(vec128_t*)(sp) = s0;                                      // 0x0056e940: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e944: lw $v0, -0x5d98($gp)
    s0 = a0;                                                    // 0x0056e948: move $s0, $a0
    a1 = s0;                                                    // 0x0056e94c: move $a1, $s0
    func_0056e820();  // 56e820                                 // 0x0056e950: jal 0x56e820
    a0 = v0 + at;                                               // 0x0056e954: addu $a0, $v0, $at
    a0 = *(int32_t*)((s0) + 0x10c);                             // 0x0056e958: lw $a0, 0x10c($s0)
    a1 = 0;                                                     // 0x0056e95c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056e960: jal 0x107c70
    a2 = 0 | 0x8000;                                            // 0x0056e964: ori $a2, $zero, 0x8000
    *(uint32_t*)((s0) + 0x110) = 0;                             // 0x0056e968: sw $zero, 0x110($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e96c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e970: lq $s0, 0($sp)
    return;                                                     // 0x0056e974: jr $ra
    sp = sp + 0x20;                                             // 0x0056e978: addiu $sp, $sp, 0x20
}