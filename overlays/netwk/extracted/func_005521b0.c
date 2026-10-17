void func_005521b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005521b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005521b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005521b8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005521bc: move $s0, $a0
    func_00551fd0();  // 551fd0                                 // 0x005521c0: jal 0x551fd0
    a0 = 0;                                                     // 0x005521c4: move $a0, $zero
    a0 = s0 & 0xffff;                                           // 0x005521c8: andi $a0, $s0, 0xffff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005521cc: ld $ra, 0x10($sp)
    v1 = a0 << 4;                                               // 0x005521d0: sll $v1, $a0, 4
    s0 = *(vec128_t*)(sp);                                      // 0x005521d4: lq $s0, 0($sp)
    v1 = v1 - a0;                                               // 0x005521d8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005521dc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005521e0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005521e4: lbu $v0, 0($v0)
    return;                                                     // 0x005521e8: jr $ra
    sp = sp + 0x20;                                             // 0x005521ec: addiu $sp, $sp, 0x20
}