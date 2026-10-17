void func_0066ece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066ece0: addiu $sp, $sp, -0x20
    a1 = 0x5b << 16;                                            // 0x0066ece4: lui $a1, 0x5b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066ece8: sd $ra, 0x10($sp)
    a1 = 0x005aa0c0;  // a1 + -0x5f40                           // 0x0066ecec: addiu $a1, $a1, -0x5f40
    *(vec128_t*)(sp) = s0;                                      // 0x0066ecf0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0066ecf4: move $s0, $a0
    func_00545910();  // 545910                                 // 0x0066ecf8: jal 0x545910
    a0 = 0;                                                     // 0x0066ecfc: move $a0, $zero
    if (v0 == 0) goto label_0x66edac;                           // 0x0066ed00: beqz $v0, 0x66edac
    /* nop */                                                   // 0x0066ed04: nop 
    v1 = *(int32_t*)(s0);                                       // 0x0066ed08: lw $v1, 0($s0)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x0066ed0c: sh $v1, 0xc($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0066ed10: lw $v1, 4($s0)
    if (v1 < 0) goto label_0x66ed28;                            // 0x0066ed14: bltz $v1, 0x66ed28
    a0 = (unsigned)v1 >> 1;                                     // 0x0066ed18: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066ed1c: mtc1 $v1, $f0
    goto label_0x66ed40;                                        // 0x0066ed20: b 0x66ed40
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ed24: cvt.s.w $f0, $f0
label_0x66ed28:
    v1 = v1 & 1;                                                // 0x0066ed28: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0066ed2c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0066ed30: mtc1 $a0, $f0
    /* nop */                                                   // 0x0066ed34: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ed38: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0066ed3c: add.s $f0, $f0, $f0
label_0x66ed40:
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x0066ed40: swc1 $f0, 0x70($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0066ed44: lw $v1, 8($s0)
    if (v1 < 0) goto label_0x66ed5c;                            // 0x0066ed48: bltz $v1, 0x66ed5c
    a0 = (unsigned)v1 >> 1;                                     // 0x0066ed4c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066ed50: mtc1 $v1, $f0
    goto label_0x66ed74;                                        // 0x0066ed54: b 0x66ed74
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ed58: cvt.s.w $f0, $f0
label_0x66ed5c:
    v1 = v1 & 1;                                                // 0x0066ed5c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0066ed60: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0066ed64: mtc1 $a0, $f0
    /* nop */                                                   // 0x0066ed68: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ed6c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0066ed70: add.s $f0, $f0, $f0
label_0x66ed74:
    *(float*)((v0) + 0x74) = FPU_F0;  // Store float            // 0x0066ed74: swc1 $f0, 0x74($v0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0066ed78: lw $v1, 0xc($s0)
    if (v1 < 0) goto label_0x66ed90;                            // 0x0066ed7c: bltz $v1, 0x66ed90
    a0 = (unsigned)v1 >> 1;                                     // 0x0066ed80: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0066ed84: mtc1 $v1, $f0
    goto label_0x66eda8;                                        // 0x0066ed88: b 0x66eda8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ed8c: cvt.s.w $f0, $f0
label_0x66ed90:
    v1 = v1 & 1;                                                // 0x0066ed90: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0066ed94: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0066ed98: mtc1 $a0, $f0
    /* nop */                                                   // 0x0066ed9c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066eda0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0066eda4: add.s $f0, $f0, $f0
label_0x66eda8:
    *(float*)((v0) + 0x78) = FPU_F0;  // Store float            // 0x0066eda8: swc1 $f0, 0x78($v0)
label_0x66edac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066edac: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0066edb0: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066edb4: lq $s0, 0($sp)
    return;                                                     // 0x0066edb8: jr $ra
    sp = sp + 0x20;                                             // 0x0066edbc: addiu $sp, $sp, 0x20
}