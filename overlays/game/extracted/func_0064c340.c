void func_0064c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c340: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0064c344: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c34c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c350: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0064c354: move $s0, $a0
    v1 = v1 | 0x17;                                             // 0x0064c358: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0064c35c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0064c360: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064c364: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64c394;                           // 0x0064c368: beqz $v0, 0x64c394
    v1 = 1;                                                     // 0x0064c36c: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064c370: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c374: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c378: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c37c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c380: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c384: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c388: sb $zero, 0xb($s0)
    goto label_0x64c4d8;                                        // 0x0064c38c: b 0x64c4d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c390: ld $ra, 0x10($sp)
label_0x64c394:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c394: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x0064c398: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x64c484;                          // 0x0064c39c: beq $a0, $v0, 0x64c484
    v0 = 2;                                                     // 0x0064c3a0: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x64c468;                          // 0x0064c3a4: beq $a0, $v0, 0x64c468
    v1 = 1;                                                     // 0x0064c3a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64c434;                          // 0x0064c3ac: beq $a0, $v1, 0x64c434
    v0 = a0 + 1;                                                // 0x0064c3b0: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x64c3c4;                           // 0x0064c3b4: beqz $a0, 0x64c3c4
    v0 = 0x21;                                                  // 0x0064c3b8: addiu $v0, $zero, 0x21
    goto label_0x64c41c;                                        // 0x0064c3bc: b 0x64c41c
    a0 = s0;                                                    // 0x0064c3c0: move $a0, $s0
label_0x64c3c4:
    a0 = s0;                                                    // 0x0064c3c4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064c3c8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064c3cc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064c3d0: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c3d4: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064c3d8: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c3dc: sw $v0, 0xbc0($s0)
    a1 = 3;                                                     // 0x0064c3e0: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c3e4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c3e8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c3ec: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064c3f0: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064c3f4: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0064c3f8: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064c3fc: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064c400: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064c404: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0064c408: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0064c40c: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0064c410: sh $v0, 0xc5c($s0)
    goto label_0x64c4d4;                                        // 0x0064c414: b 0x64c4d4
    /* nop */                                                   // 0x0064c418: nop 
label_0x64c41c:
    func_00642cf0();  // 642cf0                                 // 0x0064c41c: jal 0x642cf0
    a1 = 3;                                                     // 0x0064c420: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x64c4d4;                           // 0x0064c424: beqz $v0, 0x64c4d4
    v1 = 1;                                                     // 0x0064c428: addiu $v1, $zero, 1
    goto label_0x64c4d4;                                        // 0x0064c42c: b 0x64c4d4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c430: sb $v1, 0xa($s0)
label_0x64c434:
    a0 = s0;                                                    // 0x0064c434: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0064c438: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c43c: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0064c440: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0064c444: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c448: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c44c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c450: jal 0x5a4bf0
    a1 = 0x1017;                                                // 0x0064c454: addiu $a1, $zero, 0x1017
    func_0055efb0();  // 55efb0                                 // 0x0064c458: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c45c: move $a0, $s0
    goto label_0x64c4d4;                                        // 0x0064c460: b 0x64c4d4
    /* nop */                                                   // 0x0064c464: nop 
label_0x64c468:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c468: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c46c: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c470: move $a0, $s0
    if (v0 == 0) goto label_0x64c4d4;                           // 0x0064c474: beqz $v0, 0x64c4d4
    v1 = 0xff;                                                  // 0x0064c478: addiu $v1, $zero, 0xff
    goto label_0x64c4d4;                                        // 0x0064c47c: b 0x64c4d4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c480: sb $v1, 0xa($s0)
label_0x64c484:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064c484: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0064c488: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064c48c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0064c490: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064c494: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0064c498: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064c49c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064c4a0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064c4a4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c4a8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c4ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c4b0: sb $zero, 0xb($s0)
    v0 = 0x4180 << 16;                                          // 0x0064c4b4: lui $v0, 0x4180
    a0 = s0;                                                    // 0x0064c4b8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c4bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c4c0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c4c4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064c4c8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064c4cc: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c4d0: move $a0, $s0
label_0x64c4d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c4d4: ld $ra, 0x10($sp)
label_0x64c4d8:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c4d8: lq $s0, 0($sp)
    return;                                                     // 0x0064c4dc: jr $ra
    sp = sp + 0x20;                                             // 0x0064c4e0: addiu $sp, $sp, 0x20
}