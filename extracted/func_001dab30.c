void func_001dab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x001dab30: addiu $sp, $sp, -0xb0
    v1 = 0xff;                                                  // 0x001dab34: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001dab38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001dab3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001dab40: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001dab44: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x001dab48: lbu $a0, 0xc8c($a0)
    if (a0 == v1) goto label_0x1daba0;                          // 0x001dab4c: beq $a0, $v1, 0x1daba0
    /* nop */                                                   // 0x001dab50: nop 
    func_005895c0();  // 5895c0                                 // 0x001dab54: jal 0x5895c0
    a0 = a0 & 0xff;                                             // 0x001dab58: andi $a0, $a0, 0xff
    s0 = (int64_t)v0 << 0x38;                                   // 0x001dab5c: dsll32 $s0, $v0, 0x18
    v1 = -1;                                                    // 0x001dab60: addiu $v1, $zero, -1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x001dab64: dsra32 $s0, $s0, 0x18
    if (s0 == v1) goto label_0x1daba0;                          // 0x001dab68: beq $s0, $v1, 0x1daba0
    /* nop */                                                   // 0x001dab6c: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x001dab70: lbu $a0, 3($s1)
    func_006905d0();  // 6905d0                                 // 0x001dab74: jal 0x6905d0
    a1 = s0;                                                    // 0x001dab78: move $a1, $s0
    a1 = 0x24 << 16;                                            // 0x001dab7c: lui $a1, 0x24
    a2 = s0;                                                    // 0x001dab80: move $a2, $s0
    a0 = sp + 0x30;                                             // 0x001dab84: addiu $a0, $sp, 0x30
    func_0010a4d8();  // 10a4d8                                 // 0x001dab88: jal 0x10a4d8
    a1 = 0x00247948;  // a1 + 0x7948                            // 0x001dab8c: addiu $a1, $a1, 0x7948
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x001dab90: lbu $v0, 3($s1)
    a0 = sp + 0x30;                                             // 0x001dab94: addiu $a0, $sp, 0x30
    func_001daef0();  // 1daef0                                 // 0x001dab98: jal 0x1daef0
    a1 = v0 + 8;                                                // 0x001dab9c: addiu $a1, $v0, 8
label_0x1daba0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001daba0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001daba4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001daba8: lq $s0, 0($sp)
    return;                                                     // 0x001dabac: jr $ra
    sp = sp + 0xb0;                                             // 0x001dabb0: addiu $sp, $sp, 0xb0
}