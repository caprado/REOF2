void func_006e97a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006e97a0: addiu $sp, $sp, -0xf0
    a2 = 0;                                                     // 0x006e97a4: move $a2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e97a8: sd $ra, 0x90($sp)
    a3 = sp + 0xef;                                             // 0x006e97ac: addiu $a3, $sp, 0xef
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006e97b0: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006e97b4: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006e97b8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006e97bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e97c0: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006e97c4: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e97c8: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006e97cc: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e97d0: sq $s2, 0x20($sp)
    a1 = s5 + 0xe;                                              // 0x006e97d4: addiu $a1, $s5, 0xe
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e97d8: sq $s1, 0x10($sp)
    a0 = sp + 0xe0;                                             // 0x006e97dc: addiu $a0, $sp, 0xe0
    *(vec128_t*)(sp) = s0;                                      // 0x006e97e0: sq $s0, 0($sp)
    func_006f0260();  // 6f0260                                 // 0x006e97e4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xef) = 0;                               // 0x006e97e8: sb $zero, 0xef($sp)
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e97ec: lb $a2, 0xef($sp)
    a0 = sp + 0xa0;                                             // 0x006e97f0: addiu $a0, $sp, 0xa0
    a1 = v0;                                                    // 0x006e97f4: move $a1, $v0
    a3 = 5;                                                     // 0x006e97f8: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e97fc: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9800: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9804: lb $a2, 0xef($sp)
    s0 = sp + 0xa4;                                             // 0x006e9808: addiu $s0, $sp, 0xa4
    a1 = v0;                                                    // 0x006e980c: move $a1, $v0
    a0 = s0;                                                    // 0x006e9810: move $a0, $s0
    a3 = 5;                                                     // 0x006e9814: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e9818: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e981c: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9820: lb $a2, 0xef($sp)
    s1 = sp + 0xa8;                                             // 0x006e9824: addiu $s1, $sp, 0xa8
    a1 = v0;                                                    // 0x006e9828: move $a1, $v0
    a0 = s1;                                                    // 0x006e982c: move $a0, $s1
    a3 = 3;                                                     // 0x006e9830: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006e9834: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9838: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e983c: lb $a2, 0xef($sp)
    s6 = sp + 0xac;                                             // 0x006e9840: addiu $s6, $sp, 0xac
    a1 = v0;                                                    // 0x006e9844: move $a1, $v0
    a0 = s6;                                                    // 0x006e9848: move $a0, $s6
    a3 = 5;                                                     // 0x006e984c: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e9850: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9854: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9858: lb $a2, 0xef($sp)
    s7 = sp + 0xb0;                                             // 0x006e985c: addiu $s7, $sp, 0xb0
    a1 = v0;                                                    // 0x006e9860: move $a1, $v0
    a0 = s7;                                                    // 0x006e9864: move $a0, $s7
    a3 = 3;                                                     // 0x006e9868: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006e986c: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9870: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9874: lb $a2, 0xef($sp)
    fp = sp + 0xb4;                                             // 0x006e9878: addiu $fp, $sp, 0xb4
    a1 = v0;                                                    // 0x006e987c: move $a1, $v0
    a0 = fp;                                                    // 0x006e9880: move $a0, $fp
    a3 = 0xa;                                                   // 0x006e9884: addiu $a3, $zero, 0xa
    func_006f00c0();  // 6f00c0                                 // 0x006e9888: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e988c: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9890: lb $a2, 0xef($sp)
    a1 = v0;                                                    // 0x006e9894: move $a1, $v0
    a0 = sp + 0xb8;                                             // 0x006e9898: addiu $a0, $sp, 0xb8
    a3 = 1;                                                     // 0x006e989c: addiu $a3, $zero, 1
    func_006f00c0();  // 6f00c0                                 // 0x006e98a0: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e98a4: addiu $t0, $sp, 0xef
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x006e98a8: lw $v1, 0xa0($sp)
    v0 = v1 & 0x10;                                             // 0x006e98ac: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6e98c0;                           // 0x006e98b0: beqz $v0, 0x6e98c0
    v0 = -0x10;                                                 // 0x006e98b4: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006e98b8: or $v0, $v1, $v0
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x006e98bc: sw $v0, 0xa0($sp)
label_0x6e98c0:
    v1 = *(int32_t*)(s0);                                       // 0x006e98c0: lw $v1, 0($s0)
    v0 = v1 & 0x10;                                             // 0x006e98c4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6e98d8;                           // 0x006e98c8: beqz $v0, 0x6e98d8
    v0 = -0x10;                                                 // 0x006e98cc: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006e98d0: or $v0, $v1, $v0
    *(uint32_t*)(s0) = v0;                                      // 0x006e98d4: sw $v0, 0($s0)
label_0x6e98d8:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006e98d8: lw $v0, 0xe0($sp)
    s3 = sp + 0xe4;                                             // 0x006e98dc: addiu $s3, $sp, 0xe4
    s2 = sp + 0xe8;                                             // 0x006e98e0: addiu $s2, $sp, 0xe8
    a0 = s4;                                                    // 0x006e98e4: move $a0, $s4
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x006e98e8: sw $v0, 0x10($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006e98ec: lw $v0, 0($s3)
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x006e98f0: sw $v0, 0x14($s4)
    v0 = *(int32_t*)(s2);                                       // 0x006e98f4: lw $v0, 0($s2)
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x006e98f8: sw $v0, 0x18($s4)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x006e98fc: lh $v0, 8($s5)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x006e9900: sw $v0, 0xc($s4)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006e9904: lh $v0, 0xa($s5)
    *(uint16_t*)((s4) + 0x1c) = v0;                             // 0x006e9908: sh $v0, 0x1c($s4)
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x006e990c: lbu $v0, 0x19($s5)
    *(uint8_t*)((s4) + 0x45) = v0;                              // 0x006e9910: sb $v0, 0x45($s4)
    v0 = *(uint8_t*)((s5) + 0x1a);                              // 0x006e9914: lbu $v0, 0x1a($s5)
    func_006efe00();  // 6efe00                                 // 0x006e9918: jal 0x6efe00
    *(uint8_t*)((s4) + 0x20) = v0;                              // 0x006e991c: sb $v0, 0x20($s4)
    if (v0 != 0) goto label_0x6e9930;                           // 0x006e9920: bnez $v0, 0x6e9930
    s4 = v0;                                                    // 0x006e9924: move $s4, $v0
    goto label_0x6e9a24;                                        // 0x006e9928: b 0x6e9a24
    v0 = 0;                                                     // 0x006e992c: move $v0, $zero
label_0x6e9930:
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x006e9930: lwc1 $f0, 0xe0($sp)
    a1 = 0;                                                     // 0x006e9934: move $a1, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9938: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006e993c: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006e9940: lwc1 $f0, 0($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9944: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006e9948: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006e994c: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9950: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006e9954: swc1 $f0, 0x40($s4)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x006e9958: lh $v0, 8($s5)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006e995c: sh $v0, 0x92($s4)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006e9960: lh $v0, 0xa($s5)
    *(uint16_t*)((s4) + 0x540) = v0;                            // 0x006e9964: sh $v0, 0x540($s4)
    v0 = *(uint8_t*)((s5) + 0xd);                               // 0x006e9968: lbu $v0, 0xd($s5)
    *(uint8_t*)((s4) + 0x14b) = v0;                             // 0x006e996c: sb $v0, 0x14b($s4)
    v0 = *(uint8_t*)((s5) + 0xc);                               // 0x006e9970: lbu $v0, 0xc($s5)
    *(uint8_t*)((s4) + 0x149) = v0;                             // 0x006e9974: sb $v0, 0x149($s4)
    v0 = *(uint8_t*)((s5) + 0x1a);                              // 0x006e9978: lbu $v0, 0x1a($s5)
    *(uint8_t*)((s4) + 0xbbb) = v0;                             // 0x006e997c: sb $v0, 0xbbb($s4)
label_0x6e9980:
    v1 = a1 & 0xffff;                                           // 0x006e9980: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e9984: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006e9988: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006e998c: addu $v0, $s5, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006e9990: lbu $a0, 0($v0)
    v1 = s4 + v1;                                               // 0x006e9994: addu $v1, $s4, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006e9998: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6e9980;                           // 0x006e999c: bnez $v0, 0x6e9980
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006e99a0: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006e99a4: move $a1, $zero
label_0x6e99a8:
    v1 = a1 & 0xffff;                                           // 0x006e99a8: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e99ac: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006e99b0: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006e99b4: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006e99b8: addu $v0, $s5, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006e99bc: lh $a0, 4($v0)
    v1 = s4 + v1;                                               // 0x006e99c0: addu $v1, $s4, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006e99c4: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6e99a8;                           // 0x006e99c8: bnez $v0, 0x6e99a8
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006e99cc: sh $a0, 0xc($v1)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006e99d0: lw $v0, 0xa0($sp)
    a0 = s4;                                                    // 0x006e99d4: move $a0, $s4
    *(uint8_t*)((s4) + 0x148) = v0;                             // 0x006e99d8: sb $v0, 0x148($s4)
    v0 = *(int32_t*)(s0);                                       // 0x006e99dc: lw $v0, 0($s0)
    *(uint8_t*)((s4) + 0x14a) = v0;                             // 0x006e99e0: sb $v0, 0x14a($s4)
    v0 = *(int32_t*)(s1);                                       // 0x006e99e4: lw $v0, 0($s1)
    *(uint8_t*)((s4) + 0x140) = v0;                             // 0x006e99e8: sb $v0, 0x140($s4)
    v0 = *(int32_t*)(s6);                                       // 0x006e99ec: lw $v0, 0($s6)
    *(uint8_t*)((s4) + 0x141) = v0;                             // 0x006e99f0: sb $v0, 0x141($s4)
    v0 = *(int32_t*)(s7);                                       // 0x006e99f4: lw $v0, 0($s7)
    *(uint8_t*)((s4) + 0xb37) = v0;                             // 0x006e99f8: sb $v0, 0xb37($s4)
    v0 = *(int32_t*)(fp);                                       // 0x006e99fc: lw $v0, 0($fp)
    func_00614680();  // 614680                                 // 0x006e9a00: jal 0x614680
    *(uint16_t*)((s4) + 0xc4c) = v0;                            // 0x006e9a04: sh $v0, 0xc4c($s4)
    *(uint32_t*)((s4) + 0x11c) = v0;                            // 0x006e9a08: sw $v0, 0x11c($s4)
    a0 = s4;                                                    // 0x006e9a0c: move $a0, $s4
    v0 = *(uint8_t*)((s4) + 0x115);                             // 0x006e9a10: lbu $v0, 0x115($s4)
    v0 = v0 | 1;                                                // 0x006e9a14: ori $v0, $v0, 1
    func_00614320();  // 614320                                 // 0x006e9a18: jal 0x614320
    *(uint8_t*)((s4) + 0x115) = v0;                             // 0x006e9a1c: sb $v0, 0x115($s4)
    v0 = s4;                                                    // 0x006e9a20: move $v0, $s4
label_0x6e9a24:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e9a24: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006e9a28: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006e9a2c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006e9a30: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006e9a34: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e9a38: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e9a3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e9a40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e9a44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e9a48: lq $s0, 0($sp)
    return;                                                     // 0x006e9a4c: jr $ra
    sp = sp + 0xf0;                                             // 0x006e9a50: addiu $sp, $sp, 0xf0
}