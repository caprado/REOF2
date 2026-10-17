void func_0057e260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057e260: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x57e278;                           // 0x0057e264: bnez $a0, 0x57e278
    *(uint64_t*)(sp) = ra;                                      // 0x0057e268: sd $ra, 0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057e26c: mtc1 $zero, $f0
    goto label_0x57e33c;                                        // 0x0057e270: b 0x57e33c
    ra = *(int64_t*)(sp);                                       // 0x0057e274: ld $ra, 0($sp)
label_0x57e278:
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057e278: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x40;                                             // 0x0057e27c: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x57e300;                           // 0x0057e280: beqz $v0, 0x57e300
    a2 = (int64_t)a1 << 0x38;                                   // 0x0057e284: dsll32 $a2, $a1, 0x18
    v0 = 0x3f << 16;                                            // 0x0057e288: lui $v0, 0x3f
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057e28c: dsra32 $a2, $a2, 0x18
    v0 = 0x003ec2dc;  // v0 + -0x3d24                           // 0x0057e290: addiu $v0, $v0, -0x3d24
    v1 = a2 << 3;                                               // 0x0057e294: sll $v1, $a2, 3
    a2 = v1 - a2;                                               // 0x0057e298: subu $a2, $v1, $a2
    v1 = a2 << 2;                                               // 0x0057e29c: sll $v1, $a2, 2
    v1 = a2 + v1;                                               // 0x0057e2a0: addu $v1, $a2, $v1
    v1 = v1 << 7;                                               // 0x0057e2a4: sll $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x0057e2a8: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0057e2ac: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057e2b0: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057e2b4: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x57e300;                          // 0x0057e2b8: bc1t 0x57e300
    v0 = 0x3f << 16;                                            // 0x0057e2bc: lui $v0, 0x3f
    v0 = 0x003ec2d8;  // v0 + -0x3d28                           // 0x0057e2c0: addiu $v0, $v0, -0x3d28
    v0 = v0 + v1;                                               // 0x0057e2c4: addu $v0, $v0, $v1
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0057e2c8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0057e2cc: lwc1 $f2, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0057e2d0: lwc1 $f0, 0x40($a0)
    v0 = 0x3f << 16;                                            // 0x0057e2d4: lui $v0, 0x3f
    v0 = 0x003ec2e0;  // v0 + -0x3d20                           // 0x0057e2d8: addiu $v0, $v0, -0x3d20
    v0 = v0 + v1;                                               // 0x0057e2dc: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0057e2e0: lwc1 $f1, 0($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0057e2e4: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0057e2e8: mula.s $f2, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057e2ec: sub.s $f0, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x0057e2f0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0057e2f4: madd.s $f12, $f0, $f0
    goto label_0x57e338;                                        // 0x0057e2f8: b 0x57e338
    /* nop */                                                   // 0x0057e2fc: nop 
label_0x57e300:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057e300: lbu $v0, 6($a0)
    a1 = (int64_t)a1 << 0x38;                                   // 0x0057e304: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e308: dsra32 $a1, $a1, 0x18
    v1 = 0x38 << 16;                                            // 0x0057e30c: lui $v1, 0x38
    v1 = 0x00385c70;  // v1 + 0x5c70                            // 0x0057e310: addiu $v1, $v1, 0x5c70
    a0 = a1 << 2;                                               // 0x0057e314: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057e318: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057e31c: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057e320: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057e324: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057e328: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057e32c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057e330: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057e334: lwc1 $f0, 0($v0)
label_0x57e338:
    ra = *(int64_t*)(sp);                                       // 0x0057e338: ld $ra, 0($sp)
label_0x57e33c:
    return;                                                     // 0x0057e33c: jr $ra
    sp = sp + 0x10;                                             // 0x0057e340: addiu $sp, $sp, 0x10
}