void func_006c9408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9408: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c940c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c9410: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c9414: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c9418: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c941c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c9420: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9424: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c9428: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c942c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006c9430: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c9434: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006c9438: move $s3, $t0
    if (v0 == 0) goto label_0x6c9480;                           // 0x006c943c: beqz $v0, 0x6c9480
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c9440: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006c9444: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006c9448: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006c944c: subu $a0, $s0, $s5
label_0x6c9450:
    a1 = s4;                                                    // 0x006c9450: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006c9454: jal 0x6d7a78
    a2 = s3;                                                    // 0x006c9458: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c9474; }          // 0x006c945c: blezl $v0, 0x6c9474
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9460: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c9464: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006c9468: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006c946c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006c9470: addiu $s0, $s0, 4
label_0x6c9474:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c9474: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9450;                           // 0x006c9478: bnez $v0, 0x6c9450
    a0 = s0 - s5;                                               // 0x006c947c: subu $a0, $s0, $s5
label_0x6c9480:
    s0 = *(int64_t*)(sp);                                       // 0x006c9480: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c9484: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c9488: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c948c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c9490: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c9494: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c9498: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c949c: ld $ra, 0x30($sp)
    return;                                                     // 0x006c94a0: jr $ra
    sp = sp + 0x40;                                             // 0x006c94a4: addiu $sp, $sp, 0x40
}