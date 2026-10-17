void func_0063c250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0063c250: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063c254: sd $ra, 0x40($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063c258: mtc1 $zero, $f0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0063c25c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063c260: sq $s1, 0x20($sp)
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x0063c264: c.eq.s $f0, $f12
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063c268: sq $s0, 0x10($sp)
    s2 = a0;                                                    // 0x0063c26c: move $s2, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063c270: swc1 $f20, 0($sp)
    s0 = 0;                                                     // 0x0063c274: move $s0, $zero
    if (!FPU_cond) goto label_0x63c288;                         // 0x0063c278: bc1f 0x63c288
    FPU_F20 = FPU_F12;                                          // 0x0063c27c: mov.s $f20, $f12
    goto label_0x63c368;                                        // 0x0063c280: b 0x63c368
    v0 = 0;                                                     // 0x0063c284: move $v0, $zero
label_0x63c288:
    FPU_F0 = *(float*)((s2) + 0xbd4);  // Load float            // 0x0063c288: lwc1 $f0, 0xbd4($s2)
    a1 = 0x1a3;                                                 // 0x0063c28c: addiu $a1, $zero, 0x1a3
    func_005c5e00();  // 5c5e00                                 // 0x0063c290: jal 0x5c5e00
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x0063c294: add.s $f20, $f20, $f0
    if (v0 == 0) goto label_0x63c2b0;                           // 0x0063c298: beqz $v0, 0x63c2b0
    /* nop */                                                   // 0x0063c29c: nop 
    v0 = 0x40a0 << 16;                                          // 0x0063c2a0: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c2a4: mtc1 $v0, $f0
    goto label_0x63c2b8;                                        // 0x0063c2a8: b 0x63c2b8
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x0063c2ac: add.s $f20, $f20, $f0
label_0x63c2b0:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063c2b0: mtc1 $zero, $f0
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x0063c2b4: add.s $f20, $f20, $f0
label_0x63c2b8:
    v0 = 0x42c8 << 16;                                          // 0x0063c2b8: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c2bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063c2c0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0063c2c4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x63c2d4;                          // 0x0063c2c8: bc1t 0x63c2d4
    /* nop */                                                   // 0x0063c2cc: nop 
    FPU_F20 = FPU_F0;                                           // 0x0063c2d0: mov.s $f20, $f0
label_0x63c2d4:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063c2d4: mtc1 $zero, $f0
    /* nop */                                                   // 0x0063c2d8: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0063c2dc: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x63c2ec;                         // 0x0063c2e0: bc1f 0x63c2ec
    s1 = 0;                                                     // 0x0063c2e4: move $s1, $zero
    FPU_F20 = FPU_F0;                                           // 0x0063c2e8: mov.s $f20, $f0
label_0x63c2ec:
    v1 = *(int32_t*)((s2) + 0xbbc);                             // 0x0063c2ec: lw $v1, 0xbbc($s2)
    v0 = v1 & 0x800;                                            // 0x0063c2f0: andi $v0, $v1, 0x800
    if (v0 != 0) goto label_0x63c33c;                           // 0x0063c2f4: bnez $v0, 0x63c33c
    v0 = -0x801;                                                // 0x0063c2f8: addiu $v0, $zero, -0x801
    func_001ae5c0();  // 1ae5c0                                 // 0x0063c2fc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0063c300: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0063c304: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x0063c308: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0063c30c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0063c310: nop 
    /* nop */                                                   // 0x0063c314: nop 
    v0 = hi;                                                    // 0x0063c318: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c31c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063c320: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c324: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0063c328: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x63c344;                          // 0x0063c32c: bc1t 0x63c344
    /* nop */                                                   // 0x0063c330: nop 
    goto label_0x63c35c;                                        // 0x0063c334: b 0x63c35c
    s1 = s1 + 1;                                                // 0x0063c338: addiu $s1, $s1, 1
label_0x63c33c:
    v0 = v1 & v0;                                               // 0x0063c33c: and $v0, $v1, $v0
    *(uint32_t*)((s2) + 0xbbc) = v0;                            // 0x0063c340: sw $v0, 0xbbc($s2)
label_0x63c344:
    v0 = 1;                                                     // 0x0063c344: addiu $v0, $zero, 1
    v0 = v0 << s1;                                              // 0x0063c348: sllv $v0, $v0, $s1
    v0 = v0 & 0xff;                                             // 0x0063c34c: andi $v0, $v0, 0xff
    v0 = s0 | v0;                                               // 0x0063c350: or $v0, $s0, $v0
    s0 = v0 & 0xff;                                             // 0x0063c354: andi $s0, $v0, 0xff
    s1 = s1 + 1;                                                // 0x0063c358: addiu $s1, $s1, 1
label_0x63c35c:
    v0 = ((unsigned)s1 < (unsigned)8) ? 1 : 0;                  // 0x0063c35c: sltiu $v0, $s1, 8
    if (v0 != 0) goto label_0x63c2ec;                           // 0x0063c360: bnez $v0, 0x63c2ec
    v0 = s0;                                                    // 0x0063c364: move $v0, $s0
label_0x63c368:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063c368: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063c36c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0063c370: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063c374: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063c378: lq $s0, 0x10($sp)
    return;                                                     // 0x0063c37c: jr $ra
    sp = sp + 0x50;                                             // 0x0063c380: addiu $sp, $sp, 0x50
}