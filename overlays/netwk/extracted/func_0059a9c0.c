void func_0059a9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059a9c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059a9c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a9c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a9cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059a9d0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059a9d4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059a9d8: move $s1, $a1
    goto label_0x59aa00;                                        // 0x0059a9dc: b 0x59aa00
    s0 = s2 + 1;                                                // 0x0059a9e0: addiu $s0, $s2, 1
label_0x59a9e4:
    v0 = v0 + 0x51d0;                                           // 0x0059a9e4: addiu $v0, $v0, 0x51d0
    v0 = v0 + s0;                                               // 0x0059a9e8: addu $v0, $v0, $s0
    func_0059bac0();  // 59bac0                                 // 0x0059a9ec: jal 0x59bac0
    a0 = *(uint8_t*)(v0);                                       // 0x0059a9f0: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x59aa0c;                           // 0x0059a9f4: beqz $v0, 0x59aa0c
    /* nop */                                                   // 0x0059a9f8: nop 
    s0 = s0 + 1;                                                // 0x0059a9fc: addiu $s0, $s0, 1
label_0x59aa00:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0059aa00: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x59a9e4;                           // 0x0059aa04: bnez $v0, 0x59a9e4
    v0 = 0x69 << 16;                                            // 0x0059aa08: lui $v0, 0x69
label_0x59aa0c:
    v0 = s0 - s2;                                               // 0x0059aa0c: subu $v0, $s0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059aa10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059aa14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059aa18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059aa1c: lq $s0, 0($sp)
    return;                                                     // 0x0059aa20: jr $ra
    sp = sp + 0x40;                                             // 0x0059aa24: addiu $sp, $sp, 0x40
}