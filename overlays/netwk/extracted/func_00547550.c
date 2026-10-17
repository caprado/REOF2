void func_00547550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int8_t*)((a0) + 6);                                  // 0x00547550: lb $a2, 6($a0)
    v1 = 1;                                                     // 0x00547554: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x54759c;                          // 0x00547558: beq $a2, $v1, 0x54759c
    /* nop */                                                   // 0x0054755c: nop 
    if (a2 == 0) goto label_0x547570;                           // 0x00547560: beqz $a2, 0x547570
    at = 0x63 << 16;                                            // 0x00547564: lui $at, 0x63
    goto label_0x54762c;                                        // 0x00547568: b 0x54762c
    /* nop */                                                   // 0x0054756c: nop 
label_0x547570:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x00547570: lb $a1, 3($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00547574: lb $v1, -0x1911($at)
    if (a1 != v1) goto label_0x54762c;                          // 0x00547578: bne $a1, $v1, 0x54762c
    v1 = a2 + 1;                                                // 0x0054757c: addiu $v1, $a2, 1
    a1 = 0x4180 << 16;                                          // 0x00547580: lui $a1, 0x4180
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00547584: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x50) = 0;                              // 0x00547588: sw $zero, 0x50($a0)
    v1 = 0x10;                                                  // 0x0054758c: addiu $v1, $zero, 0x10
    *(uint32_t*)((a0) + 0x4c) = a1;                             // 0x00547590: sw $a1, 0x4c($a0)
    goto label_0x54762c;                                        // 0x00547594: b 0x54762c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00547598: sb $v1, 8($a0)
label_0x54759c:
    v1 = *(int8_t*)((a0) + 8);                                  // 0x0054759c: lb $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x005475a0: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005475a4: sb $v1, 8($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005475a8: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005475ac: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5475c8;                            // 0x005475b0: bgtz $v1, 0x5475c8
    v1 = -1;                                                    // 0x005475b4: addiu $v1, $zero, -1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005475b8: sw $v1, 0x2c($a0)
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x005475bc: sb $zero, 5($a0)
    goto label_0x54762c;                                        // 0x005475c0: b 0x54762c
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005475c4: sb $zero, 6($a0)
label_0x5475c8:
    FPU_F2 = *(float*)((a0) + 0x4c);  // Load float             // 0x005475c8: lwc1 $f2, 0x4c($a0)
    v1 = 0x4f00 << 16;                                          // 0x005475cc: lui $v1, 0x4f00
    FPU_F1 = *(float*)((a0) + 0x50);  // Load float             // 0x005475d0: lwc1 $f1, 0x50($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005475d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005475d8: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005475dc: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005475e0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5475fc;                          // 0x005475e4: bc1t 0x5475fc
    *(float*)((a0) + 0x50) = FPU_F1;  // Store float            // 0x005475e8: swc1 $f1, 0x50($a0)
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x005475ec: cvt.w.s $f0, $f1
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005475f0: mfc1 $a1, $f0
    goto label_0x547618;                                        // 0x005475f4: b 0x547618
    a1 = a1 & 0xff;                                             // 0x005475f8: andi $a1, $a1, 0xff
label_0x5475fc:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005475fc: sub.s $f0, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00547600: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00547604: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547608: mfc1 $a1, $f0
    /* nop */                                                   // 0x0054760c: nop 
    a1 = a1 | v1;                                               // 0x00547610: or $a1, $a1, $v1
    a1 = a1 & 0xff;                                             // 0x00547614: andi $a1, $a1, 0xff
label_0x547618:
    v1 = 0xff << 16;                                            // 0x00547618: lui $v1, 0xff
    a1 = a1 << 0x18;                                            // 0x0054761c: sll $a1, $a1, 0x18
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00547620: ori $v1, $v1, 0xffff
    v1 = a1 | v1;                                               // 0x00547624: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00547628: sw $v1, 0x2c($a0)
label_0x54762c:
    return;                                                     // 0x0054762c: jr $ra
}