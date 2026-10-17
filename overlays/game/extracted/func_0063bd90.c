void func_0063bd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0063bd90: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0063bd94: lui $v1, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0063bd98: lbu $a2, 0x12bd($at)
    v0 = 0x73 << 16;                                            // 0x0063bd9c: lui $v0, 0x73
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0063bda0: addiu $v1, $v1, -0x42d0
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063bda4: addiu $v0, $v0, -0x7b00
    a1 = a2 << 4;                                               // 0x0063bda8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0063bdac: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0063bdb0: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x0063bdb4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xbb0);                             // 0x0063bdb8: lbu $v1, 0xbb0($v1)
    v1 = v1 << 2;                                               // 0x0063bdbc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063bdc0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063bdc4: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x63bddc;                            // 0x0063bdc8: bltz $v0, 0x63bddc
    v1 = (unsigned)v0 >> 1;                                     // 0x0063bdcc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063bdd0: mtc1 $v0, $f0
    goto label_0x63bdf4;                                        // 0x0063bdd4: b 0x63bdf4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bdd8: cvt.s.w $f1, $f0
label_0x63bddc:
    v0 = v0 & 1;                                                // 0x0063bddc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063bde0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063bde4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063bde8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bdec: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063bdf0: add.s $f1, $f1, $f1
label_0x63bdf4:
    if (a0 < 0) goto label_0x63be08;                            // 0x0063bdf4: bltz $a0, 0x63be08
    v1 = (unsigned)a0 >> 1;                                     // 0x0063bdf8: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0063bdfc: mtc1 $a0, $f0
    goto label_0x63be20;                                        // 0x0063be00: b 0x63be20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063be04: cvt.s.w $f0, $f0
label_0x63be08:
    v0 = a0 & 1;                                                // 0x0063be08: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0063be0c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063be10: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063be14: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063be18: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063be1c: add.s $f0, $f0, $f0
label_0x63be20:
    /* nop */                                                   // 0x0063be20: nop 
    /* nop */                                                   // 0x0063be24: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0063be28: div.s $f1, $f0, $f1
    v0 = 0x42c8 << 16;                                          // 0x0063be2c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063be30: mtc1 $v0, $f0
    return;                                                     // 0x0063be34: jr $ra
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063be38: mul.s $f0, $f0, $f1
}