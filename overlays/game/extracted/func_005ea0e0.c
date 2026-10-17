void func_005ea0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea0e0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005ea0e4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea0e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea0ec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ea0f0: move $s0, $a0
    v1 = s0 + 0xcf0;                                            // 0x005ea0f4: addiu $v1, $s0, 0xcf0
    g_0024b10c = v1;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea0f8: sw $v1, -0x5fe4($gp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005ea0fc: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005ea100: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005ea104: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005ea108: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005ea10c: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005ea110: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x005ea114: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x005ea118: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x005ea11c: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x005ea120: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x005ea124: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x005ea128: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x005ea12c: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x005ea130: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = 0;                             // 0x005ea134: sh $zero, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005ea138: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005ea13c: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005ea140: sb $zero, 0xc54($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005ea144: sb $v0, 1($a0)
    func_0057e430();  // 57e430                                 // 0x005ea148: jal 0x57e430
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005ea14c: lw $a1, 0x24($a0)
    func_00615980();  // 615980                                 // 0x005ea150: jal 0x615980
    a0 = s0;                                                    // 0x005ea154: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005ea158: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5ea188;                           // 0x005ea15c: beqz $v0, 0x5ea188
    a0 = s0;                                                    // 0x005ea160: move $a0, $s0
    func_005efdc0();  // 5efdc0                                 // 0x005ea164: jal 0x5efdc0
    /* nop */                                                   // 0x005ea168: nop 
    if (v0 == 0) goto label_0x5ea188;                           // 0x005ea16c: beqz $v0, 0x5ea188
    a0 = s0;                                                    // 0x005ea170: move $a0, $s0
    func_005f0dd0();  // 5f0dd0                                 // 0x005ea174: jal 0x5f0dd0
    /* nop */                                                   // 0x005ea178: nop 
    a0 = s0;                                                    // 0x005ea17c: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005ea180: jal 0x57b350
    a1 = 2;                                                     // 0x005ea184: addiu $a1, $zero, 2
label_0x5ea188:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ea188: lbu $v0, 0xbbb($s0)
    at = 0x73 << 16;                                            // 0x005ea18c: lui $at, 0x73
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x005ea190: sb $v0, 0xc46($s0)
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ea194: lw $v0, 0x5098($at)
    v0 = *(int32_t*)(v0);                                       // 0x005ea198: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ea19c: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ea1a0: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ea1a4: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ea1a8: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ea1ac: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ea1b0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ea1b4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ea1b8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ea1bc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ea1c0: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ea1c4: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ea1c8: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ea1cc: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ea1d0: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ea1d4: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ea1d8: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ea1dc: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ea1e0: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ea1e4: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ea1e8: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ea1ec: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ea1f0: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ea1f4: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ea1f8: swc1 $f0, 0x1c8($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005ea1fc: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5ea218;                            // 0x005ea200: bgtz $v0, 0x5ea218
    /* nop */                                                   // 0x005ea204: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ea208: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005ea20c: ori $v0, $v0, 0x201
    goto label_0x5ea228;                                        // 0x005ea210: b 0x5ea228
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005ea214: sw $v0, 0xcb0($s0)
label_0x5ea218:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ea218: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005ea21c: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005ea220: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005ea224: sw $v0, 0xcb0($s0)
label_0x5ea228:
    func_005f18a0();  // 5f18a0                                 // 0x005ea228: jal 0x5f18a0
    a0 = s0;                                                    // 0x005ea22c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005ea230: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x005ea234: lui $v0, 0x72
    v0 = 0x0071ce80;  // v0 + -0x3180                           // 0x005ea238: addiu $v0, $v0, -0x3180
    v1 = v1 << 2;                                               // 0x005ea23c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ea240: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ea244: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005ea248: jalr $v0
    a0 = s0;                                                    // 0x005ea24c: move $a0, $s0
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005ea250: lb $v1, 1($s0)
    v0 = 1;                                                     // 0x005ea254: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5ea274;                          // 0x005ea258: bne $v1, $v0, 0x5ea274
    v0 = 0x4248 << 16;                                          // 0x005ea25c: lui $v0, 0x4248
    a0 = s0 + 0x38;                                             // 0x005ea260: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ea264: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x005ea268: move $a1, $s0
    func_005ae270();  // 5ae270                                 // 0x005ea26c: jal 0x5ae270
    a2 = 4;                                                     // 0x005ea270: addiu $a2, $zero, 4
label_0x5ea274:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005ea274: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5ea28c;                           // 0x005ea278: bnez $v0, 0x5ea28c
    a0 = s0;                                                    // 0x005ea27c: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x005ea280: jal 0x6318e0
    a0 = s0;                                                    // 0x005ea284: move $a0, $s0
    a0 = s0;                                                    // 0x005ea288: move $a0, $s0
label_0x5ea28c:
    func_00611280();  // 611280                                 // 0x005ea28c: jal 0x611280
    /* nop */                                                   // 0x005ea290: nop 
    a2 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea294: lw $a2, -0x5fe4($gp)
    a1 = 0x72 << 16;                                            // 0x005ea298: lui $a1, 0x72
    a0 = s0;                                                    // 0x005ea29c: move $a0, $s0
    func_0057c370();  // 57c370                                 // 0x005ea2a0: jal 0x57c370
    a1 = 0x0071ce58;  // a1 + -0x31a8                           // 0x005ea2a4: addiu $a1, $a1, -0x31a8
    func_005f19d0();  // 5f19d0                                 // 0x005ea2a8: jal 0x5f19d0
    a0 = s0;                                                    // 0x005ea2ac: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005ea2b0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005ea2b4: jal 0x57b350
    a0 = s0;                                                    // 0x005ea2b8: move $a0, $s0
    a0 = s0;                                                    // 0x005ea2bc: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x005ea2c0: jal 0x57b7b0
    a1 = 0;                                                     // 0x005ea2c4: move $a1, $zero
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005ea2c8: lbu $a0, 8($s0)
    if (a0 == 0) goto label_0x5ea330;                           // 0x005ea2cc: beqz $a0, 0x5ea330
    v1 = 5;                                                     // 0x005ea2d0: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5ea2ec;                          // 0x005ea2d4: bne $a0, $v1, 0x5ea2ec
    /* nop */                                                   // 0x005ea2d8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005ea2dc: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x005ea2e0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ea330;                          // 0x005ea2e4: beq $a0, $v1, 0x5ea330
    /* nop */                                                   // 0x005ea2e8: nop 
label_0x5ea2ec:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ea2ec: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005ea2f0: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x005ea2f4: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005ea2f8: addiu $v1, $v1, 0x652
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005ea2fc: lhu $a2, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x005ea300: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ea304: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ea308: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ea30c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ea310: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5ea330;                          // 0x005ea314: beq $a2, $v1, 0x5ea330
    a0 = 5;                                                     // 0x005ea318: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x005ea31c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005ea320: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005ea324: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ea328: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea32c: sb $zero, 0xb($s0)
label_0x5ea330:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea330: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ea334: lq $s0, 0($sp)
    return;                                                     // 0x005ea338: jr $ra
    sp = sp + 0x20;                                             // 0x005ea33c: addiu $sp, $sp, 0x20
}