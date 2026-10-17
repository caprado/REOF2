void func_006a3070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a3070: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a3074: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a3078: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006a307c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006a3080: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006a3084: sq $s0, 0($sp)
    g_0024b204 = v0;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a3088: sw $v0, -0x5eec($gp)
    v0 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a308c: lw $v0, -0x5eec($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x006a3090: sw $v0, 0x11c($s1)
    a0 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a3094: lw $a0, -0x5eec($gp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006a3098: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6a30ec;                           // 0x006a309c: bnez $v0, 0x6a30ec
    /* nop */                                                   // 0x006a30a0: nop 
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006a30a4: lhu $v1, 0x1f2($s1)
    v0 = v1 + -0x66;                                            // 0x006a30a8: addiu $v0, $v1, -0x66
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006a30ac: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6a30c0;                           // 0x006a30b0: bnez $at, 0x6a30c0
    v0 = 0x70;                                                  // 0x006a30b4: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x6a30ec;                          // 0x006a30b8: bne $v1, $v0, 0x6a30ec
    /* nop */                                                   // 0x006a30bc: nop 
label_0x6a30c0:
    func_0063c880();  // 63c880                                 // 0x006a30c0: jal 0x63c880
    /* nop */                                                   // 0x006a30c4: nop 
    v1 = v0 & 0xff;                                             // 0x006a30c8: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x006a30cc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6a30e0;                          // 0x006a30d0: beq $v1, $v0, 0x6a30e0
    /* nop */                                                   // 0x006a30d4: nop 
    if (v1 != 0) goto label_0x6a30ec;                           // 0x006a30d8: bnez $v1, 0x6a30ec
    /* nop */                                                   // 0x006a30dc: nop 
label_0x6a30e0:
    *(uint8_t*)((s1) + 0x13f) = 0;                              // 0x006a30e0: sb $zero, 0x13f($s1)
    goto label_0x6a32c4;                                        // 0x006a30e4: b 0x6a32c4
    v0 = 0;                                                     // 0x006a30e8: move $v0, $zero
label_0x6a30ec:
    a1 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a30ec: lw $a1, -0x5eec($gp)
    a0 = s1;                                                    // 0x006a30f0: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006a30f4: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006a30f8: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x006a30fc: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x006a3100: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x006a3104: lui $v0, 0x73
    a0 = s1;                                                    // 0x006a3108: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006a310c: addiu $v0, $v0, 0x74f0
    a1 = 0x13;                                                  // 0x006a3110: addiu $a1, $zero, 0x13
    v1 = v1 << 2;                                               // 0x006a3114: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a3118: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a311c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006a3120: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006a3124: dsra32 $s0, $s0, 0x18
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006a3128: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006a312c: lui $v0, 0x76
    a1 = *(int16_t*)((s1) + 0x540);                             // 0x006a3130: lh $a1, 0x540($s1)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x006a3134: addiu $v0, $v0, 0x64c
    v1 = a0 << 1;                                               // 0x006a3138: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006a313c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006a3140: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006a3144: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x006a3148: sh $a1, 0($v0)
    func_0063aa90();  // 63aa90                                 // 0x006a314c: jal 0x63aa90
    a0 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a3150: lw $a0, -0x5eec($gp)
    s0 = (int64_t)s0 << 0x38;                                   // 0x006a3154: dsll32 $s0, $s0, 0x18
    v0 = 1;                                                     // 0x006a3158: addiu $v0, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006a315c: dsra32 $s0, $s0, 0x18
    if (s0 != v0) goto label_0x6a3194;                          // 0x006a3160: bne $s0, $v0, 0x6a3194
    a0 = s1;                                                    // 0x006a3164: move $a0, $s1
    v1 = 0xff;                                                  // 0x006a3168: addiu $v1, $zero, 0xff
    v0 = 4;                                                     // 0x006a316c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x006a3170: sb $v1, 0x32($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006a3174: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006a3178: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a317c: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a3180: sb $zero, 0xb($s1)
    func_0063aa50();  // 63aa50                                 // 0x006a3184: jal 0x63aa50
    a0 = g_0024b204;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a3188: lw $a0, -0x5eec($gp)
    goto label_0x6a32c4;                                        // 0x006a318c: b 0x6a32c4
    v0 = 0;                                                     // 0x006a3190: move $v0, $zero
label_0x6a3194:
    func_006a3370();  // 6a3370                                 // 0x006a3194: jal 0x6a3370
    /* nop */                                                   // 0x006a3198: nop 
    func_006158e0();  // 6158e0                                 // 0x006a319c: jal 0x6158e0
    a0 = s1;                                                    // 0x006a31a0: move $a0, $s1
    *(uint8_t*)((s1) + 0xd0c) = v0;                             // 0x006a31a4: sb $v0, 0xd0c($s1)
    a3 = 2;                                                     // 0x006a31a8: addiu $a3, $zero, 2
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x006a31ac: lbu $v1, 0x140($s1)
    if (v1 == a3) goto label_0x6a3264;                          // 0x006a31b0: beq $v1, $a3, 0x6a3264
    /* nop */                                                   // 0x006a31b4: nop 
    v0 = 1;                                                     // 0x006a31b8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6a3200;                          // 0x006a31bc: beq $v1, $v0, 0x6a3200
    /* nop */                                                   // 0x006a31c0: nop 
    if (v1 == 0) goto label_0x6a31d4;                           // 0x006a31c4: beqz $v1, 0x6a31d4
    /* nop */                                                   // 0x006a31c8: nop 
    goto label_0x6a32c0;                                        // 0x006a31cc: b 0x6a32c0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006a31d0: sb $zero, 9($s1)
label_0x6a31d4:
    if (s0 != a3) goto label_0x6a31f8;                          // 0x006a31d4: bne $s0, $a3, 0x6a31f8
    /* nop */                                                   // 0x006a31d8: nop 
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006a31dc: sb $v0, 8($s1)
    v1 = 6;                                                     // 0x006a31e0: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006a31e4: sb $v1, 9($s1)
    v1 = 0xff;                                                  // 0x006a31e8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a31ec: sb $v1, 0xa($s1)
    goto label_0x6a32c4;                                        // 0x006a31f0: b 0x6a32c4
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a31f4: sb $zero, 0xb($s1)
label_0x6a31f8:
    goto label_0x6a32c4;                                        // 0x006a31f8: b 0x6a32c4
    v0 = 0;                                                     // 0x006a31fc: move $v0, $zero
label_0x6a3200:
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a3200: lbu $a1, -0x5f20($gp)
    a2 = 8;                                                     // 0x006a3204: addiu $a2, $zero, 8
    a0 = 3;                                                     // 0x006a3208: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x006a320c: addiu $v1, $zero, 0xff
    lo = a2 / a1; hi = a2 % a1;                                 // 0x006a3210: div $zero, $a2, $a1
    /* nop */                                                   // 0x006a3214: nop 
    /* nop */                                                   // 0x006a3218: nop 
    a1 = lo;                                                    // 0x006a321c: mflo $a1
    *(uint16_t*)((s1) + 0x10) = a1;                             // 0x006a3220: sh $a1, 0x10($s1)
    a1 = *(uint8_t*)((s1) + 0x115);                             // 0x006a3224: lbu $a1, 0x115($s1)
    a1 = a1 | 1;                                                // 0x006a3228: ori $a1, $a1, 1
    *(uint8_t*)((s1) + 0x115) = a1;                             // 0x006a322c: sb $a1, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006a3230: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006a3234: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a3238: sb $v1, 0xa($s1)
    if (s0 != a3) goto label_0x6a325c;                          // 0x006a323c: bne $s0, $a3, 0x6a325c
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a3240: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006a3244: sb $v0, 8($s1)
    v0 = 6;                                                     // 0x006a3248: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006a324c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a3250: sb $v1, 0xa($s1)
    goto label_0x6a32c0;                                        // 0x006a3254: b 0x6a32c0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a3258: sb $zero, 0xb($s1)
label_0x6a325c:
    goto label_0x6a32c0;                                        // 0x006a325c: b 0x6a32c0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006a3260: sb $v0, 9($s1)
label_0x6a3264:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a3264: lbu $v1, -0x5f20($gp)
    a1 = 8;                                                     // 0x006a3268: addiu $a1, $zero, 8
    v0 = 3;                                                     // 0x006a326c: addiu $v0, $zero, 3
    a0 = 0xff;                                                  // 0x006a3270: addiu $a0, $zero, 0xff
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006a3274: div $zero, $a1, $v1
    /* nop */                                                   // 0x006a3278: nop 
    /* nop */                                                   // 0x006a327c: nop 
    v1 = lo;                                                    // 0x006a3280: mflo $v1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x006a3284: sh $v1, 0x10($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x006a3288: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x006a328c: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x006a3290: sb $v1, 0x115($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006a3294: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = a3;                                 // 0x006a3298: sb $a3, 9($s1)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006a329c: sb $a0, 0xa($s1)
    if (s0 != a3) goto label_0x6a32c0;                          // 0x006a32a0: bne $s0, $a3, 0x6a32c0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a32a4: sb $zero, 0xb($s1)
    v1 = 1;                                                     // 0x006a32a8: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x006a32ac: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006a32b0: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006a32b4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006a32b8: sb $a0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a32bc: sb $zero, 0xb($s1)
label_0x6a32c0:
    v0 = 1;                                                     // 0x006a32c0: addiu $v0, $zero, 1
label_0x6a32c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a32c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a32c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a32cc: lq $s0, 0($sp)
    return;                                                     // 0x006a32d0: jr $ra
    sp = sp + 0x30;                                             // 0x006a32d4: addiu $sp, $sp, 0x30
}