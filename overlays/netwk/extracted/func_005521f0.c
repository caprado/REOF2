void func_005521f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005521f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005521f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005521f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005521fc: move $s0, $a0
    func_00551fd0();  // 551fd0                                 // 0x00552200: jal 0x551fd0
    a0 = 0;                                                     // 0x00552204: move $a0, $zero
    a0 = s0 & 0xffff;                                           // 0x00552208: andi $a0, $s0, 0xffff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055220c: ld $ra, 0x10($sp)
    v1 = a0 << 4;                                               // 0x00552210: sll $v1, $a0, 4
    s0 = *(vec128_t*)(sp);                                      // 0x00552214: lq $s0, 0($sp)
    v1 = v1 - a0;                                               // 0x00552218: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0055221c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00552220: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x00552224: lw $v0, 0x14($v0)
    return;                                                     // 0x00552228: jr $ra
    sp = sp + 0x20;                                             // 0x0055222c: addiu $sp, $sp, 0x20
}