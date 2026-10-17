void func_005ce240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005ce240: addiu $sp, $sp, -0x60
    at = 0x31 << 16;                                            // 0x005ce244: lui $at, 0x31
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005ce248: sd $ra, 0x50($sp)
    v0 = -1;                                                    // 0x005ce24c: addiu $v0, $zero, -1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ce250: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ce254: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ce258: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005ce25c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ce260: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ce264: swc1 $f20, 0($sp)
    v1 = g_00313854;  // Global at 0x00313854                   // 0x005ce268: lw $v1, 0x3854($at)
    t2 = *(int32_t*)(v1);                                       // 0x005ce26c: lw $t2, 0($v1)
    if (t2 != 0) goto label_0x5ce280;                           // 0x005ce270: bnez $t2, 0x5ce280
    v1 = v1 + 4;                                                // 0x005ce274: addiu $v1, $v1, 4
    goto label_0x5ce460;                                        // 0x005ce278: b 0x5ce460
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ce27c: ld $ra, 0x50($sp)
label_0x5ce280:
    a1 = (int64_t)a1 << 0x38;                                   // 0x005ce280: dsll32 $a1, $a1, 0x18
    a0 = 0x49 << 16;                                            // 0x005ce284: lui $a0, 0x49
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ce288: dsra32 $a1, $a1, 0x18
    a0 = 0x00490110;  // a0 + 0x110                             // 0x005ce28c: addiu $a0, $a0, 0x110
    a0 = a0 + a1;                                               // 0x005ce290: addu $a0, $a0, $a1
    t1 = 0;                                                     // 0x005ce294: move $t1, $zero
    a0 = *(uint8_t*)(a0);                                       // 0x005ce298: lbu $a0, 0($a0)
    a1 = a1 & 0xffff;                                           // 0x005ce29c: andi $a1, $a1, 0xffff
    a1 = a1 << 8;                                               // 0x005ce2a0: sll $a1, $a1, 8
    a0 = a1 | a0;                                               // 0x005ce2a4: or $a0, $a1, $a0
    a1 = a0 & 0xffff;                                           // 0x005ce2a8: andi $a1, $a0, 0xffff
    a0 = t1 << 1;                                               // 0x005ce2ac: sll $a0, $t1, 1
label_0x5ce2b0:
    a0 = v1 + a0;                                               // 0x005ce2b0: addu $a0, $v1, $a0
    a0 = *(uint16_t*)(a0);                                      // 0x005ce2b4: lhu $a0, 0($a0)
    if (a1 != a0) goto label_0x5ce2c8;                          // 0x005ce2b8: bne $a1, $a0, 0x5ce2c8
    /* nop */                                                   // 0x005ce2bc: nop 
    goto label_0x5ce2d4;                                        // 0x005ce2c0: b 0x5ce2d4
    v0 = t1;                                                    // 0x005ce2c4: move $v0, $t1
label_0x5ce2c8:
    t1 = t1 + 1;                                                // 0x005ce2c8: addiu $t1, $t1, 1
    if (t1 != t2) goto label_0x5ce2b0;                          // 0x005ce2cc: bne $t1, $t2, 0x5ce2b0
    a0 = t1 << 1;                                               // 0x005ce2d0: sll $a0, $t1, 1
label_0x5ce2d4:
    if (t1 != t2) goto label_0x5ce2e8;                          // 0x005ce2d4: bne $t1, $t2, 0x5ce2e8
    /* nop */                                                   // 0x005ce2d8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005ce2dc: dsll32 $v0, $v0, 0x18
    goto label_0x5ce45c;                                        // 0x005ce2e0: b 0x5ce45c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005ce2e4: dsra32 $v0, $v0, 0x18
label_0x5ce2e8:
    v0 = t2 + v0;                                               // 0x005ce2e8: addu $v0, $t2, $v0
    a0 = t2 << 2;                                               // 0x005ce2ec: sll $a0, $t2, 2
    v0 = v0 << 1;                                               // 0x005ce2f0: sll $v0, $v0, 1
    a0 = v1 + a0;                                               // 0x005ce2f4: addu $a0, $v1, $a0
    v0 = v1 + v0;                                               // 0x005ce2f8: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x005ce2fc: lhu $v0, 0($v0)
    v0 = a0 + v0;                                               // 0x005ce300: addu $v0, $a0, $v0
    t2 = *(int32_t*)((v0) + 4);                                 // 0x005ce304: lw $t2, 4($v0)
    t1 = *(int32_t*)(v0);                                       // 0x005ce308: lw $t1, 0($v0)
    v1 = lo = (uint64_t)t1 * t2; hi = high32;                   // 0x005ce30c: mult $v1, $t1, $t2
    if (v1 != 0) goto label_0x5ce320;                           // 0x005ce310: bnez $v1, 0x5ce320
    t3 = (int64_t)a3 << 0x38;                                   // 0x005ce314: dsll32 $t3, $a3, 0x18
    goto label_0x5ce45c;                                        // 0x005ce318: b 0x5ce45c
    v0 = -1;                                                    // 0x005ce31c: addiu $v0, $zero, -1
label_0x5ce320:
    v1 = t1 + 2;                                                // 0x005ce320: addiu $v1, $t1, 2
    a3 = (int64_t)a2 << 0x38;                                   // 0x005ce324: dsll32 $a3, $a2, 0x18
    v1 = v1 << 2;                                               // 0x005ce328: sll $v1, $v1, 2
    t3 = (int64_t)t3 >> 0x38;                                   // 0x005ce32c: dsra32 $t3, $t3, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005ce330: dsra32 $a3, $a3, 0x18
    a1 = 0;                                                     // 0x005ce334: move $a1, $zero
    a0 = -1;                                                    // 0x005ce338: addiu $a0, $zero, -1
    goto label_0x5ce378;                                        // 0x005ce33c: b 0x5ce378
    t4 = v0 + v1;                                               // 0x005ce340: addu $t4, $v0, $v1
label_0x5ce344:
    v1 = *(int32_t*)(t4);                                       // 0x005ce344: lw $v1, 0($t4)
    s1 = v0 + v1;                                               // 0x005ce348: addu $s1, $v0, $v1
    a2 = *(int8_t*)(s1);                                        // 0x005ce34c: lb $a2, 0($s1)
    if (a2 != t3) goto label_0x5ce364;                          // 0x005ce350: bne $a2, $t3, 0x5ce364
    t4 = t4 + 4;                                                // 0x005ce354: addiu $t4, $t4, 4
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005ce358: lb $v1, 1($s1)
    if (v1 == a3) goto label_0x5ce384;                          // 0x005ce35c: beq $v1, $a3, 0x5ce384
    /* nop */                                                   // 0x005ce360: nop 
label_0x5ce364:
    if (a2 != t3) goto label_0x5ce374;                          // 0x005ce364: bne $a2, $t3, 0x5ce374
    /* nop */                                                   // 0x005ce368: nop 
    if (a3 == a0) goto label_0x5ce384;                          // 0x005ce36c: beq $a3, $a0, 0x5ce384
    /* nop */                                                   // 0x005ce370: nop 
label_0x5ce374:
    a1 = a1 + 1;                                                // 0x005ce374: addiu $a1, $a1, 1
label_0x5ce378:
    v1 = (a1 < t2) ? 1 : 0;                                     // 0x005ce378: slt $v1, $a1, $t2
    if (v1 != 0) goto label_0x5ce344;                           // 0x005ce37c: bnez $v1, 0x5ce344
    /* nop */                                                   // 0x005ce380: nop 
label_0x5ce384:
    if (a1 == t2) goto label_0x5ce398;                          // 0x005ce384: beq $a1, $t2, 0x5ce398
    /* nop */                                                   // 0x005ce388: nop 
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005ce38c: lb $v1, 2($s1)
    if (v1 != 0) goto label_0x5ce3a0;                           // 0x005ce390: bnez $v1, 0x5ce3a0
    s0 = (int64_t)t0 << 0x38;                                   // 0x005ce394: dsll32 $s0, $t0, 0x18
label_0x5ce398:
    goto label_0x5ce45c;                                        // 0x005ce398: b 0x5ce45c
    v0 = -1;                                                    // 0x005ce39c: addiu $v0, $zero, -1
label_0x5ce3a0:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005ce3a0: dsra32 $s0, $s0, 0x18
    v1 = s0 + s1;                                               // 0x005ce3a4: addu $v1, $s0, $s1
    a0 = *(int8_t*)((v1) + 3);                                  // 0x005ce3a8: lb $a0, 3($v1)
    v1 = (a0 < t1) ? 1 : 0;                                     // 0x005ce3ac: slt $v1, $a0, $t1
    if (v1 != 0) goto label_0x5ce3c0;                           // 0x005ce3b0: bnez $v1, 0x5ce3c0
    v1 = a0 << 2;                                               // 0x005ce3b4: sll $v1, $a0, 2
    goto label_0x5ce45c;                                        // 0x005ce3b8: b 0x5ce45c
    v0 = -1;                                                    // 0x005ce3bc: addiu $v0, $zero, -1
label_0x5ce3c0:
    v1 = v1 + v0;                                               // 0x005ce3c0: addu $v1, $v1, $v0
    a0 = 1;                                                     // 0x005ce3c4: addiu $a0, $zero, 1
    v1 = *(int32_t*)((v1) + 8);                                 // 0x005ce3c8: lw $v1, 8($v1)
    v0 = v0 + v1;                                               // 0x005ce3cc: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005ce3d0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005ce3d4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ce3d8: lwc1 $f0, 8($v0)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x005ce3dc: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x005ce3e0: swc1 $f1, 4($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x005ce3e4: jal 0x1ae5c0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005ce3e8: swc1 $f0, 8($s2)
    s3 = v0 & 0xffff;                                           // 0x005ce3ec: andi $s3, $v0, 0xffff
    func_001ae5c0();  // 1ae5c0                                 // 0x005ce3f0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005ce3f4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005ce3f8: andi $v1, $v0, 0xffff
    s3 = (int64_t)s3 << 0x30;                                   // 0x005ce3fc: dsll32 $s3, $s3, 0x10
    v0 = 0x47;                                                  // 0x005ce400: addiu $v0, $zero, 0x47
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005ce404: dsra32 $s3, $s3, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005ce408: div $zero, $v1, $v0
    a0 = s3;                                                    // 0x005ce40c: move $a0, $s3
    /* nop */                                                   // 0x005ce410: nop 
    v0 = hi;                                                    // 0x005ce414: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ce418: mtc1 $v0, $f0
    func_003430c0();  // 3430c0                                 // 0x005ce41c: jal 0x3430c0
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ce420: cvt.s.w $f20, $f0
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005ce424: lwc1 $f1, 0($s2)
    a0 = s3;                                                    // 0x005ce428: move $a0, $s3
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x005ce42c: mul.s $f0, $f20, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ce430: add.s $f0, $f1, $f0
    func_00343100();  // 343100                                 // 0x005ce434: jal 0x343100
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005ce438: swc1 $f0, 0($s2)
    FPU_F1 = FPU_F20 * FPU_F0;                                  // 0x005ce43c: mul.s $f1, $f20, $f0
    v1 = s0 + 1;                                                // 0x005ce440: addiu $v1, $s0, 1
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005ce444: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ce448: add.s $f0, $f0, $f1
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005ce44c: swc1 $f0, 8($s2)
    v0 = *(int8_t*)((s1) + 2);                                  // 0x005ce450: lb $v0, 2($s1)
    v0 = v1 ^ v0;                                               // 0x005ce454: xor $v0, $v1, $v0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005ce458: sltiu $v0, $v0, 1
label_0x5ce45c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ce45c: ld $ra, 0x50($sp)
label_0x5ce460:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ce460: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005ce464: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005ce468: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005ce46c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ce470: lq $s0, 0x10($sp)
    return;                                                     // 0x005ce474: jr $ra
    sp = sp + 0x60;                                             // 0x005ce478: addiu $sp, $sp, 0x60
}