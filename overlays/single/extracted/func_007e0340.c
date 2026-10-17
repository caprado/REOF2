void func_007e0340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0340: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0344: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e034c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0350: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e03a8;                          // 0x007e0354: beq $v1, $v0, 0x7e03a8
    s0 = a0;                                                    // 0x007e0358: move $s0, $a0
    if (v1 == 0) goto label_0x7e036c;                           // 0x007e035c: beqz $v1, 0x7e036c
    /* nop */                                                   // 0x007e0360: nop 
    goto label_0x7e03c4;                                        // 0x007e0364: b 0x7e03c4
    v0 = 0xff;                                                  // 0x007e0368: addiu $v0, $zero, 0xff
label_0x7e036c:
    v1 = v1 + 1;                                                // 0x007e036c: addiu $v1, $v1, 1
    v0 = 3;                                                     // 0x007e0370: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x101b) = v1;                            // 0x007e0374: sb $v1, 0x101b($s0)
    func_007e2c70();  // 7e2c70                                 // 0x007e0378: jal 0x7e2c70
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e037c: sb $v0, 0x1057($s0)
    if (v0 == 0) goto label_0x7e03c8;                           // 0x007e0380: beqz $v0, 0x7e03c8
    /* nop */                                                   // 0x007e0384: nop 
    v0 = 2;                                                     // 0x007e0388: addiu $v0, $zero, 2
    v1 = 0xc8;                                                  // 0x007e038c: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e0390: sb $v0, 0x1057($s0)
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007e0394: sb $v1, 0x1019($s0)
    v0 = 0;                                                     // 0x007e0398: move $v0, $zero
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007e039c: sb $zero, 0x101a($s0)
    goto label_0x7e03e0;                                        // 0x007e03a0: b 0x7e03e0
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e03a4: sb $zero, 0x101b($s0)
label_0x7e03a8:
    func_007e2710();  // 7e2710                                 // 0x007e03a8: jal 0x7e2710
    a1 = 0;                                                     // 0x007e03ac: move $a1, $zero
    if (v0 == 0) goto label_0x7e03c8;                           // 0x007e03b0: beqz $v0, 0x7e03c8
    /* nop */                                                   // 0x007e03b4: nop 
    v0 = 0xff;                                                  // 0x007e03b8: addiu $v0, $zero, 0xff
    goto label_0x7e03c8;                                        // 0x007e03bc: b 0x7e03c8
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e03c0: sb $v0, 0x101b($s0)
label_0x7e03c4:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e03c4: sb $v0, 0x101b($s0)
label_0x7e03c8:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e03c8: lbu $v1, 0x101b($s0)
    v0 = 0xff;                                                  // 0x007e03cc: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e03e0;                          // 0x007e03d0: bne $v1, $v0, 0x7e03e0
    v0 = 0;                                                     // 0x007e03d4: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e03d8: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e03dc: addiu $v0, $zero, 1
label_0x7e03e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e03e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e03e4: lq $s0, 0($sp)
    return;                                                     // 0x007e03e8: jr $ra
    sp = sp + 0x20;                                             // 0x007e03ec: addiu $sp, $sp, 0x20
}