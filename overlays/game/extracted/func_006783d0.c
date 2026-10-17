void func_006783d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006783d0: lbu $v1, 0xa($a0)
    v0 = 0x00249da8;  // gp-0x7348                              // 0x006783d4: addiu $v0, $gp, -0x7348
    v1 = v1 << 2;                                               // 0x006783d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006783dc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006783e0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006783e4: jr $v0
    /* nop */                                                   // 0x006783e8: nop 
    /* nop */                                                   // 0x006783ec: nop 
    sp = sp + -0x20;                                            // 0x006783f0: addiu $sp, $sp, -0x20
    a1 = 0x13;                                                  // 0x006783f4: addiu $a1, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006783f8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x006783fc: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00678400: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00678404: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x00678408: move $s0, $a0
    v0 = v0 + 1;                                                // 0x0067840c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00678410: jal 0x686670
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00678414: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x00678418: jal 0x55efb0
    a0 = s0;                                                    // 0x0067841c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678420: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678424: lq $s0, 0($sp)
    return;                                                     // 0x00678428: jr $ra
    sp = sp + 0x20;                                             // 0x0067842c: addiu $sp, $sp, 0x20
}