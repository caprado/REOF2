void func_005e32e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005e32e0: addiu $sp, $sp, -0x10
    v1 = 0xff;                                                  // 0x005e32e4: addiu $v1, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x005e32e8: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e32ec: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e32f0: lw $a1, 0xcb0($a0)
    v1 = 1;                                                     // 0x005e32f4: addiu $v1, $zero, 1
    a1 = a1 | 0x201;                                            // 0x005e32f8: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e32fc: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e3300: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e3348;                          // 0x005e3304: beq $a1, $v1, 0x5e3348
    /* nop */                                                   // 0x005e3308: nop 
    if (a1 == 0) goto label_0x5e331c;                           // 0x005e330c: beqz $a1, 0x5e331c
    v1 = a1 + 1;                                                // 0x005e3310: addiu $v1, $a1, 1
    goto label_0x5e339c;                                        // 0x005e3314: b 0x5e339c
    ra = *(int64_t*)(sp);                                       // 0x005e3318: ld $ra, 0($sp)
label_0x5e331c:
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005e331c: sb $v1, 0xa($a0)
    a1 = 0x3c;                                                  // 0x005e3320: addiu $a1, $zero, 0x3c
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x005e3324: sh $zero, 0x540($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e3328: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005e332c: div $zero, $a1, $v1
    /* nop */                                                   // 0x005e3330: nop 
    /* nop */                                                   // 0x005e3334: nop 
    v1 = lo;                                                    // 0x005e3338: mflo $v1
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x005e333c: sh $v1, 0x12($a0)
    goto label_0x5e3398;                                        // 0x005e3340: b 0x5e3398
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005e3344: sh $v1, 0xe($a0)
label_0x5e3348:
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x005e3348: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x005e334c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005e3350: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e3354: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e3358: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e3374;                            // 0x005e335c: bgtz $v1, 0x5e3374
    a1 = 5;                                                     // 0x005e3360: addiu $a1, $zero, 5
    func_005e3b10();  // 5e3b10                                 // 0x005e3364: jal 0x5e3b10
    a2 = 0;                                                     // 0x005e3368: move $a2, $zero
    goto label_0x5e3398;                                        // 0x005e336c: b 0x5e3398
    /* nop */                                                   // 0x005e3370: nop 
label_0x5e3374:
    a1 = *(int16_t*)((a0) + 0xe);                               // 0x005e3374: lh $a1, 0xe($a0)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005e3378: lh $v1, 0x12($a0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005e337c: mtc1 $a1, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e3380: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e3384: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e3388: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e338c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e3390: div.s $f0, $f1, $f0
    *(float*)((a0) + 0xb8) = FPU_F0;  // Store float            // 0x005e3394: swc1 $f0, 0xb8($a0)
label_0x5e3398:
    ra = *(int64_t*)(sp);                                       // 0x005e3398: ld $ra, 0($sp)
label_0x5e339c:
    return;                                                     // 0x005e339c: jr $ra
    sp = sp + 0x10;                                             // 0x005e33a0: addiu $sp, $sp, 0x10
}