void func_006e9438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9438: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x006e943c: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9440: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e9444: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006e9448: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e944c: sd $ra, 0x30($sp)
    s0 = -1;                                                    // 0x006e9450: addiu $s0, $zero, -1
    if (v0 != 0) goto label_0x6e9464;                           // 0x006e9454: bnez $v0, 0x6e9464
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9458: sd $s2, 0x20($sp)
    func_006cc010();  // 6cc010                                 // 0x006e945c: jal 0x6cc010
    /* nop */                                                   // 0x006e9460: nop 
label_0x6e9464:
    if (v0 == 0) goto label_0x6e94c4;                           // 0x006e9464: beqz $v0, 0x6e94c4
    s2 = 6;                                                     // 0x006e9468: addiu $s2, $zero, 6
    a1 = *(int32_t*)(v0);                                       // 0x006e946c: lw $a1, 0($v0)
    if (a1 != s2) goto label_0x6e9480;                          // 0x006e9470: bne $a1, $s2, 0x6e9480
    v0 = 0x74;                                                  // 0x006e9474: addiu $v0, $zero, 0x74
    goto label_0x6e94c4;                                        // 0x006e9478: b 0x6e94c4
    s0 = 0;                                                     // 0x006e947c: move $s0, $zero
label_0x6e9480:
    if (a1 != v0) goto label_0x6e9490;                          // 0x006e9480: bne $a1, $v0, 0x6e9490
    v0 = 0x1c;                                                  // 0x006e9484: addiu $v0, $zero, 0x1c
    goto label_0x6e94c4;                                        // 0x006e9488: b 0x6e94c4
    s0 = 2;                                                     // 0x006e948c: addiu $s0, $zero, 2
label_0x6e9490:
    if (a1 != v0) goto label_0x6e94c4;                          // 0x006e9490: bne $a1, $v0, 0x6e94c4
    s0 = -1;                                                    // 0x006e9494: addiu $s0, $zero, -1
    if (s1 != 0) goto label_0x6e94a8;                           // 0x006e9498: bnez $s1, 0x6e94a8
    a0 = s1;                                                    // 0x006e949c: move $a0, $s1
    goto label_0x6e94c4;                                        // 0x006e94a0: b 0x6e94c4
    s0 = 4;                                                     // 0x006e94a4: addiu $s0, $zero, 4
label_0x6e94a8:
    func_006cbef0();  // 6cbef0                                 // 0x006e94a8: jal 0x6cbef0
    s0 = 3;                                                     // 0x006e94ac: addiu $s0, $zero, 3
    if (v0 == s2) goto label_0x6e94c4;                          // 0x006e94b0: beq $v0, $s2, 0x6e94c4
    v1 = v0 ^ 0x74;                                             // 0x006e94b4: xori $v1, $v0, 0x74
    s0 = -1;                                                    // 0x006e94b8: addiu $s0, $zero, -1
    v0 = 4;                                                     // 0x006e94bc: addiu $v0, $zero, 4
    if (v1 == 0) s0 = v0;                                       // 0x006e94c0: movz $s0, $v0, $v1
label_0x6e94c4:
    v0 = s0;                                                    // 0x006e94c4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e94c8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e94cc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e94d0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e94d4: ld $s0, 0($sp)
    return;                                                     // 0x006e94d8: jr $ra
    sp = sp + 0x40;                                             // 0x006e94dc: addiu $sp, $sp, 0x40
}