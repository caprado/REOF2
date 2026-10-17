void func_006cc1e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc1e8: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc1ec: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xb9c);                             // 0x006cc1f0: lw $v0, 0xb9c($v0)
    if (v0 != 0) goto label_0x6cc21c;                           // 0x006cc1f4: bnez $v0, 0x6cc21c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc1f8: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc1fc: addiu $a0, $zero, 0x1a
    a1 = 0x7f;                                                  // 0x006cc200: addiu $a1, $zero, 0x7f
    a2 = 0xe;                                                   // 0x006cc204: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc208: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc20c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc210: move $t0, $zero
    goto label_0x6cc224;                                        // 0x006cc214: b 0x6cc224
    v0 = 0;                                                     // 0x006cc218: move $v0, $zero
label_0x6cc21c:
    /* call function at address in v0 */                        // 0x006cc21c: jalr $v0
    /* nop */                                                   // 0x006cc220: nop 
label_0x6cc224:
    ra = *(int64_t*)(sp);                                       // 0x006cc224: ld $ra, 0($sp)
    return;                                                     // 0x006cc228: jr $ra
    sp = sp + 0x10;                                             // 0x006cc22c: addiu $sp, $sp, 0x10
}