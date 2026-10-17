void func_00705530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00705530: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00705534: sd $ra, 0x20($sp)
    v0 = sp + 0x30;                                             // 0x00705538: addiu $v0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070553c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00705540: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00705544: move $s1, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00705548: lwc1 $f2, 0($a1)
    s0 = a0;                                                    // 0x0070554c: move $s0, $a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00705550: lwc1 $f1, 4($a1)
    a0 = s0 + 0x38;                                             // 0x00705554: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00705558: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0070555c: swc1 $f2, 0($v0)
    a1 = v0;                                                    // 0x00705560: move $a1, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00705564: swc1 $f1, 4($v0)
    func_00349ed0();  // 349ed0                                 // 0x00705568: jal 0x349ed0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0070556c: swc1 $f0, 8($v0)
    a0 = *(uint16_t*)((s0) + 0x92);                             // 0x00705570: lhu $a0, 0x92($s0)
    a2 = v0 & 0xffff;                                           // 0x00705574: andi $a2, $v0, 0xffff
    at = ((unsigned)a2 < (unsigned)a0) ? 1 : 0;                 // 0x00705578: sltu $at, $a2, $a0
    if (at == 0) goto label_0x705588;                           // 0x0070557c: beqz $at, 0x705588
    v1 = 1 << 16;                                               // 0x00705580: lui $v1, 1
    a2 = a2 + v1;                                               // 0x00705584: addu $a2, $a2, $v1
label_0x705588:
    a2 = a2 - a0;                                               // 0x00705588: subu $a2, $a2, $a0
    at = 0 | 0x8001;                                            // 0x0070558c: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00705590: sltu $at, $a2, $at
    if (at != 0) goto label_0x7055d0;                           // 0x00705594: bnez $at, 0x7055d0
    /* nop */                                                   // 0x00705598: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070559c: lbu $a0, -0x5f20($gp)
    a1 = (int64_t)s1 << 0x30;                                   // 0x007055a0: dsll32 $a1, $s1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x007055a4: dsra32 $a1, $a1, 0x10
    v1 = a2 + -0x8000;                                          // 0x007055a8: addiu $v1, $a2, -0x8000
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x007055ac: mult $a0, $a1, $a0
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x007055b0: divu $zero, $v1, $a0
    /* nop */                                                   // 0x007055b4: nop 
    /* nop */                                                   // 0x007055b8: nop 
    v1 = lo;                                                    // 0x007055bc: mflo $v1
    a0 = -a0;                                                   // 0x007055c0: negu $a0, $a0
    *(uint16_t*)((s0) + 0x9a) = a0;                             // 0x007055c4: sh $a0, 0x9a($s0)
    goto label_0x7055f4;                                        // 0x007055c8: b 0x7055f4
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007055cc: sh $v1, 0xc($s0)
label_0x7055d0:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007055d0: lbu $v1, -0x5f20($gp)
    a0 = (int64_t)s1 << 0x30;                                   // 0x007055d4: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007055d8: dsra32 $a0, $a0, 0x10
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x007055dc: mult $a0, $a0, $v1
    lo = (unsigned)a2 / (unsigned)a0; hi = (unsigned)a2 % (unsigned)a0;  // 0x007055e0: divu $zero, $a2, $a0
    *(uint16_t*)((s0) + 0x9a) = a0;                             // 0x007055e4: sh $a0, 0x9a($s0)
    /* nop */                                                   // 0x007055e8: nop 
    v1 = lo;                                                    // 0x007055ec: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007055f0: sh $v1, 0xc($s0)
label_0x7055f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007055f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007055f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007055fc: lq $s0, 0($sp)
    return;                                                     // 0x00705600: jr $ra
    sp = sp + 0x40;                                             // 0x00705604: addiu $sp, $sp, 0x40
}