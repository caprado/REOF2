void func_006ea848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ea848: addiu $sp, $sp, -0x80
    *(uint64_t*)(sp) = s0;                                      // 0x006ea84c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ea850: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006ea854: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ea858: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ea85c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ea860: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ea864: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea868: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea86c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea870: lw $v0, 0x54($s0)
    a0 = *(int32_t*)((v0) + 0xc8);                              // 0x006ea874: lw $a0, 0xc8($v0)
    s3 = *(int32_t*)((v0) + 0x94);                              // 0x006ea878: lw $s3, 0x94($v0)
    s5 = *(int32_t*)((v0) + 0xac);                              // 0x006ea87c: lw $s5, 0xac($v0)
    s1 = *(int32_t*)((v0) + 0x98);                              // 0x006ea880: lw $s1, 0x98($v0)
    s2 = *(int32_t*)((v0) + 0xb0);                              // 0x006ea884: lw $s2, 0xb0($v0)
    s4 = *(int32_t*)((v0) + 0xf8);                              // 0x006ea888: lw $s4, 0xf8($v0)
    if (a0 == 0) goto label_0x6ea8a4;                           // 0x006ea88c: beqz $a0, 0x6ea8a4
    s6 = *(int32_t*)((v0) + 0xfc);                              // 0x006ea890: lw $s6, 0xfc($v0)
    func_006defa8();  // 6defa8                                 // 0x006ea894: jal 0x6defa8
    /* nop */                                                   // 0x006ea898: nop 
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea89c: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xc8) = 0;                              // 0x006ea8a0: sw $zero, 0xc8($v0)
label_0x6ea8a4:
    func_006ea978();  // 6ea978                                 // 0x006ea8a4: jal 0x6ea978
    a0 = s0;                                                    // 0x006ea8a8: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8ac: lw $a0, 0x54($s0)
    a1 = 0;                                                     // 0x006ea8b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ea8b4: jal 0x107c70
    a2 = 0x198;                                                 // 0x006ea8b8: addiu $a2, $zero, 0x198
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8bc: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x98) = s1;                             // 0x006ea8c0: sw $s1, 0x98($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8c4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xb0) = s2;                             // 0x006ea8c8: sw $s2, 0xb0($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8cc: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x94) = s3;                             // 0x006ea8d0: sw $s3, 0x94($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8d4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xac) = s5;                             // 0x006ea8d8: sw $s5, 0xac($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8dc: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0xf8) = s4;                             // 0x006ea8e0: sw $s4, 0xf8($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8e4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xfc) = s6;                             // 0x006ea8e8: sw $s6, 0xfc($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8ec: lw $v0, 0x54($s0)
    a0 = *(int32_t*)((v0) + 0x94);                              // 0x006ea8f0: lw $a0, 0x94($v0)
    if (a0 == 0) goto label_0x6ea908;                           // 0x006ea8f4: beqz $a0, 0x6ea908
    /* nop */                                                   // 0x006ea8f8: nop 
    a2 = *(int32_t*)((v0) + 0x98);                              // 0x006ea8fc: lw $a2, 0x98($v0)
    func_00107c70();  // 107c70                                 // 0x006ea900: jal 0x107c70
    a1 = 0;                                                     // 0x006ea904: move $a1, $zero
label_0x6ea908:
    func_006ed6c8();  // 6ed6c8                                 // 0x006ea908: jal 0x6ed6c8
    a0 = s0;                                                    // 0x006ea90c: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea910: lw $v1, 0x54($s0)
    a0 = 0x300;                                                 // 0x006ea914: addiu $a0, $zero, 0x300
    *(uint32_t*)((s0) + 0x4c) = 0;                              // 0x006ea918: sw $zero, 0x4c($s0)
    *(uint32_t*)((v1) + 0x114) = 0;                             // 0x006ea91c: sw $zero, 0x114($v1)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ea920: ld $ra, 0x70($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea924: lw $v0, 0x54($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ea928: ld $s6, 0x60($sp)
    *(uint32_t*)((v0) + 0x118) = 0;                             // 0x006ea92c: sw $zero, 0x118($v0)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ea930: ld $s5, 0x50($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea934: lw $v1, 0x54($s0)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ea938: ld $s4, 0x40($sp)
    *(uint32_t*)((v1) + 0x11c) = 0;                             // 0x006ea93c: sw $zero, 0x11c($v1)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ea940: ld $s3, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea944: lw $v0, 0x54($s0)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ea948: ld $s2, 0x20($sp)
    *(uint32_t*)((v0) + 0x120) = 0;                             // 0x006ea94c: sw $zero, 0x120($v0)
    *(uint32_t*)(s0) = a0;                                      // 0x006ea950: sw $a0, 0($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea954: lw $v0, 0x54($s0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea958: ld $s1, 0x10($sp)
    *(uint32_t*)((v0) + 0xb8) = 0;                              // 0x006ea95c: sw $zero, 0xb8($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea960: lw $v1, 0x54($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006ea964: ld $s0, 0($sp)
    *(uint32_t*)((v1) + 0xbc) = 0;                              // 0x006ea968: sw $zero, 0xbc($v1)
    return;                                                     // 0x006ea96c: jr $ra
    sp = sp + 0x80;                                             // 0x006ea970: addiu $sp, $sp, 0x80
}