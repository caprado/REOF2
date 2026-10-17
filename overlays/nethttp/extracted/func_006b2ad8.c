void func_006b2ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b2ad8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b2adc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b2ae0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b2ae4: move $s0, $a0
    if (s0 == 0) goto label_0x6b2b30;                           // 0x006b2ae8: beqz $s0, 0x6b2b30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2aec: sd $s1, 0x10($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b2af0: lw $a0, 8($s0)
    /* nop */                                                   // 0x006b2af4: nop 
label_0x6b2af8:
    if (a0 == 0) goto label_0x6b2b08;                           // 0x006b2af8: beqz $a0, 0x6b2b08
    s1 = *(int32_t*)(s0);                                       // 0x006b2afc: lw $s1, 0($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b2b00: jal 0x6b97f8
    /* nop */                                                   // 0x006b2b04: nop 
label_0x6b2b08:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b2b08: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x6b2b1c;                           // 0x006b2b0c: beqz $a0, 0x6b2b1c
    /* nop */                                                   // 0x006b2b10: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b2b14: jal 0x6b97f8
    /* nop */                                                   // 0x006b2b18: nop 
label_0x6b2b1c:
    func_006b97f8();  // 6b97f8                                 // 0x006b2b1c: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b2b20: move $a0, $s0
    s0 = s1;                                                    // 0x006b2b24: move $s0, $s1
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b2af8; }  // 0x006b2b28: bnezl $s0, 0x6b2af8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2b2c: lw $a0, 8($s0)
label_0x6b2b30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b2b30: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006b2b34: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b2b38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2b3c: ld $s0, 0($sp)
    return;                                                     // 0x006b2b40: jr $ra
    sp = sp + 0x30;                                             // 0x006b2b44: addiu $sp, $sp, 0x30
}