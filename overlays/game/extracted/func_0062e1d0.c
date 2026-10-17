void func_0062e1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062e1d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062e1d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062e1d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062e1dc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xc56);                             // 0x0062e1e0: lbu $v0, 0xc56($a0)
    v0 = v0 & 1;                                                // 0x0062e1e4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x62e300;                           // 0x0062e1e8: beqz $v0, 0x62e300
    s0 = a0;                                                    // 0x0062e1ec: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0062e1f0: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x62e304;                           // 0x0062e1f4: bnez $v0, 0x62e304
    a0 = s0;                                                    // 0x0062e1f8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0062e1fc: lh $v1, 0x540($s0)
    FPU_F0 = *(float*)((gp) + -0x7eb8);  // Load float          // 0x0062e200: lwc1 $f0, -0x7eb8($gp)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0062e204: lh $v0, 0x542($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0062e208: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062e20c: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062e210: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0062e214: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0062e218: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0062e21c: nop 
    /* nop */                                                   // 0x0062e220: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062e224: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x62e238;                          // 0x0062e228: bc1t 0x62e238
    /* nop */                                                   // 0x0062e22c: nop 
    goto label_0x62e26c;                                        // 0x0062e230: b 0x62e26c
    s1 = 4;                                                     // 0x0062e234: daddiu $s1, $zero, 4
label_0x62e238:
    FPU_F0 = *(float*)((gp) + -0x7e28);  // Load float          // 0x0062e238: lwc1 $f0, -0x7e28($gp)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062e23c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x62e250;                          // 0x0062e240: bc1t 0x62e250
    /* nop */                                                   // 0x0062e244: nop 
    goto label_0x62e26c;                                        // 0x0062e248: b 0x62e26c
    s1 = 8;                                                     // 0x0062e24c: daddiu $s1, $zero, 8
label_0x62e250:
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0062e250: lwc1 $f0, -0x7f40($gp)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062e254: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x62e26c;                          // 0x0062e258: bc1t 0x62e26c
    s1 = 0x50;                                                  // 0x0062e25c: daddiu $s1, $zero, 0x50
    goto label_0x62e26c;                                        // 0x0062e260: b 0x62e26c
    s1 = 0x14;                                                  // 0x0062e264: daddiu $s1, $zero, 0x14
    s1 = 0x50;                                                  // 0x0062e268: daddiu $s1, $zero, 0x50
label_0x62e26c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e26c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0062e270: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0062e274: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x0062e278: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062e27c: div $zero, $a0, $v1
    v0 = s1 & 0xffff;                                           // 0x0062e280: andi $v0, $s1, 0xffff
    /* nop */                                                   // 0x0062e284: nop 
    v1 = hi;                                                    // 0x0062e288: mfhi $v1
    at = (v1 < v0) ? 1 : 0;                                     // 0x0062e28c: slt $at, $v1, $v0
    if (at == 0) goto label_0x62e300;                           // 0x0062e290: beqz $at, 0x62e300
    /* nop */                                                   // 0x0062e294: nop 
    at = 0x49 << 16;                                            // 0x0062e298: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0062e29c: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0062e2a0: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0062e2a4: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x62e2ec;                          // 0x0062e2a8: bne $s1, $v0, 0x62e2ec
    a0 = s0;                                                    // 0x0062e2ac: move $a0, $s0
    a0 = s0;                                                    // 0x0062e2b0: move $a0, $s0
    a1 = 1;                                                     // 0x0062e2b4: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0062e2b8: jal 0x62e320
    a2 = 9;                                                     // 0x0062e2bc: addiu $a2, $zero, 9
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x0062e2c0: lh $a0, 0x520($s0)
    v1 = 0x1e;                                                  // 0x0062e2c4: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x62e2e0;                          // 0x0062e2c8: beq $a0, $v1, 0x62e2e0
    v1 = 2;                                                     // 0x0062e2cc: addiu $v1, $zero, 2
    v1 = 0x1f;                                                  // 0x0062e2d0: addiu $v1, $zero, 0x1f
    if (a0 != v1) goto label_0x62e30c;                          // 0x0062e2d4: bne $a0, $v1, 0x62e30c
    /* nop */                                                   // 0x0062e2d8: nop 
    v1 = 2;                                                     // 0x0062e2dc: addiu $v1, $zero, 2
label_0x62e2e0:
    goto label_0x62e2f8;                                        // 0x0062e2e0: b 0x62e2f8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062e2e4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0062e2e8: move $a0, $s0
label_0x62e2ec:
    a1 = 1;                                                     // 0x0062e2ec: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0062e2f0: jal 0x62e320
    a2 = 4;                                                     // 0x0062e2f4: addiu $a2, $zero, 4
label_0x62e2f8:
    goto label_0x62e310;                                        // 0x0062e2f8: b 0x62e310
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062e2fc: ld $ra, 0x20($sp)
label_0x62e300:
    a0 = s0;                                                    // 0x0062e300: move $a0, $s0
label_0x62e304:
    func_0062dbe0();  // 62dbe0                                 // 0x0062e304: jal 0x62dbe0
    /* nop */                                                   // 0x0062e308: nop 
label_0x62e30c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062e30c: ld $ra, 0x20($sp)
label_0x62e310:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062e310: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062e314: lq $s0, 0($sp)
    return;                                                     // 0x0062e318: jr $ra
    sp = sp + 0x30;                                             // 0x0062e31c: addiu $sp, $sp, 0x30
}