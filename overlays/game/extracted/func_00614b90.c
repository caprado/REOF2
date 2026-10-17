void func_00614b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00614b90: addiu $sp, $sp, -0xa0
    a2 = 1;                                                     // 0x00614b94: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00614b98: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00614b9c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00614ba0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00614ba4: move $s2, $a1
    s1 = a0;                                                    // 0x00614ba8: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00614bac: sq $s0, 0($sp)
    a0 = s2;                                                    // 0x00614bb0: move $a0, $s2
    a1 = sp + 0x9f;                                             // 0x00614bb4: addiu $a1, $sp, 0x9f
    func_005f2b60();  // 5f2b60                                 // 0x00614bb8: jal 0x5f2b60
    s0 = 0xff;                                                  // 0x00614bbc: daddiu $s0, $zero, 0xff
    v1 = *(uint8_t*)((sp) + 0x9f);                              // 0x00614bc0: lbu $v1, 0x9f($sp)
    v0 = 1;                                                     // 0x00614bc4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x614bd8;                          // 0x00614bc8: beq $v1, $v0, 0x614bd8
    a0 = s2;                                                    // 0x00614bcc: move $a0, $s2
    goto label_0x614ce4;                                        // 0x00614bd0: b 0x614ce4
    v0 = 0;                                                     // 0x00614bd4: move $v0, $zero
label_0x614bd8:
    a1 = sp + 0x40;                                             // 0x00614bd8: addiu $a1, $sp, 0x40
    func_005f2be0();  // 5f2be0                                 // 0x00614bdc: jal 0x5f2be0
    a2 = 0xff;                                                  // 0x00614be0: addiu $a2, $zero, 0xff
    v0 = 0x3f80 << 16;                                          // 0x00614be4: lui $v0, 0x3f80
    a0 = sp + 0x80;                                             // 0x00614be8: addiu $a0, $sp, 0x80
    *(uint32_t*)((sp) + 0x94) = v0;                             // 0x00614bec: sw $v0, 0x94($sp)
    a1 = sp + 0x90;                                             // 0x00614bf0: addiu $a1, $sp, 0x90
    a2 = sp + 0x40;                                             // 0x00614bf4: addiu $a2, $sp, 0x40
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x00614bf8: sw $zero, 0x90($sp)
    func_00191780();  // 191780                                 // 0x00614bfc: jal 0x191780
    *(uint32_t*)((sp) + 0x98) = 0;                              // 0x00614c00: sw $zero, 0x98($sp)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x00614c04: lwc1 $f0, 0x80($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00614c08: mtc1 $zero, $f1
    /* nop */                                                   // 0x00614c0c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00614c10: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x614c24;                         // 0x00614c14: bc1f 0x614c24
    /* nop */                                                   // 0x00614c18: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x00614c1c: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00614c20: swc1 $f0, 0x80($sp)
label_0x614c24:
    FPU_F13 = *(float*)((sp) + 0x88);  // Load float            // 0x00614c24: lwc1 $f13, 0x88($sp)
    func_00191f30();  // 191f30                                 // 0x00614c28: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x00614c2c: lwc1 $f12, 0x80($sp)
    func_00191ca0();  // 191ca0                                 // 0x00614c30: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x00614c34: mov.s $f12, $f0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00614c38: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00614c3c: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00614c40: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x00614c44: subu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00614c48: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00614c4c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00614c50: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00614c54: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00614c58: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00614c5c: cvt.w.s $f0, $f0
    a1 = 0;                                                     // 0x00614c60: move $a1, $zero
    v1 = 0x00249c98;  // gp-0x7458                              // 0x00614c64: addiu $v1, $gp, -0x7458
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00614c68: mfc1 $v0, $f0
    /* nop */                                                   // 0x00614c6c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00614c70: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00614c74: dsra32 $v0, $v0, 0x10
    goto label_0x614c98;                                        // 0x00614c78: b 0x614c98
    a0 = v0 & 0xffff;                                           // 0x00614c7c: andi $a0, $v0, 0xffff
label_0x614c80:
    v0 = v1 + v0;                                               // 0x00614c80: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x00614c84: lhu $v0, 0($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x00614c88: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x614ca8;                           // 0x00614c8c: bnez $v0, 0x614ca8
    v0 = 2;                                                     // 0x00614c90: addiu $v0, $zero, 2
    a1 = a1 + 1;                                                // 0x00614c94: addiu $a1, $a1, 1
label_0x614c98:
    v0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x00614c98: sltiu $v0, $a1, 2
    if (v0 != 0) goto label_0x614c80;                           // 0x00614c9c: bnez $v0, 0x614c80
    v0 = a1 << 1;                                               // 0x00614ca0: sll $v0, $a1, 1
    v0 = 2;                                                     // 0x00614ca4: addiu $v0, $zero, 2
label_0x614ca8:
    if (a1 == v0) goto label_0x614cd8;                          // 0x00614ca8: beq $a1, $v0, 0x614cd8
    v0 = 1;                                                     // 0x00614cac: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x614cd0;                          // 0x00614cb0: beq $a1, $v0, 0x614cd0
    /* nop */                                                   // 0x00614cb4: nop 
    if (a1 == 0) goto label_0x614cc8;                           // 0x00614cb8: beqz $a1, 0x614cc8
    /* nop */                                                   // 0x00614cbc: nop 
    goto label_0x614ce0;                                        // 0x00614cc0: b 0x614ce0
    v0 = (int64_t)s0 << 0x38;                                   // 0x00614cc4: dsll32 $v0, $s0, 0x18
label_0x614cc8:
    goto label_0x614cdc;                                        // 0x00614cc8: b 0x614cdc
    s0 = 0xff;                                                  // 0x00614ccc: daddiu $s0, $zero, 0xff
label_0x614cd0:
    goto label_0x614cdc;                                        // 0x00614cd0: b 0x614cdc
    s0 = 0;                                                     // 0x00614cd4: move $s0, $zero
label_0x614cd8:
    s0 = 1;                                                     // 0x00614cd8: daddiu $s0, $zero, 1
label_0x614cdc:
    v0 = (int64_t)s0 << 0x38;                                   // 0x00614cdc: dsll32 $v0, $s0, 0x18
label_0x614ce0:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00614ce0: dsra32 $v0, $v0, 0x18
label_0x614ce4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00614ce4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00614ce8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614cec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614cf0: lq $s0, 0($sp)
    return;                                                     // 0x00614cf4: jr $ra
    sp = sp + 0xa0;                                             // 0x00614cf8: addiu $sp, $sp, 0xa0
}