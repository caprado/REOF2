void func_006f8af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8af0: addiu $sp, $sp, -0x20
    v0 = 0x3f;                                                  // 0x006f8af4: addiu $v0, $zero, 0x3f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8af8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f8afc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006f8b00: lhu $v1, 0x1e2($a0)
    if (v1 != v0) goto label_0x6f8b44;                          // 0x006f8b04: bne $v1, $v0, 0x6f8b44
    s0 = a0;                                                    // 0x006f8b08: move $s0, $a0
    at = 0x49 << 16;                                            // 0x006f8b0c: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006f8b10: lw $v0, -0xc($at)
    v0 = v0 & 0x400;                                            // 0x006f8b14: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6f8b44;                           // 0x006f8b18: beqz $v0, 0x6f8b44
    /* nop */                                                   // 0x006f8b1c: nop 
    func_006f8730();  // 6f8730                                 // 0x006f8b20: jal 0x6f8730
    /* nop */                                                   // 0x006f8b24: nop 
    v0 = 0xa;                                                   // 0x006f8b28: addiu $v0, $zero, 0xa
    a1 = 1;                                                     // 0x006f8b2c: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x1168) = v0;                           // 0x006f8b30: sw $v0, 0x1168($s0)
    func_00663d10();  // 663d10                                 // 0x006f8b34: jal 0x663d10
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x006f8b38: sb $zero, 0x103e($s0)
    goto label_0x6f8bf0;                                        // 0x006f8b3c: b 0x6f8bf0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8b40: ld $ra, 0x10($sp)
label_0x6f8b44:
    a0 = s0;                                                    // 0x006f8b44: move $a0, $s0
    func_00639af0();  // 639af0                                 // 0x006f8b48: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x006f8b4c: addiu $a1, $s0, 0x113c
    v1 = 0x41a0 << 16;                                          // 0x006f8b50: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f8b54: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f8b58: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f8b5c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f8bec;                         // 0x006f8b60: bc1f 0x6f8bec
    /* nop */                                                   // 0x006f8b64: nop 
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006f8b68: lhu $v1, 0x1e2($s0)
    v0 = 0x41;                                                  // 0x006f8b6c: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x6f8bdc;                          // 0x006f8b70: bne $v1, $v0, 0x6f8bdc
    a0 = s0;                                                    // 0x006f8b74: move $a0, $s0
    v0 = 0x4000;                                                // 0x006f8b78: addiu $v0, $zero, 0x4000
    v1 = 1;                                                     // 0x006f8b7c: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x1014) = v0;                           // 0x006f8b80: sh $v0, 0x1014($s0)
    *(uint8_t*)((s0) + 0xfe8) = v1;                             // 0x006f8b84: sb $v1, 0xfe8($s0)
    v0 = 0x800 << 16;                                           // 0x006f8b88: lui $v0, 0x800
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8b8c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x006f8b90: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f8bd0;                           // 0x006f8b94: bnez $v0, 0x6f8bd0
    a0 = s0;                                                    // 0x006f8b98: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f8b9c: lbu $v1, 0xfd3($s0)
    v0 = 0xd;                                                   // 0x006f8ba0: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x6f8bc0;                          // 0x006f8ba4: beq $v1, $v0, 0x6f8bc0
    v1 = 0xd;                                                   // 0x006f8ba8: addiu $v1, $zero, 0xd
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f8bac: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f8bb0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f8bb4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f8bb8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f8bbc: sb $zero, 0xfd4($s0)
label_0x6f8bc0:
    v0 = 1;                                                     // 0x006f8bc0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x006f8bc4: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f8bc8: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x006f8bcc: move $a0, $s0
label_0x6f8bd0:
    func_006f8730();  // 6f8730                                 // 0x006f8bd0: jal 0x6f8730
    /* nop */                                                   // 0x006f8bd4: nop 
    a0 = s0;                                                    // 0x006f8bd8: move $a0, $s0
label_0x6f8bdc:
    func_006f8730();  // 6f8730                                 // 0x006f8bdc: jal 0x6f8730
    /* nop */                                                   // 0x006f8be0: nop 
    func_00663d10();  // 663d10                                 // 0x006f8be4: jal 0x663d10
    a1 = 1;                                                     // 0x006f8be8: addiu $a1, $zero, 1
label_0x6f8bec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8bec: ld $ra, 0x10($sp)
label_0x6f8bf0:
    s0 = *(vec128_t*)(sp);                                      // 0x006f8bf0: lq $s0, 0($sp)
    return;                                                     // 0x006f8bf4: jr $ra
    sp = sp + 0x20;                                             // 0x006f8bf8: addiu $sp, $sp, 0x20
}