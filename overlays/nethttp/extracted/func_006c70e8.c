void func_006c70e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c70e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c70ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c70f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c70f4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c70f8: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006c70fc: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c7144;                           // 0x006c7100: beqz $v0, 0x6c7144
    s1 = 0;                                                     // 0x006c7104: move $s1, $zero
    a0 = 0;                                                     // 0x006c7108: move $a0, $zero
    v0 = a0 + s0;                                               // 0x006c710c: addu $v0, $a0, $s0
    s1 = s1 + 1;                                                // 0x006c7110: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006c7114: nop 
label_0x6c7118:
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006c7118: lw $a3, 0xc($v0)
    a0 = *(int32_t*)(v0);                                       // 0x006c711c: lw $a0, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006c7120: lw $a1, 4($v0)
    func_006c6d60();  // 6c6d60                                 // 0x006c7124: jal 0x6c6d60
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006c7128: lw $a2, 8($v0)
    v1 = s1 << 4;                                               // 0x006c712c: sll $v1, $s1, 4
    a0 = v1;                                                    // 0x006c7130: move $a0, $v1
    v0 = a0 + s0;                                               // 0x006c7134: addu $v0, $a0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x006c7138: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6c7118;                           // 0x006c713c: bnez $v1, 0x6c7118
    s1 = s1 + 1;                                                // 0x006c7140: addiu $s1, $s1, 1
label_0x6c7144:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c7144: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006c7148: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c714c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7150: ld $s0, 0($sp)
    return;                                                     // 0x006c7154: jr $ra
    sp = sp + 0x30;                                             // 0x006c7158: addiu $sp, $sp, 0x30
}