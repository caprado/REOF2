void func_001335e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001335e8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001335ec: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x001335f0: move $s1, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001335f4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x001335f8: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x001335fc: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00133600: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00133604: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00133608: sd $ra, 0x40($sp)
    s2 = *(int32_t*)((s1) + 4);                                 // 0x0013360c: lw $s2, 4($s1)
    s0 = *(int32_t*)((s1) + 0x14);                              // 0x00133610: lw $s0, 0x14($s1)
    func_0012d528();  // 12d528                                 // 0x00133614: jal 0x12d528
    a0 = s2;                                                    // 0x00133618: move $a0, $s2
    a0 = s2;                                                    // 0x0013361c: move $a0, $s2
    func_0012d540();  // 12d540                                 // 0x00133620: jal 0x12d540
    s3 = v0;                                                    // 0x00133624: move $s3, $v0
    a0 = s2;                                                    // 0x00133628: move $a0, $s2
    func_0012d570();  // 12d570                                 // 0x0013362c: jal 0x12d570
    s5 = v0;                                                    // 0x00133630: move $s5, $v0
    a0 = s0;                                                    // 0x00133634: move $a0, $s0
    s4 = v0;                                                    // 0x00133638: move $s4, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0013363c: lw $v0, 8($s1)
    a1 = 1;                                                     // 0x00133640: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x133670;                           // 0x00133644: bnez $v0, 0x133670
    a3 = sp;                                                    // 0x00133648: move $a3, $sp
    v0 = *(int8_t*)((s1) + 0x6c);                               // 0x0013364c: lb $v0, 0x6c($s1)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x133674; } // 0x00133650: bnezl $v0, 0x133674
    /* (delay slot executed only when the branch above is taken) */  // 0x00133654: lw $v1, 0($s0)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00133658: lw $a0, 4($s1)
    func_0012d408();  // 12d408                                 // 0x0013365c: jal 0x12d408
    a1 = -1;                                                    // 0x00133660: addiu $a1, $zero, -1
    goto label_0x133758;                                        // 0x00133664: b 0x133758
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00133668: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0013366c: nop 
label_0x133670:
    v1 = *(int32_t*)(s0);                                       // 0x00133670: lw $v1, 0($s0)
label_0x133674:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00133674: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00133678: jalr $v0
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x0013367c: lw $a2, 0x50($s1)
    a0 = 0x22 << 16;                                            // 0x00133680: lui $a0, 0x22
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00133684: lw $v0, 4($sp)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x00133688: lw $v1, 0x50($s1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0013368c: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x1336a0;                           // 0x00133690: beqz $v0, 0x1336a0
    a0 = 0x00223f40;  // a0 + 0x3f40                            // 0x00133694: addiu $a0, $a0, 0x3f40
    func_00127d90();  // 127d90                                 // 0x00133698: jal 0x127d90
    /* nop */                                                   // 0x0013369c: nop 
label_0x1336a0:
    v1 = *(int32_t*)(s0);                                       // 0x001336a0: lw $v1, 0($s0)
    a2 = sp;                                                    // 0x001336a4: move $a2, $sp
    a1 = 0;                                                     // 0x001336a8: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x001336ac: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x001336b0: jalr $v0
    a0 = s0;                                                    // 0x001336b4: move $a0, $s0
    a0 = s2;                                                    // 0x001336b8: move $a0, $s2
    func_0012d418();  // 12d418                                 // 0x001336bc: jal 0x12d418
    a1 = 0;                                                     // 0x001336c0: move $a1, $zero
    a1 = s4 - s3;                                               // 0x001336c4: subu $a1, $s4, $s3
    *(uint32_t*)((s1) + 0x90) = a1;                             // 0x001336c8: sw $a1, 0x90($s1)
    func_0012d408();  // 12d408                                 // 0x001336cc: jal 0x12d408
    a0 = s2;                                                    // 0x001336d0: move $a0, $s2
    a0 = s2;                                                    // 0x001336d4: move $a0, $s2
    func_0012d428();  // 12d428                                 // 0x001336d8: jal 0x12d428
    a1 = s5;                                                    // 0x001336dc: move $a1, $s5
    a0 = s2;                                                    // 0x001336e0: move $a0, $s2
    func_0012d3a8();  // 12d3a8                                 // 0x001336e4: jal 0x12d3a8
    a1 = s3;                                                    // 0x001336e8: move $a1, $s3
    v1 = *(int8_t*)((s1) + 2);                                  // 0x001336ec: lb $v1, 2($s1)
    v0 = 2;                                                     // 0x001336f0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x133740;                          // 0x001336f4: bne $v1, $v0, 0x133740
    a0 = s0;                                                    // 0x001336f8: move $a0, $s0
    v0 = *(int32_t*)(s0);                                       // 0x001336fc: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x00133700: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x00133704: jalr $v1
    /* nop */                                                   // 0x00133708: nop 
    v0 = *(int32_t*)(s0);                                       // 0x0013370c: lw $v0, 0($s0)
    a2 = s5;                                                    // 0x00133710: move $a2, $s5
    a0 = s0;                                                    // 0x00133714: move $a0, $s0
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00133718: lw $v1, 0x18($v0)
    a1 = 1;                                                     // 0x0013371c: addiu $a1, $zero, 1
    /* call function at address in v1 */                        // 0x00133720: jalr $v1
    a3 = sp;                                                    // 0x00133724: move $a3, $sp
    a2 = *(int32_t*)(s0);                                       // 0x00133728: lw $a2, 0($s0)
    a0 = s0;                                                    // 0x0013372c: move $a0, $s0
    a1 = 0;                                                     // 0x00133730: move $a1, $zero
    v0 = *(int32_t*)((a2) + 0x20);                              // 0x00133734: lw $v0, 0x20($a2)
    /* call function at address in v0 */                        // 0x00133738: jalr $v0
    a2 = sp;                                                    // 0x0013373c: move $a2, $sp
label_0x133740:
    func_0012d710();  // 12d710                                 // 0x00133740: jal 0x12d710
    a0 = s2;                                                    // 0x00133744: move $a0, $s2
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x00133748: lw $v0, 0x4c($s1)
    v0 = v0 + 1;                                                // 0x0013374c: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x00133750: sw $v0, 0x4c($s1)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00133754: ld $s0, 0x10($sp)
label_0x133758:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00133758: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0013375c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00133760: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00133764: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00133768: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0013376c: ld $ra, 0x40($sp)
    return;                                                     // 0x00133770: jr $ra
    sp = sp + 0x50;                                             // 0x00133774: addiu $sp, $sp, 0x50
}