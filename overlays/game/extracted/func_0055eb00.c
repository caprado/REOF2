/** @category game/entity @status complete @author caprado */
void func_0055eb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055eb00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055eb04: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055eb08: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055eb0c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0055eb10: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055eb14: swc1 $f20, 0($sp)
    func_00545530();  // 545530                                 // 0x0055eb18: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x0055eb1c: mov.s $f20, $f12
    goto label_0x55eb5c;                                        // 0x0055eb20: b 0x55eb5c
    s0 = 1;                                                     // 0x0055eb24: addiu $s0, $zero, 1
label_0x55eb28:
    v0 = s1 + v0;                                               // 0x0055eb28: addu $v0, $s1, $v0
    v0 = *(uint8_t*)((v0) + 0x1fe);                             // 0x0055eb2c: lbu $v0, 0x1fe($v0)
    v0 = v0 & 1;                                                // 0x0055eb30: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x55eb54;                           // 0x0055eb34: bnez $v0, 0x55eb54
    v0 = s0 + 1;                                                // 0x0055eb38: addiu $v0, $s0, 1
    a1 = (int64_t)s0 << 0x38;                                   // 0x0055eb3c: dsll32 $a1, $s0, 0x18
    a0 = s1;                                                    // 0x0055eb40: move $a0, $s1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0055eb44: dsra32 $a1, $a1, 0x18
    func_0055e930();  // 55e930                                 // 0x0055eb48: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x0055eb4c: mov.s $f12, $f20
    v0 = s0 + 1;                                                // 0x0055eb50: addiu $v0, $s0, 1
label_0x55eb54:
    s0 = (int64_t)v0 << 0x38;                                   // 0x0055eb54: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0055eb58: dsra32 $s0, $s0, 0x18
label_0x55eb5c:
    v0 = *(uint8_t*)((s1) + 0x522);                             // 0x0055eb5c: lbu $v0, 0x522($s1)
    v1 = (int64_t)s0 << 0x38;                                   // 0x0055eb60: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055eb64: dsra32 $v1, $v1, 0x18
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0055eb68: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x55eb28;                           // 0x0055eb6c: bnez $v0, 0x55eb28
    v0 = v1 << 5;                                               // 0x0055eb70: sll $v0, $v1, 5
    v0 = *(uint8_t*)((s1) + 0x1fe);                             // 0x0055eb74: lbu $v0, 0x1fe($s1)
    v0 = v0 & 1;                                                // 0x0055eb78: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x55eb8c;                           // 0x0055eb7c: beqz $v0, 0x55eb8c
    FPU_F12 = FPU_F20;                                          // 0x0055eb80: mov.s $f12, $f20
    goto label_0x55eba0;                                        // 0x0055eb84: b 0x55eba0
    v0 = -1;                                                    // 0x0055eb88: addiu $v0, $zero, -1
label_0x55eb8c:
    a0 = s1;                                                    // 0x0055eb8c: move $a0, $s1
    func_0055e930();  // 55e930                                 // 0x0055eb90: jal 0x55e930
    a1 = 0;                                                     // 0x0055eb94: move $a1, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x0055eb98: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0055eb9c: dsra32 $v0, $v0, 0x18
label_0x55eba0:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0055eba0: lbu $v1, 2($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0055eba4: dsll32 $v0, $v0, 0x18
    if (v1 != 0) goto label_0x55ec3c;                           // 0x0055eba8: bnez $v1, 0x55ec3c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0055ebac: dsra32 $v0, $v0, 0x18
    v1 = *(uint8_t*)((s1) + 0xceb);                             // 0x0055ebb0: lbu $v1, 0xceb($s1)
    if (v1 == 0) goto label_0x55ec38;                           // 0x0055ebb4: beqz $v1, 0x55ec38
    /* nop */                                                   // 0x0055ebb8: nop 
    if (v1 < 0) goto label_0x55ebd0;                            // 0x0055ebbc: bltz $v1, 0x55ebd0
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0055ebc0: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055ebc4: mtc1 $v1, $f0
    goto label_0x55ebec;                                        // 0x0055ebc8: b 0x55ebec
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055ebcc: cvt.s.w $f0, $f0
label_0x55ebd0:
    a0 = (unsigned)v1 >> 1;                                     // 0x0055ebd0: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0055ebd4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0055ebd8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0055ebdc: mtc1 $a0, $f0
    /* nop */                                                   // 0x0055ebe0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055ebe4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0055ebe8: add.s $f0, $f0, $f0
label_0x55ebec:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055ebec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55ebfc;                          // 0x0055ebf0: bc1t 0x55ebfc
    v1 = 0;                                                     // 0x0055ebf4: move $v1, $zero
    v1 = 0x80;                                                  // 0x0055ebf8: addiu $v1, $zero, 0x80
label_0x55ebfc:
    *(uint8_t*)((s1) + 0xcea) = v1;                             // 0x0055ebfc: sb $v1, 0xcea($s1)
    at = 0x49 << 16;                                            // 0x0055ec00: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0055ec04: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0055ec08: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x55ec3c;                          // 0x0055ec0c: bne $a0, $v1, 0x55ec3c
    /* nop */                                                   // 0x0055ec10: nop 
    a1 = *(int32_t*)((s1) + 0xf90);                             // 0x0055ec14: lw $a1, 0xf90($s1)
    a0 = 0x40;                                                  // 0x0055ec18: addiu $a0, $zero, 0x40
    v1 = *(uint8_t*)((s1) + 0xcea);                             // 0x0055ec1c: lbu $v1, 0xcea($s1)
    a1 = a1 & 0xf3f;                                            // 0x0055ec20: andi $a1, $a1, 0xf3f
    if (a1 == 0) a0 = 0;                                        // 0x0055ec24: movz $a0, $zero, $a1
    a0 = a0 & 0xff;                                             // 0x0055ec28: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0055ec2c: or $v1, $v1, $a0
    goto label_0x55ec3c;                                        // 0x0055ec30: b 0x55ec3c
    *(uint8_t*)((s1) + 0xcea) = v1;                             // 0x0055ec34: sb $v1, 0xcea($s1)
label_0x55ec38:
    *(uint8_t*)((s1) + 0xcea) = 0;                              // 0x0055ec38: sb $zero, 0xcea($s1)
label_0x55ec3c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055ec3c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055ec40: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ec44: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ec48: lq $s0, 0x10($sp)
    return;                                                     // 0x0055ec4c: jr $ra
    sp = sp + 0x40;                                             // 0x0055ec50: addiu $sp, $sp, 0x40
}