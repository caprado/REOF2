void func_006bc5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bc5c0: addiu $sp, $sp, -0x40
    v1 = a3 + 0x32;                                             // 0x006bc5c4: addiu $v1, $a3, 0x32
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bc5c8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006bc5cc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bc5d0: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006bc5d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bc5d8: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x006bc5dc: move $s3, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bc5e0: sd $s1, 0x18($sp)
    a0 = v1;                                                    // 0x006bc5e4: move $a0, $v1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bc5e8: sd $ra, 0x30($sp)
    if (a3 == 0) goto label_0x6bc698;                           // 0x006bc5ec: beqz $a3, 0x6bc698
    v0 = 0;                                                     // 0x006bc5f0: move $v0, $zero
    func_006c8dc8();  // 6c8dc8                                 // 0x006bc5f4: jal 0x6c8dc8
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006bc5f8: sw $v1, 0xc($s0)
    s1 = v0;                                                    // 0x006bc5fc: move $s1, $v0
    v0 = 0x803;                                                 // 0x006bc600: addiu $v0, $zero, 0x803
    if (s1 == 0) goto label_0x6bc698;                           // 0x006bc604: beqz $s1, 0x6bc698
    a0 = s1;                                                    // 0x006bc608: move $a0, $s1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bc60c: lw $a2, 0x10($s0)
    func_006c8d48();  // 6c8d48                                 // 0x006bc610: jal 0x6c8d48
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006bc614: lw $a1, 4($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006bc618: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc61c: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006bc620: sw $s1, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bc624: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6bc680;                           // 0x006bc628: bnez $v0, 0x6bc680
    a2 = sp;                                                    // 0x006bc62c: move $a2, $sp
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006bc630: lw $v0, 0x18($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006bc634: lw $a1, 0x10($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006bc638: lw $v1, 0($v0)
    a0 = v0;                                                    // 0x006bc63c: move $a0, $v0
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x006bc640: lw $a3, 0xc($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006bc644: lw $v0, 4($v1)
    a3 = a3 - a1;                                               // 0x006bc648: subu $a3, $a3, $a1
    /* call function at address in v0 */                        // 0x006bc64c: jalr $v0
    a1 = s1 + a1;                                               // 0x006bc650: addu $a1, $s1, $a1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6bc69c; }  // 0x006bc654: bnezl $v0, 0x6bc69c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc658: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006bc65c: lw $v0, 0x10($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006bc660: lw $a0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bc664: lw $v1, 0xc($s0)
    v0 = v0 + a0;                                               // 0x006bc668: addu $v0, $v0, $a0
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bc66c: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x6bc680;                           // 0x006bc670: beqz $v1, 0x6bc680
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006bc674: sw $v0, 0x10($s0)
    v0 = 1;                                                     // 0x006bc678: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006bc67c: sw $v0, 8($s0)
label_0x6bc680:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006bc680: lw $v1, 4($s0)
    v0 = 0;                                                     // 0x006bc684: move $v0, $zero
    *(uint32_t*)(s2) = v1;                                      // 0x006bc688: sw $v1, 0($s2)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006bc68c: sw $zero, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006bc690: lw $v1, 0x10($s0)
    *(uint32_t*)(s3) = v1;                                      // 0x006bc694: sw $v1, 0($s3)
label_0x6bc698:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bc698: ld $s0, 0x10($sp)
label_0x6bc69c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bc69c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bc6a0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bc6a4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bc6a8: ld $ra, 0x30($sp)
    return;                                                     // 0x006bc6ac: jr $ra
    sp = sp + 0x40;                                             // 0x006bc6b0: addiu $sp, $sp, 0x40
}