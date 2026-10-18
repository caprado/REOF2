/** @category game/ui @status complete @author caprado */
void func_0055a1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x264);                             // 0x0055a1b0: lw $t0, 0x264($a0)
    a3 = 0x57 << 16;                                            // 0x0055a1b4: lui $a3, 0x57
    a2 = 0x57 << 16;                                            // 0x0055a1b8: lui $a2, 0x57
    a1 = 0x57 << 16;                                            // 0x0055a1bc: lui $a1, 0x57
    v1 = 0x57 << 16;                                            // 0x0055a1c0: lui $v1, 0x57
    a3 = 0x00569e30;  // a3 + -0x61d0                           // 0x0055a1c4: addiu $a3, $a3, -0x61d0
    a2 = 0x00569e80;  // a2 + -0x6180                           // 0x0055a1c8: addiu $a2, $a2, -0x6180
    a1 = 0x00569ed0;  // a1 + -0x6130                           // 0x0055a1cc: addiu $a1, $a1, -0x6130
    v1 = 0x00569f20;  // v1 + -0x60e0                           // 0x0055a1d0: addiu $v1, $v1, -0x60e0
    t1 = 0;                                                     // 0x0055a1d4: move $t1, $zero
    t2 = 0xff80 << 16;                                          // 0x0055a1d8: lui $t2, 0xff80
    t7 = 1;                                                     // 0x0055a1dc: addiu $t7, $zero, 1
    t4 = 0xff808080;  // t2 | 0x8080                            // 0x0055a1e0: ori $t4, $t2, 0x8080
    t5 = -1;                                                    // 0x0055a1e4: addiu $t5, $zero, -1
    t3 = 0x23;                                                  // 0x0055a1e8: addiu $t3, $zero, 0x23
    t2 = t0 << 3;                                               // 0x0055a1ec: sll $t2, $t0, 3
label_0x55a1f0:
    t2 = t2 + t0;                                               // 0x0055a1f0: addu $t2, $t2, $t0
    t2 = t2 << 3;                                               // 0x0055a1f4: sll $t2, $t2, 3
    t2 = a0 + t2;                                               // 0x0055a1f8: addu $t2, $a0, $t2
    t8 = t2 + 0x998;                                            // 0x0055a1fc: addiu $t8, $t2, 0x998
    t2 = *(int16_t*)((t2) + 0x998);                             // 0x0055a200: lh $t2, 0x998($t2)
    if (t2 == 0) goto label_0x55a298;                           // 0x0055a204: beqz $t2, 0x55a298
    /* nop */                                                   // 0x0055a208: nop 
    *(uint16_t*)((t8) + 2) = t7;                                // 0x0055a20c: sh $t7, 2($t8)
    t2 = *(int16_t*)(a3);                                       // 0x0055a210: lh $t2, 0($a3)
    *(uint16_t*)((t8) + 0x3c) = t2;                             // 0x0055a214: sh $t2, 0x3c($t8)
    a3 = a3 + 2;                                                // 0x0055a218: addiu $a3, $a3, 2
    t2 = *(int16_t*)(a2);                                       // 0x0055a21c: lh $t2, 0($a2)
    *(uint16_t*)((t8) + 0x3e) = t2;                             // 0x0055a220: sh $t2, 0x3e($t8)
    a2 = a2 + 2;                                                // 0x0055a224: addiu $a2, $a2, 2
    t2 = *(int16_t*)(a1);                                       // 0x0055a228: lh $t2, 0($a1)
    *(uint16_t*)((t8) + 0x40) = t2;                             // 0x0055a22c: sh $t2, 0x40($t8)
    a1 = a1 + 2;                                                // 0x0055a230: addiu $a1, $a1, 2
    t2 = *(int16_t*)(v1);                                       // 0x0055a234: lh $t2, 0($v1)
    *(uint16_t*)((t8) + 0x42) = t2;                             // 0x0055a238: sh $t2, 0x42($t8)
    t6 = *(int16_t*)((t8) + 0x3c);                              // 0x0055a23c: lh $t6, 0x3c($t8)
    if (t6 >= 0) goto label_0x55a260;                           // 0x0055a240: bgez $t6, 0x55a260
    v1 = v1 + 2;                                                // 0x0055a244: addiu $v1, $v1, 2
    t2 = *(int16_t*)((t8) + 0x40);                              // 0x0055a248: lh $t2, 0x40($t8)
    t2 = t6 + t2;                                               // 0x0055a24c: addu $t2, $t6, $t2
    if (t2 > 0) goto label_0x55a270;                            // 0x0055a250: bgtz $t2, 0x55a270
    /* nop */                                                   // 0x0055a254: nop 
    goto label_0x55a270;                                        // 0x0055a258: b 0x55a270
    *(uint16_t*)((t8) + 2) = 0;                                 // 0x0055a25c: sh $zero, 2($t8)
label_0x55a260:
    t2 = (t6 < 0x280) ? 1 : 0;                                  // 0x0055a260: slti $t2, $t6, 0x280
    if (t2 != 0) goto label_0x55a270;                           // 0x0055a264: bnez $t2, 0x55a270
    /* nop */                                                   // 0x0055a268: nop 
    *(uint16_t*)((t8) + 2) = 0;                                 // 0x0055a26c: sh $zero, 2($t8)
label_0x55a270:
    t2 = *(int32_t*)((a0) + 0x264);                             // 0x0055a270: lw $t2, 0x264($a0)
    if (t0 != t2) goto label_0x55a284;                          // 0x0055a274: bne $t0, $t2, 0x55a284
    /* nop */                                                   // 0x0055a278: nop 
    goto label_0x55a288;                                        // 0x0055a27c: b 0x55a288
    *(uint32_t*)((t8) + 0x44) = t5;                             // 0x0055a280: sw $t5, 0x44($t8)
label_0x55a284:
    *(uint32_t*)((t8) + 0x44) = t4;                             // 0x0055a284: sw $t4, 0x44($t8)
label_0x55a288:
    t0 = t0 + 1;                                                // 0x0055a288: addiu $t0, $t0, 1
    if (t0 != t3) goto label_0x55a298;                          // 0x0055a28c: bne $t0, $t3, 0x55a298
    /* nop */                                                   // 0x0055a290: nop 
    t0 = 0;                                                     // 0x0055a294: move $t0, $zero
label_0x55a298:
    t1 = t1 + 1;                                                // 0x0055a298: addiu $t1, $t1, 1
    t2 = (t1 < 0x23) ? 1 : 0;                                   // 0x0055a29c: slti $t2, $t1, 0x23
    if (t2 != 0) goto label_0x55a1f0;                           // 0x0055a2a0: bnez $t2, 0x55a1f0
    t2 = t0 << 3;                                               // 0x0055a2a4: sll $t2, $t0, 3
    v1 = *(int32_t*)((a0) + 0x264);                             // 0x0055a2a8: lw $v1, 0x264($a0)
    a1 = v1 + -1;                                               // 0x0055a2ac: addiu $a1, $v1, -1
    if (a1 < 0) goto label_0x55a2fc;                            // 0x0055a2b0: bltz $a1, 0x55a2fc
    v1 = a1 << 3;                                               // 0x0055a2b4: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x0055a2b8: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x0055a2bc: sll $v1, $v1, 3
    v1 = a0 + v1;                                               // 0x0055a2c0: addu $v1, $a0, $v1
    a0 = *(int16_t*)((v1) + 0x9d4);                             // 0x0055a2c4: lh $a0, 0x9d4($v1)
    a1 = v1 + 0x998;                                            // 0x0055a2c8: addiu $a1, $v1, 0x998
    v1 = *(int16_t*)((v1) + 0x9d8);                             // 0x0055a2cc: lh $v1, 0x9d8($v1)
    v1 = a0 + v1;                                               // 0x0055a2d0: addu $v1, $a0, $v1
    if (v1 <= 0) goto label_0x55a2fc;                           // 0x0055a2d4: blez $v1, 0x55a2fc
    /* nop */                                                   // 0x0055a2d8: nop 
    a0 = *(int16_t*)(a1);                                       // 0x0055a2dc: lh $a0, 0($a1)
    v1 = 1;                                                     // 0x0055a2e0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55a2fc;                          // 0x0055a2e4: bne $a0, $v1, 0x55a2fc
    /* nop */                                                   // 0x0055a2e8: nop 
    *(uint16_t*)((a1) + 2) = v1;                                // 0x0055a2ec: sh $v1, 2($a1)
    v1 = 0xff80 << 16;                                          // 0x0055a2f0: lui $v1, 0xff80
    v1 = 0xff808080;  // v1 | 0x8080                            // 0x0055a2f4: ori $v1, $v1, 0x8080
    *(uint32_t*)((a1) + 0x44) = v1;                             // 0x0055a2f8: sw $v1, 0x44($a1)
label_0x55a2fc:
    return;                                                     // 0x0055a2fc: jr $ra
}