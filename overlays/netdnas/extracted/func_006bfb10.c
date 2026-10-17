void func_006bfb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bfb10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bfb14: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bfb18: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006bfb1c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bfb20: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006bfb24: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bfb28: sd $s0, 0($sp)
    if (s1 == 0) goto label_0x6bfb80;                           // 0x006bfb2c: beqz $s1, 0x6bfb80
    v0 = 0;                                                     // 0x006bfb30: move $v0, $zero
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006bfb34: lw $v0, 8($s1)
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6bfb58; }  // 0x006bfb38: beqzl $v0, 0x6bfb58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfb3c: lw $a0, 0xc($s1)
    func_006bfb98();  // 6bfb98                                 // 0x006bfb40: jal 0x6bfb98
    a0 = s1;                                                    // 0x006bfb44: move $a0, $s1
    s0 = v0;                                                    // 0x006bfb48: move $s0, $v0
    if (s0 < 0) goto label_0x6bfb84;                            // 0x006bfb4c: bltz $s0, 0x6bfb84
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bfb50: ld $ra, 0x30($sp)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006bfb54: lw $a0, 0xc($s1)
label_0x6bfb58:
    if (s2 == 0) goto label_0x6bfb7c;                           // 0x006bfb58: beqz $s2, 0x6bfb7c
    s0 = *(int32_t*)(a0);                                       // 0x006bfb5c: lw $s0, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006bfb60: lw $a1, 4($a0)
    a2 = s0;                                                    // 0x006bfb64: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bfb68: jal 0x107ab8
    a0 = *(int32_t*)(s2);                                       // 0x006bfb6c: lw $a0, 0($s2)
    v1 = *(int32_t*)(s2);                                       // 0x006bfb70: lw $v1, 0($s2)
    v1 = v1 + s0;                                               // 0x006bfb74: addu $v1, $v1, $s0
    *(uint32_t*)(s2) = v1;                                      // 0x006bfb78: sw $v1, 0($s2)
label_0x6bfb7c:
    v0 = s0;                                                    // 0x006bfb7c: move $v0, $s0
label_0x6bfb80:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bfb80: ld $ra, 0x30($sp)
label_0x6bfb84:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bfb84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bfb88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bfb8c: ld $s0, 0($sp)
    return;                                                     // 0x006bfb90: jr $ra
    sp = sp + 0x40;                                             // 0x006bfb94: addiu $sp, $sp, 0x40
}