void func_006c8408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c8408: addiu $sp, $sp, -0x60
    v1 = a3;                                                    // 0x006c840c: move $v1, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c8410: sd $s2, 0x30($sp)
    a3 = t0;                                                    // 0x006c8414: move $a3, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c8418: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006c841c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c8420: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006c8424: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c8428: sd $s3, 0x40($sp)
    v0 = 1;                                                     // 0x006c842c: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6c8480;                          // 0x006c8430: bne $a2, $v0, 0x6c8480
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c8434: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s2) + 0x10);                              // 0x006c8438: lw $s1, 0x10($s2)
    a2 = a3;                                                    // 0x006c843c: move $a2, $a3
    func_006c8b18();  // 6c8b18                                 // 0x006c8440: jal 0x6c8b18
    a0 = s1;                                                    // 0x006c8444: move $a0, $s1
    s3 = v0;                                                    // 0x006c8448: move $s3, $v0
    v1 = *(int32_t*)(s2);                                       // 0x006c844c: lw $v1, 0($s2)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c8450: lw $v0, 4($s0)
    s0 = *(int32_t*)(v1);                                       // 0x006c8454: lw $s0, 0($v1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c8458: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c8478;                           // 0x006c845c: beqz $v0, 0x6c8478
    a0 = s1 + 0xc;                                              // 0x006c8460: addiu $a0, $s1, 0xc
    func_006c4248();  // 6c4248                                 // 0x006c8464: jal 0x6c4248
    a1 = s0;                                                    // 0x006c8468: move $a1, $s0
    a0 = s1 + 0x20;                                             // 0x006c846c: addiu $a0, $s1, 0x20
    func_006c4248();  // 6c4248                                 // 0x006c8470: jal 0x6c4248
    a1 = s0;                                                    // 0x006c8474: move $a1, $s0
label_0x6c8478:
    goto label_0x6c84ec;                                        // 0x006c8478: b 0x6c84ec
    v0 = ((unsigned)s3 < (unsigned)1) ? 1 : 0;                  // 0x006c847c: sltiu $v0, $s3, 1
label_0x6c8480:
    v0 = 3;                                                     // 0x006c8480: addiu $v0, $zero, 3
    if (a2 != v0) goto label_0x6c84ec;                          // 0x006c8484: bne $a2, $v0, 0x6c84ec
    v0 = 1;                                                     // 0x006c8488: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006c848c: move $a0, $s0
    a2 = v1;                                                    // 0x006c8490: move $a2, $v1
    func_006c7160();  // 6c7160                                 // 0x006c8494: jal 0x6c7160
    a1 = sp;                                                    // 0x006c8498: move $a1, $sp
    s0 = v0;                                                    // 0x006c849c: move $s0, $v0
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006c84a0: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6c84ec;                           // 0x006c84a4: bnez $v0, 0x6c84ec
    v0 = 1;                                                     // 0x006c84a8: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s2) + 0x14);                              // 0x006c84ac: lw $a0, 0x14($s2)
    if (a0 == 0) goto label_0x6c84c0;                           // 0x006c84b0: beqz $a0, 0x6c84c0
    /* nop */                                                   // 0x006c84b4: nop 
    func_006defa8();  // 6defa8                                 // 0x006c84b8: jal 0x6defa8
    /* nop */                                                   // 0x006c84bc: nop 
label_0x6c84c0:
    func_006def58();  // 6def58                                 // 0x006c84c0: jal 0x6def58
    a0 = s0;                                                    // 0x006c84c4: move $a0, $s0
    if (v0 == 0) goto label_0x6c84e8;                           // 0x006c84c8: beqz $v0, 0x6c84e8
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006c84cc: sw $v0, 0x14($s2)
    a1 = *(int32_t*)(sp);                                       // 0x006c84d0: lw $a1, 0($sp)
    a0 = v0;                                                    // 0x006c84d4: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c84d8: jal 0x107ab8
    a2 = s0;                                                    // 0x006c84dc: move $a2, $s0
    goto label_0x6c84ec;                                        // 0x006c84e0: b 0x6c84ec
    v0 = 0;                                                     // 0x006c84e4: move $v0, $zero
label_0x6c84e8:
    v0 = 1;                                                     // 0x006c84e8: addiu $v0, $zero, 1
label_0x6c84ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c84ec: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c84f0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c84f4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c84f8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c84fc: ld $s0, 0x10($sp)
    return;                                                     // 0x006c8500: jr $ra
    sp = sp + 0x60;                                             // 0x006c8504: addiu $sp, $sp, 0x60
}