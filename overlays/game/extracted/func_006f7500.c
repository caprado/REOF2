void func_006f7500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f7500: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f7504: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006f7508: mtc1 $zero, $f13
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x006f750c: lh $v1, 0x520($a0)
    if (v1 == a1) goto label_0x6f75d4;                          // 0x006f7510: beq $v1, $a1, 0x6f75d4
    /* nop */                                                   // 0x006f7514: nop 
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006f7518: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x6f752c;                           // 0x006f751c: bnez $v1, 0x6f752c
    v0 = 1;                                                     // 0x006f7520: addiu $v0, $zero, 1
    goto label_0x6f75cc;                                        // 0x006f7524: b 0x6f75cc
    a1 = (int64_t)a1 << 0x30;                                   // 0x006f7528: dsll32 $a1, $a1, 0x10
label_0x6f752c:
    if (v1 != v0) goto label_0x6f75c4;                          // 0x006f752c: bne $v1, $v0, 0x6f75c4
    /* nop */                                                   // 0x006f7530: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f7534: lbu $v1, 9($a0)
    v0 = 0xb;                                                   // 0x006f7538: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x6f7584;                          // 0x006f753c: bne $v1, $v0, 0x6f7584
    /* nop */                                                   // 0x006f7540: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f7544: lbu $v0, -0x5f20($gp)
    v1 = 0xc0a0 << 16;                                          // 0x006f7548: lui $v1, 0xc0a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f754c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x6f7564;                            // 0x006f7550: bltz $v0, 0x6f7564
    v1 = (unsigned)v0 >> 1;                                     // 0x006f7554: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f7558: mtc1 $v0, $f0
    goto label_0x6f757c;                                        // 0x006f755c: b 0x6f757c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f7560: cvt.s.w $f0, $f0
label_0x6f7564:
    v0 = v0 & 1;                                                // 0x006f7564: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f7568: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f756c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f7570: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f7574: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f7578: add.s $f0, $f0, $f0
label_0x6f757c:
    goto label_0x6f75c8;                                        // 0x006f757c: b 0x6f75c8
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006f7580: mul.s $f13, $f1, $f0
label_0x6f7584:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f7584: lbu $v0, -0x5f20($gp)
    v1 = 0x40a0 << 16;                                          // 0x006f7588: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f758c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x6f75a4;                            // 0x006f7590: bltz $v0, 0x6f75a4
    v1 = (unsigned)v0 >> 1;                                     // 0x006f7594: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f7598: mtc1 $v0, $f0
    goto label_0x6f75bc;                                        // 0x006f759c: b 0x6f75bc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f75a0: cvt.s.w $f0, $f0
label_0x6f75a4:
    v0 = v0 & 1;                                                // 0x006f75a4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f75a8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f75ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f75b0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f75b4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f75b8: add.s $f0, $f0, $f0
label_0x6f75bc:
    goto label_0x6f75c8;                                        // 0x006f75bc: b 0x6f75c8
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006f75c0: mul.s $f13, $f1, $f0
label_0x6f75c4:
    v0 = 5;                                                     // 0x006f75c4: addiu $v0, $zero, 5
label_0x6f75c8:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006f75c8: dsll32 $a1, $a1, 0x10
label_0x6f75cc:
    func_0057cb50();  // 57cb50                                 // 0x006f75cc: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006f75d0: dsra32 $a1, $a1, 0x10
label_0x6f75d4:
    ra = *(int64_t*)(sp);                                       // 0x006f75d4: ld $ra, 0($sp)
    return;                                                     // 0x006f75d8: jr $ra
    sp = sp + 0x10;                                             // 0x006f75dc: addiu $sp, $sp, 0x10
}