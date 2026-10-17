void func_007dd280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd280: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007dd284: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd288: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd28c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd290: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd3c0;                          // 0x007dd294: beq $a1, $v1, 0x7dd3c0
    s0 = a0;                                                    // 0x007dd298: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007dd29c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd3c0;                          // 0x007dd2a0: beq $a1, $v1, 0x7dd3c0
    v1 = 0xa0;                                                  // 0x007dd2a4: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7dd3a8;                          // 0x007dd2a8: beq $a1, $v1, 0x7dd3a8
    /* nop */                                                   // 0x007dd2ac: nop 
    v1 = 0x96;                                                  // 0x007dd2b0: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd390;                          // 0x007dd2b4: beq $a1, $v1, 0x7dd390
    v1 = 0x64;                                                  // 0x007dd2b8: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd378;                          // 0x007dd2bc: beq $a1, $v1, 0x7dd378
    /* nop */                                                   // 0x007dd2c0: nop 
    v1 = 0x3c;                                                  // 0x007dd2c4: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd360;                          // 0x007dd2c8: beq $a1, $v1, 0x7dd360
    v1 = 0x32;                                                  // 0x007dd2cc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd348;                          // 0x007dd2d0: beq $a1, $v1, 0x7dd348
    /* nop */                                                   // 0x007dd2d4: nop 
    v1 = 1;                                                     // 0x007dd2d8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd308;                          // 0x007dd2dc: beq $a1, $v1, 0x7dd308
    a0 = s0;                                                    // 0x007dd2e0: move $a0, $s0
    if (a1 == 0) goto label_0x7dd2f4;                           // 0x007dd2e4: beqz $a1, 0x7dd2f4
    /* nop */                                                   // 0x007dd2e8: nop 
    goto label_0x7dd3d8;                                        // 0x007dd2ec: b 0x7dd3d8
    v1 = 0xff;                                                  // 0x007dd2f0: addiu $v1, $zero, 0xff
label_0x7dd2f4:
    v0 = a1 + 1;                                                // 0x007dd2f4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd2f8: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd2fc: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd300: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dd304: move $a0, $s0
label_0x7dd308:
    func_007e2f50();  // 7e2f50                                 // 0x007dd308: jal 0x7e2f50
    /* nop */                                                   // 0x007dd30c: nop 
    if (v0 != 0) goto label_0x7dd3dc;                           // 0x007dd310: bnez $v0, 0x7dd3dc
    a0 = s0;                                                    // 0x007dd314: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd318: jal 0x7e2f90
    /* nop */                                                   // 0x007dd31c: nop 
    if (v0 != 0) goto label_0x7dd3dc;                           // 0x007dd320: bnez $v0, 0x7dd3dc
    a0 = s0;                                                    // 0x007dd324: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dd328: jal 0x7e25c0
    /* nop */                                                   // 0x007dd32c: nop 
    if (v0 != 0) goto label_0x7dd3dc;                           // 0x007dd330: bnez $v0, 0x7dd3dc
    a0 = s0;                                                    // 0x007dd334: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd338: jal 0x7e2400
    a1 = 1;                                                     // 0x007dd33c: addiu $a1, $zero, 1
    goto label_0x7dd3e0;                                        // 0x007dd340: b 0x7dd3e0
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd344: lbu $a0, 0x1019($s0)
label_0x7dd348:
    func_007de970();  // 7de970                                 // 0x007dd348: jal 0x7de970
    /* nop */                                                   // 0x007dd34c: nop 
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd350: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd354: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd358: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd35c: sb $v1, 0x1019($s0)
label_0x7dd360:
    func_007de880();  // 7de880                                 // 0x007dd360: jal 0x7de880
    /* nop */                                                   // 0x007dd364: nop 
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd368: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd36c: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd370: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd374: sb $v1, 0x1019($s0)
label_0x7dd378:
    func_007de780();  // 7de780                                 // 0x007dd378: jal 0x7de780
    /* nop */                                                   // 0x007dd37c: nop 
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd380: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd384: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd388: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd38c: sb $v1, 0x1019($s0)
label_0x7dd390:
    func_007deaa0();  // 7deaa0                                 // 0x007dd390: jal 0x7deaa0
    /* nop */                                                   // 0x007dd394: nop 
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd398: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd39c: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd3a0: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd3a4: sb $v1, 0x1019($s0)
label_0x7dd3a8:
    func_007debd0();  // 7debd0                                 // 0x007dd3a8: jal 0x7debd0
    /* nop */                                                   // 0x007dd3ac: nop 
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd3b0: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd3b4: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd3b8: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd3bc: sb $v1, 0x1019($s0)
label_0x7dd3c0:
    func_007dfe10();  // 7dfe10                                 // 0x007dd3c0: jal 0x7dfe10
    a0 = s0;                                                    // 0x007dd3c4: move $a0, $s0
    if (v0 == 0) goto label_0x7dd3dc;                           // 0x007dd3c8: beqz $v0, 0x7dd3dc
    v1 = 0xff;                                                  // 0x007dd3cc: addiu $v1, $zero, 0xff
    goto label_0x7dd3dc;                                        // 0x007dd3d0: b 0x7dd3dc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd3d4: sb $v1, 0x1019($s0)
label_0x7dd3d8:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd3d8: sb $v1, 0x1019($s0)
label_0x7dd3dc:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd3dc: lbu $a0, 0x1019($s0)
label_0x7dd3e0:
    v1 = 0xff;                                                  // 0x007dd3e0: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd3f4;                          // 0x007dd3e4: bne $a0, $v1, 0x7dd3f4
    /* nop */                                                   // 0x007dd3e8: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd3ec: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd3f0: sb $zero, 0x1019($s0)
label_0x7dd3f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd3f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd3f8: lq $s0, 0($sp)
    return;                                                     // 0x007dd3fc: jr $ra
    sp = sp + 0x20;                                             // 0x007dd400: addiu $sp, $sp, 0x20
}