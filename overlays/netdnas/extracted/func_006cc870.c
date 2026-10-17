void func_006cc870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc870: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc874: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbec);                             // 0x006cc878: lw $v0, 0xbec($v0)
    if (v0 != 0) goto label_0x6cc8a4;                           // 0x006cc87c: bnez $v0, 0x6cc8a4
    *(uint64_t*)(sp) = ra;                                      // 0x006cc880: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc884: addiu $a0, $zero, 0x1a
    a1 = 0x8b;                                                  // 0x006cc888: addiu $a1, $zero, 0x8b
    a2 = 0xe;                                                   // 0x006cc88c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc890: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc894: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc898: move $t0, $zero
    goto label_0x6cc8ac;                                        // 0x006cc89c: b 0x6cc8ac
    v0 = 0;                                                     // 0x006cc8a0: move $v0, $zero
label_0x6cc8a4:
    /* call function at address in v0 */                        // 0x006cc8a4: jalr $v0
    /* nop */                                                   // 0x006cc8a8: nop 
label_0x6cc8ac:
    ra = *(int64_t*)(sp);                                       // 0x006cc8ac: ld $ra, 0($sp)
    return;                                                     // 0x006cc8b0: jr $ra
    sp = sp + 0x10;                                             // 0x006cc8b4: addiu $sp, $sp, 0x10
}