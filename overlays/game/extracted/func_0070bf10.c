void func_0070bf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bf10: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x0070bf14: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070bf18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070bf1c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070bf20: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x70bf78;                          // 0x0070bf24: beq $v1, $a1, 0x70bf78
    s0 = a0;                                                    // 0x0070bf28: move $s0, $a0
    if (v1 == 0) goto label_0x70bf3c;                           // 0x0070bf2c: beqz $v1, 0x70bf3c
    /* nop */                                                   // 0x0070bf30: nop 
    goto label_0x70c068;                                        // 0x0070bf34: b 0x70c068
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bf38: ld $ra, 0x10($sp)
label_0x70bf3c:
    v0 = v1 + 1;                                                // 0x0070bf3c: addiu $v0, $v1, 1
    a2 = 2;                                                     // 0x0070bf40: addiu $a2, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070bf44: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070bf48: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070bf4c: lbu $v0, -0x5f20($gp)
    v1 = 0x384;                                                 // 0x0070bf50: addiu $v1, $zero, 0x384
    a0 = s0;                                                    // 0x0070bf54: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070bf58: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070bf5c: nop 
    /* nop */                                                   // 0x0070bf60: nop 
    v0 = lo;                                                    // 0x0070bf64: mflo $v0
    func_00613780();  // 613780                                 // 0x0070bf68: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070bf6c: sh $v0, 0xe($s0)
    goto label_0x70c064;                                        // 0x0070bf70: b 0x70c064
    /* nop */                                                   // 0x0070bf74: nop 
label_0x70bf78:
    at = 0x75 << 16;                                            // 0x0070bf78: lui $at, 0x75
    FPU_F2 = *(float*)((at) + 0x850);  // Load float            // 0x0070bf7c: lwc1 $f2, 0x850($at)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0070bf80: lwc1 $f3, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0070bf84: lwc1 $f1, 0x40($s0)
    at = 0x75 << 16;                                            // 0x0070bf88: lui $at, 0x75
    FPU_F0 = *(float*)((at) + 0x858);  // Load float            // 0x0070bf8c: lwc1 $f0, 0x858($at)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0070bf90: sub.s $f2, $f2, $f3
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0070bf94: mula.s $f2, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0070bf98: sub.s $f0, $f0, $f1
    func_003449c0();  // 3449c0                                 // 0x0070bf9c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0070bfa0: madd.s $f12, $f0, $f0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070bfa4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070bfa8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070bfac: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070bfb0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070bfb4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x70bfd8;                            // 0x0070bfb8: bltz $v0, 0x70bfd8
    a0 = s0;                                                    // 0x0070bfbc: move $a0, $s0
    v0 = 0x4348 << 16;                                          // 0x0070bfc0: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070bfc4: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070bfc8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0070bfcc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x70c000;                         // 0x0070bfd0: bc1f 0x70c000
    /* nop */                                                   // 0x0070bfd4: nop 
label_0x70bfd8:
    func_0070f8f0();  // 70f8f0                                 // 0x0070bfd8: jal 0x70f8f0
    /* nop */                                                   // 0x0070bfdc: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070bfe0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070bfe4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x70c000;                           // 0x0070bfe8: beqz $v0, 0x70c000
    a0 = s0;                                                    // 0x0070bfec: move $a0, $s0
    func_0070d990();  // 70d990                                 // 0x0070bff0: jal 0x70d990
    /* nop */                                                   // 0x0070bff4: nop 
    goto label_0x70c058;                                        // 0x0070bff8: b 0x70c058
    v0 = 0x3f80 << 16;                                          // 0x0070bffc: lui $v0, 0x3f80
label_0x70c000:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0070c000: lh $v1, 0x520($s0)
    v0 = 2;                                                     // 0x0070c004: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x70c01c;                          // 0x0070c008: beq $v1, $v0, 0x70c01c
    a1 = 0x75 << 16;                                            // 0x0070c00c: lui $a1, 0x75
    v0 = 3;                                                     // 0x0070c010: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x70c054;                          // 0x0070c014: bne $v1, $v0, 0x70c054
    /* nop */                                                   // 0x0070c018: nop 
label_0x70c01c:
    a0 = s0 + 0x38;                                             // 0x0070c01c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0070c020: jal 0x349ed0
    a1 = 0x00750850;  // a1 + 0x850                             // 0x0070c024: addiu $a1, $a1, 0x850
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070c028: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0070c02c: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070c030: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070c034: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0070c038: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070c03c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070c040: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070c044: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070c048: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0070c04c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070c050: sh $v0, 0x92($s0)
label_0x70c054:
    v0 = 0x3f80 << 16;                                          // 0x0070c054: lui $v0, 0x3f80
label_0x70c058:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c058: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c05c: jal 0x70e890
    a0 = s0;                                                    // 0x0070c060: move $a0, $s0
label_0x70c064:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c064: ld $ra, 0x10($sp)
label_0x70c068:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c068: lq $s0, 0($sp)
    return;                                                     // 0x0070c06c: jr $ra
    sp = sp + 0x20;                                             // 0x0070c070: addiu $sp, $sp, 0x20
}