void func_005e7280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7280: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e7284: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7288: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x005e728c: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7290: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e7294: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7298: lw $a1, 0xcb0($a0)
    v1 = 3;                                                     // 0x005e729c: addiu $v1, $zero, 3
    a1 = a1 | 0x209;                                            // 0x005e72a0: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e72a4: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005e72a8: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e72ac: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e73c4;                          // 0x005e72b0: beq $a1, $v1, 0x5e73c4
    s0 = a0;                                                    // 0x005e72b4: move $s0, $a0
    v1 = 1;                                                     // 0x005e72b8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e72ec;                          // 0x005e72bc: beq $a1, $v1, 0x5e72ec
    /* nop */                                                   // 0x005e72c0: nop 
    if (a1 == 0) goto label_0x5e72d4;                           // 0x005e72c4: beqz $a1, 0x5e72d4
    /* nop */                                                   // 0x005e72c8: nop 
    goto label_0x5e73e0;                                        // 0x005e72cc: b 0x5e73e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e72d0: ld $ra, 0x10($sp)
label_0x5e72d4:
    v0 = a1 + 1;                                                // 0x005e72d4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e72d8: sb $v0, 0xa($s0)
    func_00613780();  // 613780                                 // 0x005e72dc: jal 0x613780
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e72e0: sb $zero, 1($s0)
    goto label_0x5e73dc;                                        // 0x005e72e4: b 0x5e73dc
    /* nop */                                                   // 0x005e72e8: nop 
label_0x5e72ec:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e72ec: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005e72f0: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005e72f4: addiu $v1, $v1, 0x7a90
    v1 = v1 + a0;                                               // 0x005e72f8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005e72fc: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x5e73dc;                          // 0x005e7300: bne $v1, $a2, 0x5e73dc
    /* nop */                                                   // 0x005e7304: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005e7308: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x005e730c: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x005e7310: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x005e7314: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x005e7318: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x005e731c: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x005e7320: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x5e73dc;                           // 0x005e7324: beqz $v0, 0x5e73dc
    /* nop */                                                   // 0x005e7328: nop 
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e732c: lbu $t1, 0xbb0($s0)
    a3 = 0x76 << 16;                                            // 0x005e7330: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x005e7334: lui $a2, 0x76
    a3 = 0x00760675;  // a3 + 0x675                             // 0x005e7338: addiu $a3, $a3, 0x675
    a2 = 0x00760673;  // a2 + 0x673                             // 0x005e733c: addiu $a2, $a2, 0x673
    v1 = 1;                                                     // 0x005e7340: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x005e7344: move $a0, $s0
    t0 = t1 << 1;                                               // 0x005e7348: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x005e734c: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x005e7350: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x005e7354: addu $a3, $a3, $t0
    *(uint8_t*)(a3) = 0;                                        // 0x005e7358: sb $zero, 0($a3)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e735c: lbu $t0, 0xbb0($s0)
    t1 = *(uint8_t*)((v0) + 1);                                 // 0x005e7360: lbu $t1, 1($v0)
    a3 = t0 << 1;                                               // 0x005e7364: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005e7368: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x005e736c: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x005e7370: addu $a2, $a2, $a3
    *(uint8_t*)(a2) = t1;                                       // 0x005e7374: sb $t1, 0($a2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005e7378: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e737c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005e7380: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005e7384: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e7388: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005e738c: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005e7390: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e7394: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e7398: swc1 $f0, 0x40($s0)
    a2 = *(uint16_t*)((v0) + 2);                                // 0x005e739c: lhu $a2, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x005e73a0: sh $a2, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x005e73a4: lh $a2, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x005e73a8: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005e73ac: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x005e73b0: lbu $a2, 0($v0)
    func_005e90d0();  // 5e90d0                                 // 0x005e73b4: jal 0x5e90d0
    a1 = 0xa;                                                   // 0x005e73b8: addiu $a1, $zero, 0xa
    goto label_0x5e73dc;                                        // 0x005e73bc: b 0x5e73dc
    /* nop */                                                   // 0x005e73c0: nop 
label_0x5e73c4:
    v0 = 1;                                                     // 0x005e73c4: addiu $v0, $zero, 1
    a1 = 0;                                                     // 0x005e73c8: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e73cc: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x005e73d0: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e73d4: jal 0x5e94f0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e73d8: sb $zero, 1($s0)
label_0x5e73dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e73dc: ld $ra, 0x10($sp)
label_0x5e73e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005e73e0: lq $s0, 0($sp)
    return;                                                     // 0x005e73e4: jr $ra
    sp = sp + 0x20;                                             // 0x005e73e8: addiu $sp, $sp, 0x20
}