void func_006ea0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ea0a0: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006ea0a4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ea0a8: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006ea0ac: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ea0b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ea0b4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ea0b8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ea0bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ea0c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ea0c4: sq $s1, 0x10($sp)
    a1 = s4 + 0xc;                                              // 0x006ea0c8: addiu $a1, $s4, 0xc
    *(vec128_t*)(sp) = s0;                                      // 0x006ea0cc: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006ea0d0: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006ea0d4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006ea0d8: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ea0dc: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006ea0e0: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006ea0e4: move $a1, $v0
    a3 = 4;                                                     // 0x006ea0e8: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ea0ec: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006ea0f0: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006ea0f4: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006ea0f8: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006ea0fc: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006ea100: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006ea104: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ea108: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006ea10c: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ea110: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ea114: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ea118: sw $v0, 0x18($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ea11c: lh $v0, 6($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ea120: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0xb);                               // 0x006ea124: lbu $v0, 0xb($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006ea128: sb $v0, 7($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ea12c: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006ea130: sb $v0, 0x20($s3)
    v0 = *(uint8_t*)((s4) + 0x1a);                              // 0x006ea134: lbu $v0, 0x1a($s4)
    func_006efe00();  // 6efe00                                 // 0x006ea138: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006ea13c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6ea150;                           // 0x006ea140: bnez $v0, 0x6ea150
    s3 = v0;                                                    // 0x006ea144: move $s3, $v0
    goto label_0x6ea294;                                        // 0x006ea148: b 0x6ea294
    v0 = 0;                                                     // 0x006ea14c: move $v0, $zero
label_0x6ea150:
    a2 = 0;                                                     // 0x006ea150: move $a2, $zero
label_0x6ea154:
    v1 = a2 & 0xffff;                                           // 0x006ea154: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ea158: addiu $v0, $a2, 1
    a1 = s4 + v1;                                               // 0x006ea15c: addu $a1, $s4, $v1
    a0 = s3 + v1;                                               // 0x006ea160: addu $a0, $s3, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x006ea164: lbu $v1, 0($a1)
    a2 = v0 & 0xffff;                                           // 0x006ea168: andi $a2, $v0, 0xffff
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006ea16c: slti $v0, $a2, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006ea170: sb $v1, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006ea174: lbu $v1, 0($a1)
    if (v0 != 0) goto label_0x6ea154;                           // 0x006ea178: bnez $v0, 0x6ea154
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006ea17c: sb $v1, 0xcda($a0)
    *(uint16_t*)((s3) + 0xcde) = 0;                             // 0x006ea180: sh $zero, 0xcde($s3)
    a0 = s3;                                                    // 0x006ea184: move $a0, $s3
    v0 = *(int16_t*)((s4) + 4);                                 // 0x006ea188: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 0xce0) = v0;                            // 0x006ea18c: sh $v0, 0xce0($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ea190: lh $v0, 6($s4)
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006ea194: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006ea198: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea19c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006ea1a0: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006ea1a4: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea1a8: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006ea1ac: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ea1b0: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea1b4: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006ea1b8: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ea1bc: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006ea1c0: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006ea1c4: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6ea1e0;                           // 0x006ea1c8: beqz $v0, 0x6ea1e0
    a0 = s3;                                                    // 0x006ea1cc: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006ea1d0: jal 0x6f04a0
    /* nop */                                                   // 0x006ea1d4: nop 
    goto label_0x6ea218;                                        // 0x006ea1d8: b 0x6ea218
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ea1dc: lw $v0, 0x60($sp)
label_0x6ea1e0:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006ea1e0: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006ea1e4: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006ea1e8: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006ea1ec: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006ea1f0: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006ea1f4: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006ea1f8: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006ea1fc: swc1 $f0, 0x40($s3)
    *(uint16_t*)((s3) + 0x12) = 0;                              // 0x006ea200: sh $zero, 0x12($s3)
    *(uint16_t*)((s3) + 0x10) = 0;                              // 0x006ea204: sh $zero, 0x10($s3)
    *(uint16_t*)((s3) + 0xc) = 0;                               // 0x006ea208: sh $zero, 0xc($s3)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x006ea20c: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x006ea210: sh $v0, 0xe($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ea214: lw $v0, 0x60($sp)
label_0x6ea218:
    a0 = s3;                                                    // 0x006ea218: move $a0, $s3
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006ea21c: sb $v0, 0xbbb($s3)
    v0 = *(int8_t*)((s4) + 8);                                  // 0x006ea220: lb $v0, 8($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea224: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea228: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea22c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xd18) = FPU_F0;  // Store float           // 0x006ea230: swc1 $f0, 0xd18($s3)
    v0 = *(int8_t*)((s4) + 9);                                  // 0x006ea234: lb $v0, 9($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea238: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea23c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea240: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xd1c) = FPU_F0;  // Store float           // 0x006ea244: swc1 $f0, 0xd1c($s3)
    v0 = *(int8_t*)((s4) + 0xa);                                // 0x006ea248: lb $v0, 0xa($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea24c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea250: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea254: cvt.s.w $f0, $f0
    func_0057c900();  // 57c900                                 // 0x006ea258: jal 0x57c900
    *(float*)((s3) + 0xd20) = FPU_F0;  // Store float           // 0x006ea25c: swc1 $f0, 0xd20($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ea260: lb $a2, 0xaf($sp)
    a1 = s0;                                                    // 0x006ea264: move $a1, $s0
    a0 = s3;                                                    // 0x006ea268: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006ea26c: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006ea270: move $t0, $zero
    func_006f03b0();  // 6f03b0                                 // 0x006ea274: jal 0x6f03b0
    t1 = 4;                                                     // 0x006ea278: addiu $t1, $zero, 4
    a1 = *(uint8_t*)((s4) + 0xb);                               // 0x006ea27c: lbu $a1, 0xb($s4)
    func_006eff00();  // 6eff00                                 // 0x006ea280: jal 0x6eff00
    a0 = s3;                                                    // 0x006ea284: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006ea288: jal 0x614320
    a0 = s3;                                                    // 0x006ea28c: move $a0, $s3
    v0 = s3;                                                    // 0x006ea290: move $v0, $s3
label_0x6ea294:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ea294: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ea298: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ea29c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ea2a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ea2a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea2a8: lq $s0, 0($sp)
    return;                                                     // 0x006ea2ac: jr $ra
    sp = sp + 0xb0;                                             // 0x006ea2b0: addiu $sp, $sp, 0xb0
}