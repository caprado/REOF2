void func_005d39f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d39f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d39f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d39f8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x005d39fc: lw $v1, 0x10($a0)
    v1 = *(uint8_t*)(v1);                                       // 0x005d3a00: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x5d3a1c;                           // 0x005d3a04: bnez $v1, 0x5d3a1c
    s0 = a0;                                                    // 0x005d3a08: move $s0, $a0
    func_00549300();  // 549300                                 // 0x005d3a0c: jal 0x549300
    /* nop */                                                   // 0x005d3a10: nop 
    goto label_0x5d3b5c;                                        // 0x005d3a14: b 0x5d3b5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3a18: ld $ra, 0x10($sp)
label_0x5d3a1c:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x005d3a1c: lb $a0, 4($s0)
    v1 = 1;                                                     // 0x005d3a20: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d3a90;                          // 0x005d3a24: beq $a0, $v1, 0x5d3a90
    /* nop */                                                   // 0x005d3a28: nop 
    if (a0 == 0) goto label_0x5d3a3c;                           // 0x005d3a2c: beqz $a0, 0x5d3a3c
    /* nop */                                                   // 0x005d3a30: nop 
    goto label_0x5d3b58;                                        // 0x005d3a34: b 0x5d3b58
    /* nop */                                                   // 0x005d3a38: nop 
label_0x5d3a3c:
    v0 = a0 + 1;                                                // 0x005d3a3c: addiu $v0, $a0, 1
    v1 = 0x14;                                                  // 0x005d3a40: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005d3a44: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d3a48: sb $v1, 8($s0)
    v0 = -1;                                                    // 0x005d3a4c: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005d3a50: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d3a54: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x3a) = 0;                              // 0x005d3a58: sh $zero, 0x3a($s0)
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x005d3a5c: sw $v0, 0x2c($s0)
    v0 = *(uint16_t*)((s0) + 0x24);                             // 0x005d3a60: lhu $v0, 0x24($s0)
    v0 = v0 | 0x80;                                             // 0x005d3a64: ori $v0, $v0, 0x80
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005d3a68: sh $v0, 0x24($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005d3a6c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5d3a84;                           // 0x005d3a70: bnez $v0, 0x5d3a84
    v0 = 0x168;                                                 // 0x005d3a74: addiu $v0, $zero, 0x168
    v0 = 0x100;                                                 // 0x005d3a78: addiu $v0, $zero, 0x100
    goto label_0x5d3a88;                                        // 0x005d3a7c: b 0x5d3a88
    *(uint16_t*)((s0) + 0x26) = v0;                             // 0x005d3a80: sh $v0, 0x26($s0)
label_0x5d3a84:
    *(uint16_t*)((s0) + 0x26) = v0;                             // 0x005d3a84: sh $v0, 0x26($s0)
label_0x5d3a88:
    v0 = 0xc0;                                                  // 0x005d3a88: addiu $v0, $zero, 0xc0
    *(uint16_t*)((s0) + 0x28) = v0;                             // 0x005d3a8c: sh $v0, 0x28($s0)
label_0x5d3a90:
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005d3a90: lhu $v0, 0x3a($s0)
    v0 = v0 + 0x400;                                            // 0x005d3a94: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005d3a98: sh $v0, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005d3a9c: lhu $v0, 0x3a($s0)
    v0 = v0 & 0x7fff;                                           // 0x005d3aa0: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005d3aa4: sh $v0, 0x3a($s0)
    v0 = *(int8_t*)((s0) + 9);                                  // 0x005d3aa8: lb $v0, 9($s0)
    if (v0 == 0) goto label_0x5d3abc;                           // 0x005d3aac: beqz $v0, 0x5d3abc
    v0 = 0x4000;                                                // 0x005d3ab0: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005d3ab4: sh $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005d3ab8: sb $zero, 9($s0)
label_0x5d3abc:
    v1 = *(uint16_t*)((s0) + 0x3a);                             // 0x005d3abc: lhu $v1, 0x3a($s0)
    v0 = 0x4780 << 16;                                          // 0x005d3ac0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005d3ac4: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d3ac8: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005d3acc: mtc1 $v1, $f2
    /* nop */                                                   // 0x005d3ad0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005d3ad4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005d3ad8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005d3adc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005d3ae0: nop 
    /* nop */                                                   // 0x005d3ae4: nop 
    func_00191f40();  // 191f40                                 // 0x005d3ae8: jal 0x191f40
    /* nop */                                                   // 0x005d3aec: nop 
    v1 = 0x437f << 16;                                          // 0x005d3af0: lui $v1, 0x437f
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3af4: lw $a0, 0x2c($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005d3af8: mtc1 $v1, $f2
    /* nop */                                                   // 0x005d3afc: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005d3b00: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x005d3b04: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d3b08: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x005d3b0c: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x005d3b10: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d3b14: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d3b30;                          // 0x005d3b18: bc1t 0x5d3b30
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005d3b1c: sw $v1, 0x2c($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005d3b20: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005d3b24: mfc1 $a0, $f0
    goto label_0x5d3b4c;                                        // 0x005d3b28: b 0x5d3b4c
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3b2c: lw $v1, 0x2c($s0)
label_0x5d3b30:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005d3b30: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x005d3b34: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005d3b38: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005d3b3c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005d3b40: nop 
    a0 = a0 | v1;                                               // 0x005d3b44: or $a0, $a0, $v1
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3b48: lw $v1, 0x2c($s0)
label_0x5d3b4c:
    a0 = a0 << 0x18;                                            // 0x005d3b4c: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x005d3b50: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005d3b54: sw $v1, 0x2c($s0)
label_0x5d3b58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3b58: ld $ra, 0x10($sp)
label_0x5d3b5c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d3b5c: lq $s0, 0($sp)
    return;                                                     // 0x005d3b60: jr $ra
    sp = sp + 0x20;                                             // 0x005d3b64: addiu $sp, $sp, 0x20
}