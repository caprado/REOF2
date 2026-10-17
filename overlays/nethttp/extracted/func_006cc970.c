void func_006cc970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc970: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc974: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb34);                            // 0x006cc978: lw $v0, -0xb34($v0)
    if (v0 != 0) goto label_0x6cc9a4;                           // 0x006cc97c: bnez $v0, 0x6cc9a4
    *(uint64_t*)(sp) = ra;                                      // 0x006cc980: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc984: addiu $a0, $zero, 0x1a
    a1 = 0x8a;                                                  // 0x006cc988: addiu $a1, $zero, 0x8a
    a2 = 0xe;                                                   // 0x006cc98c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc990: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc994: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc998: move $t0, $zero
    goto label_0x6cc9ac;                                        // 0x006cc99c: b 0x6cc9ac
    v0 = 0;                                                     // 0x006cc9a0: move $v0, $zero
label_0x6cc9a4:
    /* call function at address in v0 */                        // 0x006cc9a4: jalr $v0
    /* nop */                                                   // 0x006cc9a8: nop 
label_0x6cc9ac:
    ra = *(int64_t*)(sp);                                       // 0x006cc9ac: ld $ra, 0($sp)
    return;                                                     // 0x006cc9b0: jr $ra
    sp = sp + 0x10;                                             // 0x006cc9b4: addiu $sp, $sp, 0x10
}