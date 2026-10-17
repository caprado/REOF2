void func_006bfa88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bfa88: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006bfa8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bfa90: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006bfa94: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006bfa98: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x006bfa9c: move $s6, $a1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006bfaa0: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006bfaa4: move $s7, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bfaa8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bfaac: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bfab0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bfab4: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bfab8: sd $ra, 0x40($sp)
    s5 = *(int32_t*)((s6) + 4);                                 // 0x006bfabc: lw $s5, 4($s6)
    s3 = *(int32_t*)((s7) + 4);                                 // 0x006bfac0: lw $s3, 4($s7)
    v0 = *(int32_t*)(s2);                                       // 0x006bfac4: lw $v0, 0($s2)
    s0 = s5 + s3;                                               // 0x006bfac8: addu $s0, $s5, $s3
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bfacc: slt $v0, $v0, $s0
    if (v0 == 0) { s4 = *(int32_t*)((s2) + 8); goto label_0x6bfaf0; }  // 0x006bfad0: beqzl $v0, 0x6bfaf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfad4: lw $s4, 8($s2)
    a0 = s0;                                                    // 0x006bfad8: move $a0, $s0
    func_006beec8();  // 6beec8                                 // 0x006bfadc: jal 0x6beec8
    a1 = s2;                                                    // 0x006bfae0: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bfb7c; } // 0x006bfae4: bnezl $v0, 0x6bfb7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfae8: ld $s0, 0($sp)
    s4 = *(int32_t*)((s2) + 8);                                 // 0x006bfaec: lw $s4, 8($s2)
label_0x6bfaf0:
    a1 = 0;                                                     // 0x006bfaf0: move $a1, $zero
    a2 = s0 << 3;                                               // 0x006bfaf4: sll $a2, $s0, 3
    s1 = 0;                                                     // 0x006bfaf8: move $s1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006bfafc: jal 0x6c8d20
    a0 = s4;                                                    // 0x006bfb00: move $a0, $s4
    if (s3 <= 0) goto label_0x6bfb48;                           // 0x006bfb04: blez $s3, 0x6bfb48
    /* nop */                                                   // 0x006bfb08: nop 
    v1 = *(int32_t*)((s7) + 8);                                 // 0x006bfb0c: lw $v1, 8($s7)
label_0x6bfb10:
    v0 = s1 << 3;                                               // 0x006bfb10: sll $v0, $s1, 3
    t1 = s1;                                                    // 0x006bfb14: move $t1, $s1
    s1 = s1 + 1;                                                // 0x006bfb18: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x006bfb1c: addu $v0, $v0, $v1
    a1 = s6;                                                    // 0x006bfb20: move $a1, $s6
    a0 = *(int64_t*)(v0);                                       // 0x006bfb24: ld $a0, 0($v0)
    a2 = 0;                                                     // 0x006bfb28: move $a2, $zero
    a3 = s5;                                                    // 0x006bfb2c: move $a3, $s5
    func_006c1eb0();  // 6c1eb0                                 // 0x006bfb30: jal 0x6c1eb0
    t0 = s2;                                                    // 0x006bfb34: move $t0, $s2
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x006bfb38: slt $v0, $s1, $s3
    if (v0 != 0) { v1 = *(int32_t*)((s7) + 8); goto label_0x6bfb10; }  // 0x006bfb3c: bnezl $v0, 0x6bfb10
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfb40: lw $v1, 8($s7)
    /* nop */                                                   // 0x006bfb44: nop 
label_0x6bfb48:
    if (s0 <= 0) { s0 = s0 + 1; goto label_0x6bfb70; }          // 0x006bfb48: blezl $s0, 0x6bfb70
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfb4c: addiu $s0, $s0, 1
    s0 = s0 + -1;                                               // 0x006bfb50: addiu $s0, $s0, -1
    v0 = s0 << 3;                                               // 0x006bfb54: sll $v0, $s0, 3
    v0 = v0 + s4;                                               // 0x006bfb58: addu $v0, $v0, $s4
    v1 = *(int64_t*)(v0);                                       // 0x006bfb5c: ld $v1, 0($v0)
    /* nop */                                                   // 0x006bfb60: nop 
    if (v1 == 0) goto label_0x6bfb48;                           // 0x006bfb64: beqz $v1, 0x6bfb48
    /* nop */                                                   // 0x006bfb68: nop 
    s0 = s0 + 1;                                                // 0x006bfb6c: addiu $s0, $s0, 1
label_0x6bfb70:
    v0 = 0;                                                     // 0x006bfb70: move $v0, $zero
    *(uint32_t*)((s2) + 4) = s0;                                // 0x006bfb74: sw $s0, 4($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006bfb78: ld $s0, 0($sp)
label_0x6bfb7c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bfb7c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bfb80: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bfb84: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bfb88: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bfb8c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006bfb90: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006bfb94: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bfb98: ld $ra, 0x40($sp)
    return;                                                     // 0x006bfb9c: jr $ra
    sp = sp + 0x50;                                             // 0x006bfba0: addiu $sp, $sp, 0x50
}