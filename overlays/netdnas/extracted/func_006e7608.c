void func_006e7608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e7608: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e760c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7610: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e7614: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e7618: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e761c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e7620: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006e7624: jal 0x104ef8
    s0 = a0;                                                    // 0x006e7628: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006e762c: sw $zero, 0($v0)
    func_006ee960();  // 6ee960                                 // 0x006e7630: jal 0x6ee960
    a0 = s0;                                                    // 0x006e7634: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006e7638: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e76c4;                           // 0x006e763c: beqz $v0, 0x6e76c4
    /* nop */                                                   // 0x006e7640: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e7644: lw $v0, 0x1c($s0)
    if (v0 != 0) goto label_0x6e76c4;                           // 0x006e7648: bnez $v0, 0x6e76c4
    /* nop */                                                   // 0x006e764c: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006e7650: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6e7678;                           // 0x006e7654: bnez $v0, 0x6e7678
    a0 = 0x14;                                                  // 0x006e7658: addiu $a0, $zero, 0x14
    a1 = 0x78;                                                  // 0x006e765c: addiu $a1, $zero, 0x78
    a2 = 0x44d;                                                 // 0x006e7660: addiu $a2, $zero, 0x44d
    a3 = 0;                                                     // 0x006e7664: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7668: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e766c: move $t0, $zero
    goto label_0x6e76d0;                                        // 0x006e7670: b 0x6e76d0
    v0 = -1;                                                    // 0x006e7674: addiu $v0, $zero, -1
label_0x6e7678:
    /* call function at address in v0 */                        // 0x006e7678: jalr $v0
    a0 = s0;                                                    // 0x006e767c: move $a0, $s0
    if (v0 < 0) goto label_0x6e76d4;                            // 0x006e7680: bltz $v0, 0x6e76d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7684: ld $ra, 0x30($sp)
    if (v0 != 0) goto label_0x6e76b0;                           // 0x006e7688: bnez $v0, 0x6e76b0
    a0 = s0;                                                    // 0x006e768c: move $a0, $s0
    a0 = 0x14;                                                  // 0x006e7690: addiu $a0, $zero, 0x14
    a1 = 0x78;                                                  // 0x006e7694: addiu $a1, $zero, 0x78
    a2 = 0xe5;                                                  // 0x006e7698: addiu $a2, $zero, 0xe5
    a3 = 0;                                                     // 0x006e769c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e76a0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e76a4: move $t0, $zero
    goto label_0x6e76d0;                                        // 0x006e76a8: b 0x6e76d0
    v0 = -1;                                                    // 0x006e76ac: addiu $v0, $zero, -1
label_0x6e76b0:
    a1 = s1;                                                    // 0x006e76b0: move $a1, $s1
    func_006ed3f0();  // 6ed3f0                                 // 0x006e76b4: jal 0x6ed3f0
    a2 = s2;                                                    // 0x006e76b8: move $a2, $s2
    goto label_0x6e76d4;                                        // 0x006e76bc: b 0x6e76d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e76c0: ld $ra, 0x30($sp)
label_0x6e76c4:
    func_006ee628();  // 6ee628                                 // 0x006e76c4: jal 0x6ee628
    a0 = s0;                                                    // 0x006e76c8: move $a0, $s0
    v0 = -1;                                                    // 0x006e76cc: addiu $v0, $zero, -1
label_0x6e76d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e76d0: ld $ra, 0x30($sp)
label_0x6e76d4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e76d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e76d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e76dc: ld $s0, 0($sp)
    return;                                                     // 0x006e76e0: jr $ra
    sp = sp + 0x40;                                             // 0x006e76e4: addiu $sp, $sp, 0x40
}