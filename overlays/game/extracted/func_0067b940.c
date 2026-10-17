void func_0067b940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067b940: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0067b944: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067b948: sd $ra, 0x20($sp)
    v0 = 0x00726b68;  // v0 + 0x6b68                            // 0x0067b94c: addiu $v0, $v0, 0x6b68
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067b950: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0067b954: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0067b958: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0067b95c: move $s1, $a0
    v1 = g_00726b68;  // Global at 0x00726b68                   // 0x0067b960: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0067b964: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067b968: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x0067b96c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x0067b970: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b974: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067b978: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067b97c: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067b980: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b984: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b988: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067b98c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b990: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b994: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b998: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b99c: nop 
    /* nop */                                                   // 0x0067b9a0: nop 
    func_00191970();  // 191970                                 // 0x0067b9a4: jal 0x191970
    /* nop */                                                   // 0x0067b9a8: nop 
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0067b9ac: lbu $a2, 0xbb0($s1)
    a0 = 0x76 << 16;                                            // 0x0067b9b0: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x0067b9b4: lui $v1, 0x76
    a0 = 0x00760640;  // a0 + 0x640                             // 0x0067b9b8: addiu $a0, $a0, 0x640
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067b9bc: lwc1 $f0, 0x30($sp)
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067b9c0: addiu $v1, $v1, 0x648
    v0 = 5;                                                     // 0x0067b9c4: addiu $v0, $zero, 5
    a1 = a2 << 1;                                               // 0x0067b9c8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067b9cc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067b9d0: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067b9d4: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0067b9d8: lwc1 $f1, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b9dc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b9e0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067b9e4: swc1 $f0, 0x38($s1)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0067b9e8: lbu $a1, 0xbb0($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067b9ec: lwc1 $f0, 0x38($sp)
    a0 = a1 << 1;                                               // 0x0067b9f0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067b9f4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067b9f8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067b9fc: addu $v1, $v1, $a0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0067ba00: lwc1 $f1, 0($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067ba04: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067ba08: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067ba0c: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0067ba10: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x67ba3c;                          // 0x0067ba14: bne $v1, $v0, 0x67ba3c
    /* nop */                                                   // 0x0067ba18: nop 
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067ba1c: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0067ba20: move $a0, $s1
    a1 = 0x3e;                                                  // 0x0067ba24: addiu $a1, $zero, 0x3e
    func_00686670();  // 686670                                 // 0x0067ba28: jal 0x686670
    a2 = 0;                                                     // 0x0067ba2c: move $a2, $zero
    v1 = 0xff;                                                  // 0x0067ba30: addiu $v1, $zero, 0xff
    goto label_0x67bb1c;                                        // 0x0067ba34: b 0x67bb1c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0067ba38: sb $v1, 0x32($s1)
label_0x67ba3c:
    v0 = 3;                                                     // 0x0067ba3c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x67ba70;                          // 0x0067ba40: bne $v1, $v0, 0x67ba70
    v0 = 4;                                                     // 0x0067ba44: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0067ba48: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0067ba4c: move $a0, $s1
    a1 = 0x3d;                                                  // 0x0067ba50: addiu $a1, $zero, 0x3d
    a2 = 0;                                                     // 0x0067ba54: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067ba58: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067ba5c: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067ba60: sb $v0, 0xa($s1)
    v1 = 0xff;                                                  // 0x0067ba64: addiu $v1, $zero, 0xff
    goto label_0x67bb1c;                                        // 0x0067ba68: b 0x67bb1c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0067ba6c: sb $v1, 0x32($s1)
label_0x67ba70:
    if (v1 == v0) goto label_0x67ba84;                          // 0x0067ba70: beq $v1, $v0, 0x67ba84
    /* nop */                                                   // 0x0067ba74: nop 
    v0 = 6;                                                     // 0x0067ba78: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x67baa8;                          // 0x0067ba7c: bne $v1, $v0, 0x67baa8
    v0 = 0x3f80 << 16;                                          // 0x0067ba80: lui $v0, 0x3f80
label_0x67ba84:
    v0 = 5;                                                     // 0x0067ba84: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0067ba88: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067ba8c: sb $v0, 0xa($s1)
    a1 = 0x3e;                                                  // 0x0067ba90: addiu $a1, $zero, 0x3e
    func_00686670();  // 686670                                 // 0x0067ba94: jal 0x686670
    a2 = 0;                                                     // 0x0067ba98: move $a2, $zero
    v1 = 0xff;                                                  // 0x0067ba9c: addiu $v1, $zero, 0xff
    goto label_0x67bb1c;                                        // 0x0067baa0: b 0x67bb1c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0067baa4: sb $v1, 0x32($s1)
label_0x67baa8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067baa8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067baac: jal 0x55eb00
    a0 = s1;                                                    // 0x0067bab0: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067bab4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067bab8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067babc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67bb1c;                          // 0x0067bac0: bne $a0, $v1, 0x67bb1c
    /* nop */                                                   // 0x0067bac4: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067bac8: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0067bacc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0067bad0: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067bad4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067bad8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67bb10;                            // 0x0067badc: bgtz $v0, 0x67bb10
    a0 = s1;                                                    // 0x0067bae0: move $a0, $s1
    v1 = 4;                                                     // 0x0067bae4: addiu $v1, $zero, 4
    v0 = 0x63;                                                  // 0x0067bae8: addiu $v0, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0067baec: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0067baf0: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0067baf4: sb $v0, 0xb36($s0)
    a1 = 0x3d;                                                  // 0x0067baf8: addiu $a1, $zero, 0x3d
    func_00686670();  // 686670                                 // 0x0067bafc: jal 0x686670
    a2 = 0;                                                     // 0x0067bb00: move $a2, $zero
    v1 = 0xff;                                                  // 0x0067bb04: addiu $v1, $zero, 0xff
    goto label_0x67bb1c;                                        // 0x0067bb08: b 0x67bb1c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0067bb0c: sb $v1, 0x32($s1)
label_0x67bb10:
    a1 = 0x3c;                                                  // 0x0067bb10: addiu $a1, $zero, 0x3c
    func_00686670();  // 686670                                 // 0x0067bb14: jal 0x686670
    a2 = 0;                                                     // 0x0067bb18: move $a2, $zero
label_0x67bb1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067bb1c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067bb20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bb24: lq $s0, 0($sp)
    return;                                                     // 0x0067bb28: jr $ra
    sp = sp + 0x40;                                             // 0x0067bb2c: addiu $sp, $sp, 0x40
}