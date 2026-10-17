void func_006cc218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc218: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc21c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb8c);                            // 0x006cc220: lw $v0, -0xb8c($v0)
    if (v0 != 0) goto label_0x6cc24c;                           // 0x006cc224: bnez $v0, 0x6cc24c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc228: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc22c: addiu $a0, $zero, 0x1a
    a1 = 0x82;                                                  // 0x006cc230: addiu $a1, $zero, 0x82
    a2 = 0xe;                                                   // 0x006cc234: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc238: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc23c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc240: move $t0, $zero
    goto label_0x6cc254;                                        // 0x006cc244: b 0x6cc254
    v0 = 0;                                                     // 0x006cc248: move $v0, $zero
label_0x6cc24c:
    /* call function at address in v0 */                        // 0x006cc24c: jalr $v0
    /* nop */                                                   // 0x006cc250: nop 
label_0x6cc254:
    ra = *(int64_t*)(sp);                                       // 0x006cc254: ld $ra, 0($sp)
    return;                                                     // 0x006cc258: jr $ra
    sp = sp + 0x10;                                             // 0x006cc25c: addiu $sp, $sp, 0x10
}