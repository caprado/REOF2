void func_007e0420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0420: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x007e0424: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e042c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0430: lbu $v0, 0x101b($a0)
    if (v0 == a1) goto label_0x7e0470;                          // 0x007e0434: beq $v0, $a1, 0x7e0470
    s0 = a0;                                                    // 0x007e0438: move $s0, $a0
    if (v0 == 0) goto label_0x7e044c;                           // 0x007e043c: beqz $v0, 0x7e044c
    v1 = v0 + 1;                                                // 0x007e0440: addiu $v1, $v0, 1
    goto label_0x7e048c;                                        // 0x007e0444: b 0x7e048c
    v0 = 0xff;                                                  // 0x007e0448: addiu $v0, $zero, 0xff
label_0x7e044c:
    v0 = 3;                                                     // 0x007e044c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x101b) = v1;                            // 0x007e0450: sb $v1, 0x101b($s0)
    func_007e3560();  // 7e3560                                 // 0x007e0454: jal 0x7e3560
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e0458: sb $v0, 0x1057($s0)
    if (v0 == 0) goto label_0x7e0490;                           // 0x007e045c: beqz $v0, 0x7e0490
    /* nop */                                                   // 0x007e0460: nop 
    v0 = 0xff;                                                  // 0x007e0464: addiu $v0, $zero, 0xff
    goto label_0x7e0490;                                        // 0x007e0468: b 0x7e0490
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e046c: sb $v0, 0x101b($s0)
label_0x7e0470:
    func_007e2710();  // 7e2710                                 // 0x007e0470: jal 0x7e2710
    /* nop */                                                   // 0x007e0474: nop 
    if (v0 == 0) goto label_0x7e0490;                           // 0x007e0478: beqz $v0, 0x7e0490
    /* nop */                                                   // 0x007e047c: nop 
    v0 = 0xff;                                                  // 0x007e0480: addiu $v0, $zero, 0xff
    goto label_0x7e0490;                                        // 0x007e0484: b 0x7e0490
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0488: sb $v0, 0x101b($s0)
label_0x7e048c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e048c: sb $v0, 0x101b($s0)
label_0x7e0490:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0490: lbu $v1, 0x101b($s0)
    v0 = 0xff;                                                  // 0x007e0494: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e04a8;                          // 0x007e0498: bne $v1, $v0, 0x7e04a8
    v0 = 0;                                                     // 0x007e049c: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e04a0: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e04a4: addiu $v0, $zero, 1
label_0x7e04a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e04a8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e04ac: lq $s0, 0($sp)
    return;                                                     // 0x007e04b0: jr $ra
    sp = sp + 0x20;                                             // 0x007e04b4: addiu $sp, $sp, 0x20
}