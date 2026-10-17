void func_006abf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006abf10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006abf14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006abf18: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x006abf1c: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0xd4c);  // Load float            // 0x006abf20: lwc1 $f0, 0xd4c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006abf24: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xd4c) = FPU_F0;  // Store float           // 0x006abf28: swc1 $f0, 0xd4c($a0)
    v0 = *(int16_t*)((a0) + 0xd70);                             // 0x006abf2c: lh $v0, 0xd70($a0)
    v0 = v0 + -1;                                               // 0x006abf30: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xd70) = v0;                            // 0x006abf34: sh $v0, 0xd70($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006abf38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006abf3c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6abf5c;                            // 0x006abf40: bgtz $v0, 0x6abf5c
    s0 = a0;                                                    // 0x006abf44: move $s0, $a0
    v0 = 0xc;                                                   // 0x006abf48: addiu $v0, $zero, 0xc
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006abf4c: sh $v0, 0xd70($s0)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x006abf50: lwc1 $f0, 0xd0($s0)
    FPU_F0 = -FPU_F0;                                           // 0x006abf54: neg.s $f0, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006abf58: swc1 $f0, 0xd0($s0)
label_0x6abf5c:
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006abf5c: lwc1 $f2, 0xd4($s0)
    v0 = 0x4220 << 16;                                          // 0x006abf60: lui $v0, 0x4220
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006abf64: lwc1 $f1, 0xd50($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006abf68: mtc1 $v0, $f0
    /* nop */                                                   // 0x006abf6c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006abf70: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006abf74: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6abf84;                          // 0x006abf78: bc1t 0x6abf84
    *(float*)((s0) + 0xd50) = FPU_F1;  // Store float           // 0x006abf7c: swc1 $f1, 0xd50($s0)
    *(float*)((s0) + 0xd50) = FPU_F0;  // Store float           // 0x006abf80: swc1 $f0, 0xd50($s0)
label_0x6abf84:
    FPU_F3 = *(float*)((s0) + 0xd48);  // Load float            // 0x006abf84: lwc1 $f3, 0xd48($s0)
    v0 = 0x4780 << 16;                                          // 0x006abf88: lui $v0, 0x4780
    FPU_F2 = *(float*)((s0) + 0xd4c);  // Load float            // 0x006abf8c: lwc1 $f2, 0xd4c($s0)
    a0 = sp + 0x20;                                             // 0x006abf90: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006abf94: lwc1 $f1, 0xd50($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006abf98: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006abf9c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006abfa0: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006abfa4: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x9a);                             // 0x006abfa8: lhu $v0, 0x9a($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006abfac: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006abfb0: mtc1 $v0, $f2
    /* nop */                                                   // 0x006abfb4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006abfb8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006abfbc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006abfc0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006abfc4: nop 
    /* nop */                                                   // 0x006abfc8: nop 
    func_00191970();  // 191970                                 // 0x006abfcc: jal 0x191970
    /* nop */                                                   // 0x006abfd0: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006abfd4: lwc1 $f1, 0x38($s0)
    v1 = 0xff;                                                  // 0x006abfd8: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006abfdc: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006abfe0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006abfe4: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006abfe8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x006abfec: lwc1 $f0, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006abff0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006abff4: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006abff8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006abffc: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ac000: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ac004: swc1 $f0, 0x40($s0)
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x006ac008: lbu $a0, 0x174($s0)
    if (a0 == v1) goto label_0x6ac02c;                          // 0x006ac00c: beq $a0, $v1, 0x6ac02c
    /* nop */                                                   // 0x006ac010: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006ac014: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ac018: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ac01c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6ac02c;                         // 0x006ac020: bc1f 0x6ac02c
    /* nop */                                                   // 0x006ac024: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ac028: swc1 $f1, 0x3c($s0)
label_0x6ac02c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ac02c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ac030: lq $s0, 0($sp)
    return;                                                     // 0x006ac034: jr $ra
    sp = sp + 0x30;                                             // 0x006ac038: addiu $sp, $sp, 0x30
}