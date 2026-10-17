void func_0070e5b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070e5b8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0070e5bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070e5c0: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070e5c4: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0070e5c8: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x0070e5cc: move $s6, $a1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0070e5d0: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x0070e5d4: move $s7, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070e5d8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070e5dc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070e5e0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070e5e4: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070e5e8: sd $ra, 0x40($sp)
    s5 = *(int32_t*)((s6) + 4);                                 // 0x0070e5ec: lw $s5, 4($s6)
    s3 = *(int32_t*)((s7) + 4);                                 // 0x0070e5f0: lw $s3, 4($s7)
    v0 = *(int32_t*)(s2);                                       // 0x0070e5f4: lw $v0, 0($s2)
    s0 = s5 + s3;                                               // 0x0070e5f8: addu $s0, $s5, $s3
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070e5fc: slt $v0, $v0, $s0
    if (v0 == 0) { s4 = *(int32_t*)((s2) + 8); goto label_0x70e620; }  // 0x0070e600: beqzl $v0, 0x70e620
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e604: lw $s4, 8($s2)
    a0 = s0;                                                    // 0x0070e608: move $a0, $s0
    func_0070d9f8();  // 70d9f8                                 // 0x0070e60c: jal 0x70d9f8
    a1 = s2;                                                    // 0x0070e610: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70e6ac; } // 0x0070e614: bnezl $v0, 0x70e6ac
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e618: ld $s0, 0($sp)
    s4 = *(int32_t*)((s2) + 8);                                 // 0x0070e61c: lw $s4, 8($s2)
label_0x70e620:
    a1 = 0;                                                     // 0x0070e620: move $a1, $zero
    a2 = s0 << 3;                                               // 0x0070e624: sll $a2, $s0, 3
    s1 = 0;                                                     // 0x0070e628: move $s1, $zero
    func_00714288();  // 714288                                 // 0x0070e62c: jal 0x714288
    a0 = s4;                                                    // 0x0070e630: move $a0, $s4
    if (s3 <= 0) goto label_0x70e678;                           // 0x0070e634: blez $s3, 0x70e678
    /* nop */                                                   // 0x0070e638: nop 
    v1 = *(int32_t*)((s7) + 8);                                 // 0x0070e63c: lw $v1, 8($s7)
label_0x70e640:
    v0 = s1 << 3;                                               // 0x0070e640: sll $v0, $s1, 3
    t1 = s1;                                                    // 0x0070e644: move $t1, $s1
    s1 = s1 + 1;                                                // 0x0070e648: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x0070e64c: addu $v0, $v0, $v1
    a1 = s6;                                                    // 0x0070e650: move $a1, $s6
    a0 = *(int64_t*)(v0);                                       // 0x0070e654: ld $a0, 0($v0)
    a2 = 0;                                                     // 0x0070e658: move $a2, $zero
    a3 = s5;                                                    // 0x0070e65c: move $a3, $s5
    func_007109e0();  // 7109e0                                 // 0x0070e660: jal 0x7109e0
    t0 = s2;                                                    // 0x0070e664: move $t0, $s2
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x0070e668: slt $v0, $s1, $s3
    if (v0 != 0) { v1 = *(int32_t*)((s7) + 8); goto label_0x70e640; }  // 0x0070e66c: bnezl $v0, 0x70e640
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e670: lw $v1, 8($s7)
    /* nop */                                                   // 0x0070e674: nop 
label_0x70e678:
    if (s0 <= 0) { s0 = s0 + 1; goto label_0x70e6a0; }          // 0x0070e678: blezl $s0, 0x70e6a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e67c: addiu $s0, $s0, 1
    s0 = s0 + -1;                                               // 0x0070e680: addiu $s0, $s0, -1
    v0 = s0 << 3;                                               // 0x0070e684: sll $v0, $s0, 3
    v0 = v0 + s4;                                               // 0x0070e688: addu $v0, $v0, $s4
    v1 = *(int64_t*)(v0);                                       // 0x0070e68c: ld $v1, 0($v0)
    /* nop */                                                   // 0x0070e690: nop 
    if (v1 == 0) goto label_0x70e678;                           // 0x0070e694: beqz $v1, 0x70e678
    /* nop */                                                   // 0x0070e698: nop 
    s0 = s0 + 1;                                                // 0x0070e69c: addiu $s0, $s0, 1
label_0x70e6a0:
    v0 = 0;                                                     // 0x0070e6a0: move $v0, $zero
    *(uint32_t*)((s2) + 4) = s0;                                // 0x0070e6a4: sw $s0, 4($s2)
    s0 = *(int64_t*)(sp);                                       // 0x0070e6a8: ld $s0, 0($sp)
label_0x70e6ac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070e6ac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070e6b0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070e6b4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070e6b8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070e6bc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0070e6c0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0070e6c4: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070e6c8: ld $ra, 0x40($sp)
    return;                                                     // 0x0070e6cc: jr $ra
    sp = sp + 0x50;                                             // 0x0070e6d0: addiu $sp, $sp, 0x50
}