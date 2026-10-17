void func_0066fac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066fac0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0066fac4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0066fac8: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0066facc: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x66fae0;                          // 0x0066fad0: beq $v1, $v0, 0x66fae0
    at = 0x49 << 16;                                            // 0x0066fad4: lui $at, 0x49
    goto label_0x66fc1c;                                        // 0x0066fad8: b 0x66fc1c
    ra = *(int64_t*)(sp);                                       // 0x0066fadc: ld $ra, 0($sp)
label_0x66fae0:
    v0 = g_0049010a;  // Global at 0x0049010a                   // 0x0066fae0: lhu $v0, 0x10a($at)
    v0 = v0 | 1;                                                // 0x0066fae4: ori $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x0066fae8: lui $at, 0x49
    g_0049010a = v0;  // Global at 0x0049010a                   // 0x0066faec: sh $v0, 0x10a($at)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0066faf0: lw $v0, 4($a0)
    if (v0 < 0) goto label_0x66fb08;                            // 0x0066faf4: bltz $v0, 0x66fb08
    v1 = (unsigned)v0 >> 1;                                     // 0x0066faf8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fafc: mtc1 $v0, $f0
    goto label_0x66fb20;                                        // 0x0066fb00: b 0x66fb20
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fb04: cvt.s.w $f1, $f0
label_0x66fb08:
    v0 = v0 & 1;                                                // 0x0066fb08: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066fb0c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066fb10: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066fb14: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fb18: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0066fb1c: add.s $f1, $f1, $f1
label_0x66fb20:
    v0 = 0x447a << 16;                                          // 0x0066fb20: lui $v0, 0x447a
    at = 0x49 << 16;                                            // 0x0066fb24: lui $at, 0x49
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fb28: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066fb2c: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0066fb30: div.s $f0, $f1, $f0
    *(float*)((at) + 0x1178) = FPU_F0;  // Store float          // 0x0066fb34: swc1 $f0, 0x1178($at)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0066fb38: lw $v0, 8($a0)
    if (v0 < 0) goto label_0x66fb50;                            // 0x0066fb3c: bltz $v0, 0x66fb50
    v1 = (unsigned)v0 >> 1;                                     // 0x0066fb40: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fb44: mtc1 $v0, $f0
    goto label_0x66fb68;                                        // 0x0066fb48: b 0x66fb68
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fb4c: cvt.s.w $f1, $f0
label_0x66fb50:
    v0 = v0 & 1;                                                // 0x0066fb50: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066fb54: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066fb58: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066fb5c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fb60: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0066fb64: add.s $f1, $f1, $f1
label_0x66fb68:
    v0 = 0x447a << 16;                                          // 0x0066fb68: lui $v0, 0x447a
    at = 0x49 << 16;                                            // 0x0066fb6c: lui $at, 0x49
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fb70: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066fb74: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0066fb78: div.s $f0, $f1, $f0
    *(float*)((at) + 0x117c) = FPU_F0;  // Store float          // 0x0066fb7c: swc1 $f0, 0x117c($at)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0066fb80: lw $v0, 0xc($a0)
    if (v0 < 0) goto label_0x66fb98;                            // 0x0066fb84: bltz $v0, 0x66fb98
    v1 = (unsigned)v0 >> 1;                                     // 0x0066fb88: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fb8c: mtc1 $v0, $f0
    goto label_0x66fbb0;                                        // 0x0066fb90: b 0x66fbb0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fb94: cvt.s.w $f1, $f0
label_0x66fb98:
    v0 = v0 & 1;                                                // 0x0066fb98: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066fb9c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066fba0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066fba4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fba8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0066fbac: add.s $f1, $f1, $f1
label_0x66fbb0:
    v0 = 0x447a << 16;                                          // 0x0066fbb0: lui $v0, 0x447a
    at = 0x49 << 16;                                            // 0x0066fbb4: lui $at, 0x49
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fbb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066fbbc: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0066fbc0: div.s $f0, $f1, $f0
    *(float*)((at) + 0x1180) = FPU_F0;  // Store float          // 0x0066fbc4: swc1 $f0, 0x1180($at)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0066fbc8: lw $v0, 0x10($a0)
    if (v0 < 0) goto label_0x66fbe0;                            // 0x0066fbcc: bltz $v0, 0x66fbe0
    v1 = (unsigned)v0 >> 1;                                     // 0x0066fbd0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fbd4: mtc1 $v0, $f0
    goto label_0x66fbf8;                                        // 0x0066fbd8: b 0x66fbf8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fbdc: cvt.s.w $f1, $f0
label_0x66fbe0:
    v0 = v0 & 1;                                                // 0x0066fbe0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066fbe4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066fbe8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066fbec: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066fbf0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0066fbf4: add.s $f1, $f1, $f1
label_0x66fbf8:
    v0 = 0x447a << 16;                                          // 0x0066fbf8: lui $v0, 0x447a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066fbfc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066fc00: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0066fc04: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0066fc08: nop 
    at = 0x49 << 16;                                            // 0x0066fc0c: lui $at, 0x49
    func_005b2030();  // 5b2030                                 // 0x0066fc10: jal 0x5b2030
    *(float*)((at) + 0x1184) = FPU_F0;  // Store float          // 0x0066fc14: swc1 $f0, 0x1184($at)
    ra = *(int64_t*)(sp);                                       // 0x0066fc18: ld $ra, 0($sp)
label_0x66fc1c:
    v0 = 0;                                                     // 0x0066fc1c: move $v0, $zero
    return;                                                     // 0x0066fc20: jr $ra
    sp = sp + 0x10;                                             // 0x0066fc24: addiu $sp, $sp, 0x10
}