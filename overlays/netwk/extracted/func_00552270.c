void func_00552270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00552270: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552274: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552278: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055227c: move $s0, $a0
    func_00551fd0();  // 551fd0                                 // 0x00552280: jal 0x551fd0
    a0 = 0;                                                     // 0x00552284: move $a0, $zero
    a0 = s0 & 0xffff;                                           // 0x00552288: andi $a0, $s0, 0xffff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055228c: ld $ra, 0x10($sp)
    v1 = a0 << 4;                                               // 0x00552290: sll $v1, $a0, 4
    s0 = *(vec128_t*)(sp);                                      // 0x00552294: lq $s0, 0($sp)
    v1 = v1 - a0;                                               // 0x00552298: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0055229c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005522a0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x005522a4: lbu $v0, 3($v0)
    return;                                                     // 0x005522a8: jr $ra
    sp = sp + 0x20;                                             // 0x005522ac: addiu $sp, $sp, 0x20
}