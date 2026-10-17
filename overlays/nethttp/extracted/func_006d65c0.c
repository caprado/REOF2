void func_006d65c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d65c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d65c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d65c8: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006d65cc: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d65d0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d65d4: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d65d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d65dc: sd $ra, 0x60($sp)
    s0 = a2;                                                    // 0x006d65e0: move $s0, $a2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d65e4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d65e8: sd $s2, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d65ec: lw $v0, 8($s1)
    /* call function at address in v0 */                        // 0x006d65f0: jalr $v0
    a0 = s4;                                                    // 0x006d65f4: move $a0, $s4
    s3 = v0;                                                    // 0x006d65f8: move $s3, $v0
    v0 = *(int64_t*)((s1) + 0x58);                              // 0x006d65fc: ld $v0, 0x58($s1)
    a0 = s3;                                                    // 0x006d6600: move $a0, $s3
    v0 = v0 + 1;                                                // 0x006d6604: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x58) = v0;                             // 0x006d6608: sd $v0, 0x58($s1)
    *(uint64_t*)(s0) = s3;                                      // 0x006d660c: sd $s3, 0($s0)
    func_00110a68();  // 110a68                                 // 0x006d6610: jal 0x110a68
    a1 = *(uint32_t*)((s1) + 0x18);                             // 0x006d6614: lwu $a1, 0x18($s1)
    v1 = *(uint32_t*)((s1) + 0x14);                             // 0x006d6618: lwu $v1, 0x14($s1)
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d661c: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x6d6634;                           // 0x006d6620: beqz $v1, 0x6d6634
    /* nop */                                                   // 0x006d6624: nop 
    a1 = *(uint32_t*)((s1) + 0x10);                             // 0x006d6628: lwu $a1, 0x10($s1)
    func_00110a68();  // 110a68                                 // 0x006d662c: jal 0x110a68
    a0 = s3;                                                    // 0x006d6630: move $a0, $s3
label_0x6d6634:
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d6634: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d6638: dsra32 $v0, $v0, 0
    v1 = *(int32_t*)(s1);                                       // 0x006d663c: lw $v1, 0($s1)
    v0 = v0 << 2;                                               // 0x006d6640: sll $v0, $v0, 2
    s5 = *(int32_t*)((s1) + 4);                                 // 0x006d6644: lw $s5, 4($s1)
    s2 = v1 + v0;                                               // 0x006d6648: addu $s2, $v1, $v0
    goto label_0x6d665c;                                        // 0x006d664c: b 0x6d665c
    s0 = *(int32_t*)(s2);                                       // 0x006d6650: lw $s0, 0($s2)
    /* nop */                                                   // 0x006d6654: nop 
label_0x6d6658:
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d6658: lw $s0, 4($s0)
label_0x6d665c:
    if (s0 == 0) goto label_0x6d66a0;                           // 0x006d665c: beqz $s0, 0x6d66a0
    v0 = s2;                                                    // 0x006d6660: move $v0, $s2
    v0 = *(int64_t*)((s1) + 0x98);                              // 0x006d6664: ld $v0, 0x98($s1)
    v0 = v0 + 1;                                                // 0x006d6668: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x98) = v0;                             // 0x006d666c: sd $v0, 0x98($s1)
    v1 = *(int64_t*)((s0) + 8);                                 // 0x006d6670: ld $v1, 8($s0)
    if (v1 != s3) { s2 = s0 + 4; goto label_0x6d6658; }         // 0x006d6674: bnel $v1, $s3, 0x6d6658
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6678: addiu $s2, $s0, 4
    v0 = *(int64_t*)((s1) + 0x60);                              // 0x006d667c: ld $v0, 0x60($s1)
    a1 = s4;                                                    // 0x006d6680: move $a1, $s4
    v0 = v0 + 1;                                                // 0x006d6684: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x60) = v0;                             // 0x006d6688: sd $v0, 0x60($s1)
    /* call function at address in s5 */                        // 0x006d668c: jalr $s5
    a0 = *(int32_t*)(s0);                                       // 0x006d6690: lw $a0, 0($s0)
    if (v0 != 0) { s2 = s0 + 4; goto label_0x6d6658; }          // 0x006d6694: bnezl $v0, 0x6d6658
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6698: addiu $s2, $s0, 4
    v0 = s2;                                                    // 0x006d669c: move $v0, $s2
label_0x6d66a0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d66a0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d66a4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d66a8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d66ac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d66b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d66b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d66b8: ld $s0, 0($sp)
    return;                                                     // 0x006d66bc: jr $ra
    sp = sp + 0x70;                                             // 0x006d66c0: addiu $sp, $sp, 0x70
}