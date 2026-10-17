void func_006049e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006049e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006049e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006049e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006049ec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604a10;                           // 0x006049f0: bnez $v0, 0x604a10
    s0 = a0;                                                    // 0x006049f4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x006049f8: jal 0x623e60
    /* nop */                                                   // 0x006049fc: nop 
    if (v0 == 0) goto label_0x604a10;                           // 0x00604a00: beqz $v0, 0x604a10
    /* nop */                                                   // 0x00604a04: nop 
    goto label_0x604aa4;                                        // 0x00604a08: b 0x604aa4
    v0 = 1;                                                     // 0x00604a0c: addiu $v0, $zero, 1
label_0x604a10:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00604a10: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00604a14: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x604a28;                          // 0x00604a18: beq $v1, $v0, 0x604a28
    a0 = 1;                                                     // 0x00604a1c: addiu $a0, $zero, 1
    goto label_0x604aa4;                                        // 0x00604a20: b 0x604aa4
    v0 = 0;                                                     // 0x00604a24: move $v0, $zero
label_0x604a28:
    func_001ae5c0();  // 1ae5c0                                 // 0x00604a28: jal 0x1ae5c0
    /* nop */                                                   // 0x00604a2c: nop 
    v0 = v0 & 0xffff;                                           // 0x00604a30: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00604a34: andi $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00604a38: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x00604a3c: xori $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x00604a40: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x604a7c;                           // 0x00604a44: beqz $v1, 0x604a7c
    /* nop */                                                   // 0x00604a48: nop 
    FPU_F2 = *(float*)((s0) + 0xbd4);  // Load float            // 0x00604a4c: lwc1 $f2, 0xbd4($s0)
    v0 = 0x4120 << 16;                                          // 0x00604a50: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00604a54: mtc1 $v0, $f1
    v0 = 0x42c8 << 16;                                          // 0x00604a58: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00604a5c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00604a60: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00604a64: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00604a68: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x604a80;                          // 0x00604a6c: bc1t 0x604a80
    *(float*)((s0) + 0xbd4) = FPU_F1;  // Store float           // 0x00604a70: swc1 $f1, 0xbd4($s0)
    goto label_0x604a80;                                        // 0x00604a74: b 0x604a80
    *(float*)((s0) + 0xbd4) = FPU_F0;  // Store float           // 0x00604a78: swc1 $f0, 0xbd4($s0)
label_0x604a7c:
    *(uint32_t*)((s0) + 0xbd4) = 0;                             // 0x00604a7c: sw $zero, 0xbd4($s0)
label_0x604a80:
    if (v1 == 0) goto label_0x604a98;                           // 0x00604a80: beqz $v1, 0x604a98
    a0 = 0x17;                                                  // 0x00604a84: addiu $a0, $zero, 0x17
    func_00543080();  // 543080                                 // 0x00604a88: jal 0x543080
    a0 = 0x16;                                                  // 0x00604a8c: addiu $a0, $zero, 0x16
    goto label_0x604aa4;                                        // 0x00604a90: b 0x604aa4
    v0 = 1;                                                     // 0x00604a94: addiu $v0, $zero, 1
label_0x604a98:
    func_00543080();  // 543080                                 // 0x00604a98: jal 0x543080
    /* nop */                                                   // 0x00604a9c: nop 
    v0 = 1;                                                     // 0x00604aa0: addiu $v0, $zero, 1
label_0x604aa4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00604aa4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604aa8: lq $s0, 0($sp)
    return;                                                     // 0x00604aac: jr $ra
    sp = sp + 0x20;                                             // 0x00604ab0: addiu $sp, $sp, 0x20
}