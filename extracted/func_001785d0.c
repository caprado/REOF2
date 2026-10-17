void func_001785d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001785d0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x001785d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001785d8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001785dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001785e0: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x001785e4: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001785e8: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x001785ec: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001785f0: sd $s5, 0x28($sp)
    s5 = a1;                                                    // 0x001785f4: move $s5, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001785f8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001785fc: sd $ra, 0x30($sp)
    func_00169af0();  // 169af0                                 // 0x00178600: jal 0x169af0
    s0 = s1 + 0x1cc0;                                           // 0x00178604: addiu $s0, $s1, 0x1cc0
    a1 = 0xff00 << 16;                                          // 0x00178608: lui $a1, 0xff00
    a0 = 0;                                                     // 0x0017860c: move $a0, $zero
    a1 = 0xff000191;  // a1 | 0x191                             // 0x00178610: ori $a1, $a1, 0x191
    if (v0 == 0) goto label_0x178640;                           // 0x00178614: beqz $v0, 0x178640
    v1 = 8;                                                     // 0x00178618: addiu $v1, $zero, 8
    s0 = *(int64_t*)(sp);                                       // 0x0017861c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178620: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00178624: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00178628: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017862c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00178630: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00178634: ld $ra, 0x30($sp)
    return func_001698d0();  // Tail call                       // 0x00178638: j 0x1698d0
    sp = sp + 0x40;                                             // 0x0017863c: addiu $sp, $sp, 0x40
label_0x178640:
    s2 = *(int32_t*)((s0) + 0x10);                              // 0x00178640: lw $s2, 0x10($s0)
    if (s2 != v1) goto label_0x178680;                          // 0x00178644: bne $s2, $v1, 0x178680
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00178648: lw $v0, 8($s0)
    a0 = s1;                                                    // 0x0017864c: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178650: ld $s1, 8($sp)
    a1 = 0xff00 << 16;                                          // 0x00178654: lui $a1, 0xff00
    s0 = *(int64_t*)(sp);                                       // 0x00178658: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017865c: ld $s2, 0x10($sp)
    a1 = 0xff000602;  // a1 | 0x602                             // 0x00178660: ori $a1, $a1, 0x602
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00178664: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00178668: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0017866c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00178670: ld $ra, 0x30($sp)
    return func_001698d0();  // Tail call                       // 0x00178674: j 0x1698d0
    sp = sp + 0x40;                                             // 0x00178678: addiu $sp, $sp, 0x40
    /* nop */                                                   // 0x0017867c: nop 
label_0x178680:
    s0 = s5 << 4;                                               // 0x00178680: sll $s0, $s5, 4
    a1 = s3;                                                    // 0x00178684: move $a1, $s3
    s0 = v0 + s0;                                               // 0x00178688: addu $s0, $v0, $s0
    a2 = s4;                                                    // 0x0017868c: move $a2, $s4
    s0 = s0 + 4;                                                // 0x00178690: addiu $s0, $s0, 4
    t0 = 0;                                                     // 0x00178694: move $t0, $zero
    a0 = s0;                                                    // 0x00178698: move $a0, $s0
    func_00178920();  // 178920                                 // 0x0017869c: jal 0x178920
    a3 = 0;                                                     // 0x001786a0: move $a3, $zero
    a0 = s1;                                                    // 0x001786a4: move $a0, $s1
    a1 = s2;                                                    // 0x001786a8: move $a1, $s2
    a2 = s5;                                                    // 0x001786ac: move $a2, $s5
    func_00166bd8();  // 166bd8                                 // 0x001786b0: jal 0x166bd8
    a3 = s0;                                                    // 0x001786b4: move $a3, $s0
    v0 = 0;                                                     // 0x001786b8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001786bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001786c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001786c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001786c8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001786cc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001786d0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001786d4: ld $ra, 0x30($sp)
    return;                                                     // 0x001786d8: jr $ra
    sp = sp + 0x40;                                             // 0x001786dc: addiu $sp, $sp, 0x40
}