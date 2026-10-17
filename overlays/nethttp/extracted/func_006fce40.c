void func_006fce40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fce40: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6fce64;                           // 0x006fce44: beqz $a0, 0x6fce64
    *(uint64_t*)(sp) = ra;                                      // 0x006fce48: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006fce4c: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006fce50: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6fce74;                           // 0x006fce54: beqz $v0, 0x6fce74
    v0 = 0;                                                     // 0x006fce58: move $v0, $zero
    if (a1 >= 0) goto label_0x6fce6c;                           // 0x006fce5c: bgez $a1, 0x6fce6c
    /* nop */                                                   // 0x006fce60: nop 
label_0x6fce64:
    goto label_0x6fce74;                                        // 0x006fce64: b 0x6fce74
    v0 = 0;                                                     // 0x006fce68: move $v0, $zero
label_0x6fce6c:
    func_006f8190();  // 6f8190                                 // 0x006fce6c: jal 0x6f8190
    /* nop */                                                   // 0x006fce70: nop 
label_0x6fce74:
    ra = *(int64_t*)(sp);                                       // 0x006fce74: ld $ra, 0($sp)
    return;                                                     // 0x006fce78: jr $ra
    sp = sp + 0x10;                                             // 0x006fce7c: addiu $sp, $sp, 0x10
}