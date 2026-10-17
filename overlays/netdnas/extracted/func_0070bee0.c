void func_0070bee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bee0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x0070bee4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070bee8: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0070beec: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0070bef0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070bef4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070bef8: sd $ra, 0x18($sp)
    a1 = *(int32_t*)((s2) + 8);                                 // 0x0070befc: lw $a1, 8($s2)
    v1 = *(int64_t*)(a1);                                       // 0x0070bf00: ld $v1, 0($a1)
    v1 = v1 + a0;  // 64-bit                                    // 0x0070bf04: daddu $v1, $v1, $a0
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0070bf08: sltu $a0, $v1, $a0
    if (a0 == 0) goto label_0x70bfa8;                           // 0x0070bf0c: beqz $a0, 0x70bfa8
    *(uint64_t*)(a1) = v1;                                      // 0x0070bf10: sd $v1, 0($a1)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x0070bf14: lw $s0, 4($s2)
    s1 = 1;                                                     // 0x0070bf18: addiu $s1, $zero, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0070bf1c: slt $v0, $s1, $s0
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x70bf58; } // 0x0070bf20: beqzl $v0, 0x70bf58
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bf24: lw $v0, 0($s2)
    v1 = a1 + 8;                                                // 0x0070bf28: addiu $v1, $a1, 8
    v0 = *(int64_t*)(v1);                                       // 0x0070bf2c: ld $v0, 0($v1)
label_0x70bf30:
    v0 = v0 + 1;                                                // 0x0070bf30: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x0070bf34: sd $v0, 0($v1)
    if (v0 != 0) goto label_0x70bf88;                           // 0x0070bf38: bnez $v0, 0x70bf88
    v1 = v1 + 8;                                                // 0x0070bf3c: addiu $v1, $v1, 8
    s1 = s1 + 1;                                                // 0x0070bf40: addiu $s1, $s1, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0070bf44: slt $v0, $s1, $s0
    /* nop */                                                   // 0x0070bf48: nop 
    if (v0 != 0) { v0 = *(int64_t*)(v1); goto label_0x70bf30; } // 0x0070bf4c: bnezl $v0, 0x70bf30
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bf50: ld $v0, 0($v1)
    v0 = *(int32_t*)(s2);                                       // 0x0070bf54: lw $v0, 0($s2)
label_0x70bf58:
    s0 = s0 + 1;                                                // 0x0070bf58: addiu $s0, $s0, 1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070bf5c: slt $v0, $v0, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x70bf90; }  // 0x0070bf60: beqzl $v0, 0x70bf90
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bf64: lw $v1, 8($s2)
    a0 = s0 + 1;                                                // 0x0070bf68: addiu $a0, $s0, 1
    func_0070d900();  // 70d900                                 // 0x0070bf6c: jal 0x70d900
    a1 = s2;                                                    // 0x0070bf70: move $a1, $s2
    if (v0 == 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x70bf90; }  // 0x0070bf74: beqzl $v0, 0x70bf90
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bf78: lw $v1, 8($s2)
    goto label_0x70bfac;                                        // 0x0070bf7c: b 0x70bfac
    s0 = *(int64_t*)(sp);                                       // 0x0070bf80: ld $s0, 0($sp)
    /* nop */                                                   // 0x0070bf84: nop 
label_0x70bf88:
    goto label_0x70bfa8;                                        // 0x0070bf88: b 0x70bfa8
    v0 = 0;                                                     // 0x0070bf8c: move $v0, $zero
label_0x70bf90:
    a0 = s1 << 3;                                               // 0x0070bf90: sll $a0, $s1, 3
    a1 = 1;                                                     // 0x0070bf94: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0070bf98: move $v0, $zero
    a0 = a0 + v1;                                               // 0x0070bf9c: addu $a0, $a0, $v1
    *(uint64_t*)(a0) = a1;                                      // 0x0070bfa0: sd $a1, 0($a0)
    *(uint32_t*)((s2) + 4) = s0;                                // 0x0070bfa4: sw $s0, 4($s2)
label_0x70bfa8:
    s0 = *(int64_t*)(sp);                                       // 0x0070bfa8: ld $s0, 0($sp)
label_0x70bfac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bfac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070bfb0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070bfb4: ld $ra, 0x18($sp)
    return;                                                     // 0x0070bfb8: jr $ra
    sp = sp + 0x20;                                             // 0x0070bfbc: addiu $sp, $sp, 0x20
}