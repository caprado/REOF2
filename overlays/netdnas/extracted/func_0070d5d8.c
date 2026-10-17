void func_0070d5d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070d5d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070d5dc: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x0070d5e0: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070d5e4: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0070d5e8: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070d5ec: sd $s3, 0x28($sp)
    s3 = 0;                                                     // 0x0070d5f0: move $s3, $zero
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070d5f4: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x0070d5f8: move $s4, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070d5fc: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x0070d600: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070d604: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x0070d608: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070d60c: sd $s0, 0x10($sp)
    goto label_0x70d6a0;                                        // 0x0070d610: b 0x70d6a0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070d614: sd $ra, 0x48($sp)
label_0x70d618:
    a2 = *(int32_t*)(s1);                                       // 0x0070d618: lw $a2, 0($s1)
    s1 = 0;                                                     // 0x0070d61c: move $s1, $zero
    a0 = v0;                                                    // 0x0070d620: move $a0, $v0
    a1 = 0;                                                     // 0x0070d624: move $a1, $zero
    a2 = a2 << 2;                                               // 0x0070d628: sll $a2, $a2, 2
    func_00714288();  // 714288                                 // 0x0070d62c: jal 0x714288
    s0 = s0 + -2;                                               // 0x0070d630: addiu $s0, $s0, -2
    /* nop */                                                   // 0x0070d634: nop 
label_0x70d638:
    a2 = *(int32_t*)(s4);                                       // 0x0070d638: lw $a2, 0($s4)
    a1 = s0;                                                    // 0x0070d63c: move $a1, $s0
    a0 = s5;                                                    // 0x0070d640: move $a0, $s5
    a3 = sp;                                                    // 0x0070d644: move $a3, $sp
    func_0070d770();  // 70d770                                 // 0x0070d648: jal 0x70d770
    t0 = sp + 4;                                                // 0x0070d64c: addiu $t0, $sp, 4
    a1 = s1 << 2;                                               // 0x0070d650: sll $a1, $s1, 2
    a2 = v0;                                                    // 0x0070d654: move $a2, $v0
    if (a2 != 0) goto label_0x70d700;                           // 0x0070d658: bnez $a2, 0x70d700
    s1 = s1 + 2;                                                // 0x0070d65c: addiu $s1, $s1, 2
    v1 = *(int32_t*)(s2);                                       // 0x0070d660: lw $v1, 0($s2)
    a0 = *(int32_t*)(sp);                                       // 0x0070d664: lw $a0, 0($sp)
    v1 = a1 + v1;                                               // 0x0070d668: addu $v1, $a1, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x0070d66c: sw $a0, 0($v1)
    s0 = s0 - a0;                                               // 0x0070d670: subu $s0, $s0, $a0
    v0 = *(int32_t*)(s2);                                       // 0x0070d674: lw $v0, 0($s2)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070d678: lw $a0, 4($sp)
    v0 = a1 + v0;                                               // 0x0070d67c: addu $v0, $a1, $v0
    *(uint32_t*)((v0) + 4) = a0;                                // 0x0070d680: sw $a0, 4($v0)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0070d684: lw $v1, 4($sp)
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x0070d688: slt $v0, $s3, $v1
    if (s0 >= 0) goto label_0x70d638;                           // 0x0070d68c: bgez $s0, 0x70d638
    if (v0 != 0) s3 = v1;                                       // 0x0070d690: movn $s3, $v1, $v0
    goto label_0x70d704;                                        // 0x0070d694: b 0x70d704
    *(uint32_t*)(s6) = s3;                                      // 0x0070d698: sw $s3, 0($s6)
    /* nop */                                                   // 0x0070d69c: nop 
label_0x70d6a0:
    v0 = *(int32_t*)(s2);                                       // 0x0070d6a0: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x70d700;                           // 0x0070d6a4: bnez $v0, 0x70d700
    a2 = 0x104;                                                 // 0x0070d6a8: addiu $a2, $zero, 0x104
    func_0070c298();  // 70c298                                 // 0x0070d6ac: jal 0x70c298
    a0 = s5;                                                    // 0x0070d6b0: move $a0, $s5
    s0 = v0;                                                    // 0x0070d6b4: move $s0, $v0
    func_0070d730();  // 70d730                                 // 0x0070d6b8: jal 0x70d730
    a0 = s0;                                                    // 0x0070d6bc: move $a0, $s0
    a0 = s0 + v0;                                               // 0x0070d6c0: addu $a0, $s0, $v0
    *(uint32_t*)(s4) = v0;                                      // 0x0070d6c4: sw $v0, 0($s4)
    a0 = a0 + -2;                                               // 0x0070d6c8: addiu $a0, $a0, -2
    if (v0 == 0) { /* break (trap) */ goto label_0x70d6d4; }    // 0x0070d6cc: beqzl $v0, 0x70d6d4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070d6d0: break 0, 7
label_0x70d6d4:
    lo = a0 / v0; hi = a0 % v0;                                 // 0x0070d6d4: div $zero, $a0, $v0
    a0 = lo;                                                    // 0x0070d6d8: mflo $a0
    a0 = a0 << 1;                                               // 0x0070d6dc: sll $a0, $a0, 1
    a0 = a0 + 2;                                                // 0x0070d6e0: addiu $a0, $a0, 2
    *(uint32_t*)(s1) = a0;                                      // 0x0070d6e4: sw $a0, 0($s1)
    func_00714330();  // 714330                                 // 0x0070d6e8: jal 0x714330
    a0 = a0 << 2;                                               // 0x0070d6ec: sll $a0, $a0, 2
    if (v0 != 0) goto label_0x70d618;                           // 0x0070d6f0: bnez $v0, 0x70d618
    *(uint32_t*)(s2) = v0;                                      // 0x0070d6f4: sw $v0, 0($s2)
    *(uint32_t*)(s1) = 0;                                       // 0x0070d6f8: sw $zero, 0($s1)
    a2 = 0x100;                                                 // 0x0070d6fc: addiu $a2, $zero, 0x100
label_0x70d700:
    *(uint32_t*)(s6) = s3;                                      // 0x0070d700: sw $s3, 0($s6)
label_0x70d704:
    v0 = a2;                                                    // 0x0070d704: move $v0, $a2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070d708: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070d70c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070d710: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070d714: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070d718: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070d71c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070d720: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070d724: ld $ra, 0x48($sp)
    return;                                                     // 0x0070d728: jr $ra
    sp = sp + 0x50;                                             // 0x0070d72c: addiu $sp, $sp, 0x50
}