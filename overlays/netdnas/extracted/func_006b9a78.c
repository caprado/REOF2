void func_006b9a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b9a78: addiu $sp, $sp, -0x10
    v0 = 0x73 << 16;                                            // 0x006b9a7c: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b9a80: sd $s0, 0($sp)
    a1 = 0x0072ff30;  // v0 + -0xd0                             // 0x006b9a84: addiu $a1, $v0, -0xd0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b9a88: sd $ra, 8($sp)
    a0 = g_00730340;  // Global at 0x00730340                   // 0x006b9a8c: ld $a0, 0x410($a1)
    if (a0 == 0) goto label_0x6b9ad8;                           // 0x006b9a90: beqz $a0, 0x6b9ad8
    v0 = 0x74 << 16;                                            // 0x006b9a94: lui $v0, 0x74
    s0 = 0x00740704;  // v0 + 0x704                             // 0x006b9a98: addiu $s0, $v0, 0x704
    v1 = g_00740704;  // Global at 0x00740704                   // 0x006b9a9c: lw $v1, 0($s0)
    if (v1 >= 0) goto label_0x6b9adc;                           // 0x006b9aa0: bgez $v1, 0x6b9adc
    v0 = -1;                                                    // 0x006b9aa4: addiu $v0, $zero, -1
    v0 = 1 << 16;                                               // 0x006b9aa8: lui $v0, 1
    v0 = v0 + a1;                                               // 0x006b9aac: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0x6f8);                             // 0x006b9ab0: lw $v0, 0x6f8($v0)
    if (v0 != 0) { v0 = -1; goto label_0x6b9adc; }              // 0x006b9ab4: bnezl $v0, 0x6b9adc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9ab8: addiu $v0, $zero, -1
    a1 = 0x6c << 16;                                            // 0x006b9abc: lui $a1, 0x6c
    a2 = 0;                                                     // 0x006b9ac0: move $a2, $zero
    func_0011ef98();  // 11ef98                                 // 0x006b9ac4: jal 0x11ef98
    a1 = 0x006b9a40;  // a1 + -0x65c0                           // 0x006b9ac8: addiu $a1, $a1, -0x65c0
    goto label_0x6b9adc;                                        // 0x006b9acc: b 0x6b9adc
    g_00740704 = v0;  // Global at 0x00740704                   // 0x006b9ad0: sw $v0, 0($s0)
    /* nop */                                                   // 0x006b9ad4: nop 
label_0x6b9ad8:
    v0 = -1;                                                    // 0x006b9ad8: addiu $v0, $zero, -1
label_0x6b9adc:
    s0 = *(int64_t*)(sp);                                       // 0x006b9adc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b9ae0: ld $ra, 8($sp)
    return;                                                     // 0x006b9ae4: jr $ra
    sp = sp + 0x10;                                             // 0x006b9ae8: addiu $sp, $sp, 0x10
}