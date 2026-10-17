void func_0068c1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068c1f0: addiu $sp, $sp, -0x70
    v0 = 0x39 << 16;                                            // 0x0068c1f4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068c1f8: sd $ra, 0x40($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068c1fc: addiu $v0, $v0, 0x6e10
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068c200: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068c204: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0068c208: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068c20c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068c210: sq $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x0068c214: andi $s0, $a1, 0xff
    v1 = s0 & 0x1f;                                             // 0x0068c218: andi $v1, $s0, 0x1f
    v1 = v1 << 6;                                               // 0x0068c21c: sll $v1, $v1, 6
    s1 = v0 + v1;                                               // 0x0068c220: addu $s1, $v0, $v1
    if (s1 == 0) goto label_0x68c238;                           // 0x0068c224: beqz $s1, 0x68c238
    s2 = 0;                                                     // 0x0068c228: move $s2, $zero
    v0 = *(int8_t*)(s1);                                        // 0x0068c22c: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x68c240;                           // 0x0068c230: bnez $v0, 0x68c240
    a0 = sp + 0x58;                                             // 0x0068c234: addiu $a0, $sp, 0x58
label_0x68c238:
    goto label_0x68c3fc;                                        // 0x0068c238: b 0x68c3fc
    v0 = 0;                                                     // 0x0068c23c: move $v0, $zero
label_0x68c240:
    a1 = s3 + 0x1ac;                                            // 0x0068c240: addiu $a1, $s3, 0x1ac
    func_00191780();  // 191780                                 // 0x0068c244: jal 0x191780
    a2 = s3 + 0x50;                                             // 0x0068c248: addiu $a2, $s3, 0x50
    a0 = sp + 0x58;                                             // 0x0068c24c: addiu $a0, $sp, 0x58
    a2 = s3 + 0x38;                                             // 0x0068c250: addiu $a2, $s3, 0x38
    func_003434f0();  // 3434f0                                 // 0x0068c254: jal 0x3434f0
    a1 = a0;                                                    // 0x0068c258: move $a1, $a0
    a0 = sp + 0x68;                                             // 0x0068c25c: addiu $a0, $sp, 0x68
    func_0068be80();  // 68be80                                 // 0x0068c260: jal 0x68be80
    a1 = sp + 0x58;                                             // 0x0068c264: addiu $a1, $sp, 0x58
    if (v0 == 0) goto label_0x68c294;                           // 0x0068c268: beqz $v0, 0x68c294
    /* nop */                                                   // 0x0068c26c: nop 
    a1 = *(int8_t*)((sp) + 0x6c);                               // 0x0068c270: lb $a1, 0x6c($sp)
    func_0068b020();  // 68b020                                 // 0x0068c274: jal 0x68b020
    a0 = *(int8_t*)((sp) + 0x68);                               // 0x0068c278: lb $a0, 0x68($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0068c27c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068c280: dsra32 $v0, $v0, 0x18
    if (s0 != v0) goto label_0x68c294;                          // 0x0068c284: bne $s0, $v0, 0x68c294
    /* nop */                                                   // 0x0068c288: nop 
    goto label_0x68c3fc;                                        // 0x0068c28c: b 0x68c3fc
    v0 = 0;                                                     // 0x0068c290: move $v0, $zero
label_0x68c294:
    v0 = *(uint16_t*)((s3) + 0x92);                             // 0x0068c294: lhu $v0, 0x92($s3)
    v1 = v0 + 0x2000;                                           // 0x0068c298: addiu $v1, $v0, 0x2000
    if (v1 >= 0) goto label_0x68c2ac;                           // 0x0068c29c: bgez $v1, 0x68c2ac
    v0 = v1 >> 0xe;                                             // 0x0068c2a0: sra $v0, $v1, 0xe
    v0 = v1 + 0x3fff;                                           // 0x0068c2a4: addiu $v0, $v1, 0x3fff
    v0 = v0 >> 0xe;                                             // 0x0068c2a8: sra $v0, $v0, 0xe
label_0x68c2ac:
    v1 = *(uint8_t*)((s1) + 0x18);                              // 0x0068c2ac: lbu $v1, 0x18($s1)
    v0 = v0 & 3;                                                // 0x0068c2b0: andi $v0, $v0, 3
    a1 = 1;                                                     // 0x0068c2b4: addiu $a1, $zero, 1
    a0 = a1 << v0;                                              // 0x0068c2b8: sllv $a0, $a1, $v0
    v0 = 4;                                                     // 0x0068c2bc: addiu $v0, $zero, 4
    v1 = a0 & v1;                                               // 0x0068c2c0: and $v1, $a0, $v1
    v1 = v1 & 0xff;                                             // 0x0068c2c4: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x68c378;                          // 0x0068c2c8: beq $v1, $v0, 0x68c378
    /* nop */                                                   // 0x0068c2cc: nop 
    if (v1 == a1) goto label_0x68c378;                          // 0x0068c2d0: beq $v1, $a1, 0x68c378
    v0 = 8;                                                     // 0x0068c2d4: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x68c2f4;                          // 0x0068c2d8: beq $v1, $v0, 0x68c2f4
    /* nop */                                                   // 0x0068c2dc: nop 
    v0 = 2;                                                     // 0x0068c2e0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x68c2f4;                          // 0x0068c2e4: beq $v1, $v0, 0x68c2f4
    /* nop */                                                   // 0x0068c2e8: nop 
    goto label_0x68c3fc;                                        // 0x0068c2ec: b 0x68c3fc
    v0 = s2;                                                    // 0x0068c2f0: move $v0, $s2
label_0x68c2f4:
    a0 = *(int8_t*)((s1) + 0x17);                               // 0x0068c2f4: lb $a0, 0x17($s1)
    at = 0x39 << 16;                                            // 0x0068c2f8: lui $at, 0x39
    FPU_F0 = *(float*)((at) + 0x7218);  // Load float           // 0x0068c2fc: lwc1 $f0, 0x7218($at)
    v1 = *(int8_t*)((s1) + 0x1f);                               // 0x0068c300: lb $v1, 0x1f($s1)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x0068c304: lwc1 $f1, 0x60($sp)
    v0 = a0 << 2;                                               // 0x0068c308: sll $v0, $a0, 2
    a0 = v0 + a0;                                               // 0x0068c30c: addu $a0, $v0, $a0
    v0 = v1 << 2;                                               // 0x0068c310: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x0068c314: addu $v1, $v0, $v1
    v0 = a0 << 2;                                               // 0x0068c318: sll $v0, $a0, 2
    a0 = a0 + v0;                                               // 0x0068c31c: addu $a0, $a0, $v0
    v0 = v1 << 2;                                               // 0x0068c320: sll $v0, $v1, 2
    a0 = a0 << 1;                                               // 0x0068c324: sll $a0, $a0, 1
    v0 = v1 + v0;                                               // 0x0068c328: addu $v0, $v1, $v0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0068c32c: cvt.w.s $f0, $f0
    v0 = v0 << 1;                                               // 0x0068c330: sll $v0, $v0, 1
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068c334: mfc1 $v1, $f0
    /* nop */                                                   // 0x0068c338: nop 
    v1 = v1 + a0;                                               // 0x0068c33c: addu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c340: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068c344: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c348: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068c34c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x68c3f8;                          // 0x0068c350: bc1t 0x68c3f8
    v0 = v1 + v0;                                               // 0x0068c354: addu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068c358: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068c35c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c360: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068c364: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x68c3f8;                         // 0x0068c368: bc1f 0x68c3f8
    /* nop */                                                   // 0x0068c36c: nop 
    goto label_0x68c3f8;                                        // 0x0068c370: b 0x68c3f8
    s2 = 1;                                                     // 0x0068c374: addiu $s2, $zero, 1
label_0x68c378:
    a0 = *(int8_t*)((s1) + 0x16);                               // 0x0068c378: lb $a0, 0x16($s1)
    at = 0x39 << 16;                                            // 0x0068c37c: lui $at, 0x39
    FPU_F0 = *(float*)((at) + 0x7210);  // Load float           // 0x0068c380: lwc1 $f0, 0x7210($at)
    v1 = *(int8_t*)((s1) + 0x1d);                               // 0x0068c384: lb $v1, 0x1d($s1)
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x0068c388: lwc1 $f1, 0x58($sp)
    v0 = a0 << 2;                                               // 0x0068c38c: sll $v0, $a0, 2
    a0 = v0 + a0;                                               // 0x0068c390: addu $a0, $v0, $a0
    v0 = v1 << 2;                                               // 0x0068c394: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x0068c398: addu $v1, $v0, $v1
    v0 = a0 << 2;                                               // 0x0068c39c: sll $v0, $a0, 2
    a0 = a0 + v0;                                               // 0x0068c3a0: addu $a0, $a0, $v0
    v0 = v1 << 2;                                               // 0x0068c3a4: sll $v0, $v1, 2
    a0 = a0 << 1;                                               // 0x0068c3a8: sll $a0, $a0, 1
    v0 = v1 + v0;                                               // 0x0068c3ac: addu $v0, $v1, $v0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0068c3b0: cvt.w.s $f0, $f0
    v0 = v0 << 1;                                               // 0x0068c3b4: sll $v0, $v0, 1
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068c3b8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0068c3bc: nop 
    v1 = v1 + a0;                                               // 0x0068c3c0: addu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c3c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068c3c8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c3cc: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068c3d0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x68c3f8;                          // 0x0068c3d4: bc1t 0x68c3f8
    v0 = v1 + v0;                                               // 0x0068c3d8: addu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068c3dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068c3e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c3e4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068c3e8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x68c3f8;                         // 0x0068c3ec: bc1f 0x68c3f8
    /* nop */                                                   // 0x0068c3f0: nop 
    s2 = 1;                                                     // 0x0068c3f4: addiu $s2, $zero, 1
label_0x68c3f8:
    v0 = s2;                                                    // 0x0068c3f8: move $v0, $s2
label_0x68c3fc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068c3fc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068c400: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068c404: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068c408: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068c40c: lq $s0, 0($sp)
    return;                                                     // 0x0068c410: jr $ra
    sp = sp + 0x70;                                             // 0x0068c414: addiu $sp, $sp, 0x70
}