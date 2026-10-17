void func_007e0280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0280: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0284: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0288: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e028c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0290: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e02ec;                          // 0x007e0294: beq $v1, $v0, 0x7e02ec
    s0 = a0;                                                    // 0x007e0298: move $s0, $a0
    if (v1 == 0) goto label_0x7e02ac;                           // 0x007e029c: beqz $v1, 0x7e02ac
    /* nop */                                                   // 0x007e02a0: nop 
    goto label_0x7e0308;                                        // 0x007e02a4: b 0x7e0308
    v0 = 0xff;                                                  // 0x007e02a8: addiu $v0, $zero, 0xff
label_0x7e02ac:
    v1 = v1 + 1;                                                // 0x007e02ac: addiu $v1, $v1, 1
    v0 = 3;                                                     // 0x007e02b0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x101b) = v1;                            // 0x007e02b4: sb $v1, 0x101b($s0)
    a1 = 2;                                                     // 0x007e02b8: addiu $a1, $zero, 2
    func_007e2c70();  // 7e2c70                                 // 0x007e02bc: jal 0x7e2c70
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e02c0: sb $v0, 0x1057($s0)
    if (v0 == 0) goto label_0x7e030c;                           // 0x007e02c4: beqz $v0, 0x7e030c
    /* nop */                                                   // 0x007e02c8: nop 
    v0 = 2;                                                     // 0x007e02cc: addiu $v0, $zero, 2
    v1 = 0xc8;                                                  // 0x007e02d0: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e02d4: sb $v0, 0x1057($s0)
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007e02d8: sb $v1, 0x1019($s0)
    v0 = 0;                                                     // 0x007e02dc: move $v0, $zero
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007e02e0: sb $zero, 0x101a($s0)
    goto label_0x7e0324;                                        // 0x007e02e4: b 0x7e0324
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e02e8: sb $zero, 0x101b($s0)
label_0x7e02ec:
    func_007e2710();  // 7e2710                                 // 0x007e02ec: jal 0x7e2710
    a1 = 0;                                                     // 0x007e02f0: move $a1, $zero
    if (v0 == 0) goto label_0x7e030c;                           // 0x007e02f4: beqz $v0, 0x7e030c
    /* nop */                                                   // 0x007e02f8: nop 
    v0 = 0xff;                                                  // 0x007e02fc: addiu $v0, $zero, 0xff
    goto label_0x7e030c;                                        // 0x007e0300: b 0x7e030c
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0304: sb $v0, 0x101b($s0)
label_0x7e0308:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0308: sb $v0, 0x101b($s0)
label_0x7e030c:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e030c: lbu $v1, 0x101b($s0)
    v0 = 0xff;                                                  // 0x007e0310: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e0324;                          // 0x007e0314: bne $v1, $v0, 0x7e0324
    v0 = 0;                                                     // 0x007e0318: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e031c: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0320: addiu $v0, $zero, 1
label_0x7e0324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0324: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0328: lq $s0, 0($sp)
    return;                                                     // 0x007e032c: jr $ra
    sp = sp + 0x20;                                             // 0x007e0330: addiu $sp, $sp, 0x20
}