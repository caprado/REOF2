void func_006becb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006becb8: addiu $sp, $sp, -0x30
    a3 = 0x17;                                                  // 0x006becbc: addiu $a3, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006becc0: sd $s1, 0x10($sp)
    t0 = 0;                                                     // 0x006becc4: move $t0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006becc8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006beccc: sd $ra, 0x20($sp)
    func_006bd4e8();  // 6bd4e8                                 // 0x006becd0: jal 0x6bd4e8
    s1 = a0;                                                    // 0x006becd4: move $s1, $a0
    s0 = v0;                                                    // 0x006becd8: move $s0, $v0
    if (s0 != 0) goto label_0x6bed00;                           // 0x006becdc: bnez $s0, 0x6bed00
    a0 = 0xd;                                                   // 0x006bece0: addiu $a0, $zero, 0xd
    a1 = 0x87;                                                  // 0x006bece4: addiu $a1, $zero, 0x87
    a2 = 4;                                                     // 0x006bece8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006becec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006becf0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006becf4: move $t0, $zero
    goto label_0x6bed48;                                        // 0x006becf8: b 0x6bed48
    v0 = 0;                                                     // 0x006becfc: move $v0, $zero
label_0x6bed00:
    func_006bed60();  // 6bed60                                 // 0x006bed00: jal 0x6bed60
    a0 = s0;                                                    // 0x006bed04: move $a0, $s0
    if (v0 != 0) goto label_0x6bed48;                           // 0x006bed08: bnez $v0, 0x6bed48
    v0 = s0;                                                    // 0x006bed0c: move $v0, $s0
    a0 = 0xd;                                                   // 0x006bed10: addiu $a0, $zero, 0xd
    a1 = 0x87;                                                  // 0x006bed14: addiu $a1, $zero, 0x87
    a2 = 0x7b;                                                  // 0x006bed18: addiu $a2, $zero, 0x7b
    a3 = 0;                                                     // 0x006bed1c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bed20: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bed24: move $t0, $zero
    if (s1 == 0) goto label_0x6bed3c;                           // 0x006bed28: beqz $s1, 0x6bed3c
    /* nop */                                                   // 0x006bed2c: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bed30: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6bed48;                          // 0x006bed34: beq $v0, $s0, 0x6bed48
    v0 = 0;                                                     // 0x006bed38: move $v0, $zero
label_0x6bed3c:
    func_006bf760();  // 6bf760                                 // 0x006bed3c: jal 0x6bf760
    a0 = s0;                                                    // 0x006bed40: move $a0, $s0
    v0 = 0;                                                     // 0x006bed44: move $v0, $zero
label_0x6bed48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bed48: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bed4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bed50: ld $s0, 0($sp)
    return;                                                     // 0x006bed54: jr $ra
    sp = sp + 0x30;                                             // 0x006bed58: addiu $sp, $sp, 0x30
}