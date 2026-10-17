void func_006cc678() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc678: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc67c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbd0);                             // 0x006cc680: lw $v0, 0xbd0($v0)
    if (v0 != 0) goto label_0x6cc6ac;                           // 0x006cc684: bnez $v0, 0x6cc6ac
    *(uint64_t*)(sp) = ra;                                      // 0x006cc688: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc68c: addiu $a0, $zero, 0x1a
    a1 = 0x66;                                                  // 0x006cc690: addiu $a1, $zero, 0x66
    a2 = 0xe;                                                   // 0x006cc694: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc698: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc69c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc6a0: move $t0, $zero
    goto label_0x6cc6b4;                                        // 0x006cc6a4: b 0x6cc6b4
    v0 = -1;                                                    // 0x006cc6a8: addiu $v0, $zero, -1
label_0x6cc6ac:
    /* call function at address in v0 */                        // 0x006cc6ac: jalr $v0
    /* nop */                                                   // 0x006cc6b0: nop 
label_0x6cc6b4:
    ra = *(int64_t*)(sp);                                       // 0x006cc6b4: ld $ra, 0($sp)
    return;                                                     // 0x006cc6b8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc6bc: addiu $sp, $sp, 0x10
}