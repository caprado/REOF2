void func_0066ca50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066ca50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066ca54: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0066ca58: lw $v0, 0xc($a0)
    if (v0 < 0) goto label_0x66ca70;                            // 0x0066ca5c: bltz $v0, 0x66ca70
    v1 = (unsigned)v0 >> 1;                                     // 0x0066ca60: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066ca64: mtc1 $v0, $f0
    goto label_0x66ca88;                                        // 0x0066ca68: b 0x66ca88
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ca6c: cvt.s.w $f1, $f0
label_0x66ca70:
    v0 = v0 & 1;                                                // 0x0066ca70: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0066ca74: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066ca78: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066ca7c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ca80: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0066ca84: add.s $f1, $f1, $f1
label_0x66ca88:
    v1 = 0x42c8 << 16;                                          // 0x0066ca88: lui $v1, 0x42c8
    v0 = *(int16_t*)((a0) + 4);                                 // 0x0066ca8c: lh $v0, 4($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066ca90: mtc1 $v1, $f0
    a1 = *(uint8_t*)(a0);                                       // 0x0066ca94: lbu $a1, 0($a0)
    a2 = *(int16_t*)((a0) + 8);                                 // 0x0066ca98: lh $a2, 8($a0)
    a3 = 1;                                                     // 0x0066ca9c: addiu $a3, $zero, 1
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0066caa0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0066caa4: nop 
    /* nop */                                                   // 0x0066caa8: nop 
    func_00595390();  // 595390                                 // 0x0066caac: jal 0x595390
    a0 = v0;                                                    // 0x0066cab0: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x0066cab4: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066cab8: move $v0, $zero
    return;                                                     // 0x0066cabc: jr $ra
    sp = sp + 0x10;                                             // 0x0066cac0: addiu $sp, $sp, 0x10
}