void func_00711610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00711610: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x00711614: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00711618: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071161c: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x00711620: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00711624: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00711628: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071162c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00711630: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00711634: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00711638: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071163c: sd $s5, 0x28($sp)
    s5 = t0;                                                    // 0x00711640: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00711644: sd $s6, 0x30($sp)
    s6 = t1;                                                    // 0x00711648: move $s6, $t1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0071164c: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00711650: sd $ra, 0x40($sp)
    func_00704c00();  // 704c00                                 // 0x00711654: jal 0x704c00
    s7 = t3;                                                    // 0x00711658: move $s7, $t3
    if (v0 != 0) goto label_0x7116c0;                           // 0x0071165c: bnez $v0, 0x7116c0
    a0 = s1;                                                    // 0x00711660: move $a0, $s1
    func_00704c38();  // 704c38                                 // 0x00711664: jal 0x704c38
    /* nop */                                                   // 0x00711668: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7116c4; } // 0x0071166c: bnezl $v0, 0x7116c4
    /* (delay slot executed only when the branch above is taken) */  // 0x00711670: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x00711674: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00711678: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x0071167c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711680: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x00711684: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711688: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x0071168c: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00711690: ld $s4, 0x20($sp)
    t0 = s5;                                                    // 0x00711694: move $t0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00711698: ld $s5, 0x28($sp)
    t1 = s6;                                                    // 0x0071169c: move $t1, $s6
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007116a0: ld $s6, 0x30($sp)
    t2 = s1;                                                    // 0x007116a4: move $t2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007116a8: ld $s1, 8($sp)
    t3 = s7;                                                    // 0x007116ac: move $t3, $s7
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007116b0: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007116b4: ld $ra, 0x40($sp)
    return func_00702e38();  // Tail call                       // 0x007116b8: j 0x702e38
    sp = sp + 0x50;                                             // 0x007116bc: addiu $sp, $sp, 0x50
label_0x7116c0:
    s0 = *(int64_t*)(sp);                                       // 0x007116c0: ld $s0, 0($sp)
label_0x7116c4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007116c4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007116c8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007116cc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007116d0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007116d4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007116d8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007116dc: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007116e0: ld $ra, 0x40($sp)
    return;                                                     // 0x007116e4: jr $ra
    sp = sp + 0x50;                                             // 0x007116e8: addiu $sp, $sp, 0x50
}