void func_0070f5a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070f5a8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0070f5ac: sd $s3, 0x38($sp)
    s3 = a0;                                                    // 0x0070f5b0: move $s3, $a0
    a0 = sp;                                                    // 0x0070f5b4: move $a0, $sp
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070f5b8: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070f5bc: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x0070f5c0: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0070f5c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070f5c8: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070f5cc: sd $ra, 0x48($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070f5d0: jal 0x70d8a0
    s1 = a2;                                                    // 0x0070f5d4: move $s1, $a2
    s4 = sp + 0x10;                                             // 0x0070f5d8: addiu $s4, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070f5dc: jal 0x70d8a0
    a0 = s4;                                                    // 0x0070f5e0: move $a0, $s4
    goto label_0x70f720;                                        // 0x0070f5e4: b 0x70f720
    a0 = s3;                                                    // 0x0070f5e8: move $a0, $s3
    /* nop */                                                   // 0x0070f5ec: nop 
label_0x70f5f0:
    func_0070ea70();  // 70ea70                                 // 0x0070f5f0: jal 0x70ea70
    /* nop */                                                   // 0x0070f5f4: nop 
    a0 = s4;                                                    // 0x0070f5f8: move $a0, $s4
    s0 = v0;                                                    // 0x0070f5fc: move $s0, $v0
    a1 = sp;                                                    // 0x0070f600: move $a1, $sp
    a2 = s1;                                                    // 0x0070f604: move $a2, $s1
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f608: bnez $s0, 0x70f780
    t0 = 2;                                                     // 0x0070f60c: addiu $t0, $zero, 2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0070f610: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x0070f614: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x0070f618: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f61c: addu $v1, $v1, $v0
    a3 = *(int64_t*)((v1) + -8);                                // 0x0070f620: ld $a3, -8($v1)
    if (a3 == 0) goto label_0x70f6a0;                           // 0x0070f624: beqz $a3, 0x70f6a0
    /* nop */                                                   // 0x0070f628: nop 
    func_0070ea70();  // 70ea70                                 // 0x0070f62c: jal 0x70ea70
    /* nop */                                                   // 0x0070f630: nop 
    s0 = v0;                                                    // 0x0070f634: move $s0, $v0
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f638: bnez $s0, 0x70f780
    t0 = 1;                                                     // 0x0070f63c: addiu $t0, $zero, 1
label_0x70f640:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070f640: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0070f644: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x0070f648: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f64c: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070f650: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x70f6a0;                           // 0x0070f654: beqz $a0, 0x70f6a0
    /* nop */                                                   // 0x0070f658: nop 
    a0 = sp;                                                    // 0x0070f65c: move $a0, $sp
    a1 = s1;                                                    // 0x0070f660: move $a1, $s1
    func_0070ea70();  // 70ea70                                 // 0x0070f664: jal 0x70ea70
    a2 = s4;                                                    // 0x0070f668: move $a2, $s4
    a0 = s1;                                                    // 0x0070f66c: move $a0, $s1
    s0 = v0;                                                    // 0x0070f670: move $s0, $v0
    a1 = s4;                                                    // 0x0070f674: move $a1, $s4
    a2 = sp;                                                    // 0x0070f678: move $a2, $sp
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f67c: bnez $s0, 0x70f780
    t0 = 0;                                                     // 0x0070f680: move $t0, $zero
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x0070f684: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x0070f688: lw $v1, 0x18($sp)
    v0 = v0 << 3;                                               // 0x0070f68c: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f690: addu $v1, $v1, $v0
    a3 = *(int64_t*)((v1) + -8);                                // 0x0070f694: ld $a3, -8($v1)
    if (a3 != 0) goto label_0x70f5f0;                           // 0x0070f698: bnez $a3, 0x70f5f0
    /* nop */                                                   // 0x0070f69c: nop 
label_0x70f6a0:
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f6a0: bnez $s0, 0x70f780
    v0 = 2;                                                     // 0x0070f6a4: addiu $v0, $zero, 2
    if (t0 == v0) goto label_0x70f6e0;                          // 0x0070f6a8: beq $t0, $v0, 0x70f6e0
    v0 = (t0 < 3) ? 1 : 0;                                      // 0x0070f6ac: slti $v0, $t0, 3
    if (v0 == 0) goto label_0x70f6d0;                           // 0x0070f6b0: beqz $v0, 0x70f6d0
    v0 = 3;                                                     // 0x0070f6b4: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0070f6b8: addiu $v0, $zero, 1
    if (t0 == v0) { a1 = s1; goto label_0x70f70c; }             // 0x0070f6bc: beql $t0, $v0, 0x70f70c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070f6c0: move $a1, $s1
    goto label_0x70f780;                                        // 0x0070f6c4: b 0x70f780
    /* nop */                                                   // 0x0070f6c8: nop 
    /* nop */                                                   // 0x0070f6cc: nop 
label_0x70f6d0:
    if (t0 == v0) goto label_0x70f6f0;                          // 0x0070f6d0: beq $t0, $v0, 0x70f6f0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0070f6d4: lw $v0, 4($sp)
    goto label_0x70f780;                                        // 0x0070f6d8: b 0x70f780
    /* nop */                                                   // 0x0070f6dc: nop 
label_0x70f6e0:
    a1 = s1;                                                    // 0x0070f6e0: move $a1, $s1
    goto label_0x70f710;                                        // 0x0070f6e4: b 0x70f710
    a0 = s4;                                                    // 0x0070f6e8: move $a0, $s4
    /* nop */                                                   // 0x0070f6ec: nop 
label_0x70f6f0:
    v1 = *(int32_t*)((sp) + 8);                                 // 0x0070f6f0: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x0070f6f4: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070f6f8: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070f6fc: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x70f780;                           // 0x0070f700: beqz $a0, 0x70f780
    s0 = 0x10a;                                                 // 0x0070f704: addiu $s0, $zero, 0x10a
    a1 = s1;                                                    // 0x0070f708: move $a1, $s1
label_0x70f70c:
    a0 = sp;                                                    // 0x0070f70c: move $a0, $sp
label_0x70f710:
    func_0070bc48();  // 70bc48                                 // 0x0070f710: jal 0x70bc48
    /* nop */                                                   // 0x0070f714: nop 
    goto label_0x70f780;                                        // 0x0070f718: b 0x70f780
    s0 = v0;                                                    // 0x0070f71c: move $s0, $v0
label_0x70f720:
    func_0070bcb8();  // 70bcb8                                 // 0x0070f720: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070f724: move $a1, $s2
    if (v0 < 0) goto label_0x70f750;                            // 0x0070f728: bltz $v0, 0x70f750
    a0 = s3;                                                    // 0x0070f72c: move $a0, $s3
    func_0070bc48();  // 70bc48                                 // 0x0070f730: jal 0x70bc48
    a1 = sp;                                                    // 0x0070f734: move $a1, $sp
    s0 = v0;                                                    // 0x0070f738: move $s0, $v0
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f73c: bnez $s0, 0x70f780
    /* nop */                                                   // 0x0070f740: nop 
    goto label_0x70f76c;                                        // 0x0070f744: b 0x70f76c
    a0 = s2;                                                    // 0x0070f748: move $a0, $s2
    /* nop */                                                   // 0x0070f74c: nop 
label_0x70f750:
    a0 = s2;                                                    // 0x0070f750: move $a0, $s2
    func_0070bc48();  // 70bc48                                 // 0x0070f754: jal 0x70bc48
    a1 = sp;                                                    // 0x0070f758: move $a1, $sp
    s0 = v0;                                                    // 0x0070f75c: move $s0, $v0
    if (s0 != 0) goto label_0x70f780;                           // 0x0070f760: bnez $s0, 0x70f780
    /* nop */                                                   // 0x0070f764: nop 
    a0 = s3;                                                    // 0x0070f768: move $a0, $s3
label_0x70f76c:
    func_0070bc48();  // 70bc48                                 // 0x0070f76c: jal 0x70bc48
    a1 = s1;                                                    // 0x0070f770: move $a1, $s1
    s0 = v0;                                                    // 0x0070f774: move $s0, $v0
    if (s0 == 0) goto label_0x70f640;                           // 0x0070f778: beqz $s0, 0x70f640
    t0 = 3;                                                     // 0x0070f77c: addiu $t0, $zero, 3
label_0x70f780:
    func_0070d8b0();  // 70d8b0                                 // 0x0070f780: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070f784: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070f788: jal 0x70d8b0
    a0 = s4;                                                    // 0x0070f78c: move $a0, $s4
    v0 = s0;                                                    // 0x0070f790: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070f794: ld $s1, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070f798: ld $s0, 0x20($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070f79c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0070f7a0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0070f7a4: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070f7a8: ld $ra, 0x48($sp)
    return;                                                     // 0x0070f7ac: jr $ra
    sp = sp + 0x50;                                             // 0x0070f7b0: addiu $sp, $sp, 0x50
}