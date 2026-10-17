void func_00545a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00545a10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00545a14: sd $ra, 0x30($sp)
    a0 = sp + 0x4f;                                             // 0x00545a18: addiu $a0, $sp, 0x4f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00545a1c: sq $s2, 0x20($sp)
    a1 = sp + 0x48;                                             // 0x00545a20: addiu $a1, $sp, 0x48
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545a24: sq $s1, 0x10($sp)
    func_005c8850();  // 5c8850                                 // 0x00545a28: jal 0x5c8850
    *(vec128_t*)(sp) = s0;                                      // 0x00545a2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((sp) + 0x4f);                              // 0x00545a30: lbu $a1, 0x4f($sp)
    a0 = 0x60 << 16;                                            // 0x00545a34: lui $a0, 0x60
    a2 = 0;                                                     // 0x00545a38: move $a2, $zero
    goto label_0x545a80;                                        // 0x00545a3c: b 0x545a80
    a0 = 0x005ff660;  // a0 + -0x9a0                            // 0x00545a40: addiu $a0, $a0, -0x9a0
label_0x545a44:
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x00545a44: lw $v0, 0x48($sp)
    v1 = a2 << 1;                                               // 0x00545a48: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00545a4c: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00545a50: sll $v1, $v1, 2
    a2 = a2 + 1;                                                // 0x00545a54: addiu $a2, $a2, 1
    v1 = a0 + v1;                                               // 0x00545a58: addu $v1, $a0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00545a5c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00545a60: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00545a64: lwc1 $f0, 8($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00545a68: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00545a6c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00545a70: swc1 $f0, 8($v1)
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x00545a74: lw $v0, 0x48($sp)
    v0 = v0 + 0xc;                                              // 0x00545a78: addiu $v0, $v0, 0xc
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00545a7c: sw $v0, 0x48($sp)
label_0x545a80:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00545a80: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x545a44;                           // 0x00545a84: bnez $v0, 0x545a44
    at = 0x31 << 16;                                            // 0x00545a88: lui $at, 0x31
    a1 = 0;                                                     // 0x00545a8c: move $a1, $zero
    a0 = g_00313814;  // Global at 0x00313814                   // 0x00545a90: lw $a0, 0x3814($at)
    func_00107c70();  // 107c70                                 // 0x00545a94: jal 0x107c70
    a2 = 0x2100;                                                // 0x00545a98: addiu $a2, $zero, 0x2100
    at = 0x31 << 16;                                            // 0x00545a9c: lui $at, 0x31
    s2 = g_00313814;  // Global at 0x00313814                   // 0x00545aa0: lw $s2, 0x3814($at)
    goto label_0x545afc;                                        // 0x00545aa4: b 0x545afc
    s0 = 0;                                                     // 0x00545aa8: move $s0, $zero
label_0x545aac:
    v0 = 0x60 << 16;                                            // 0x00545aac: lui $v0, 0x60
    v1 = v1 + s0;                                               // 0x00545ab0: addu $v1, $v1, $s0
    v0 = 0x005ff660;  // v0 + -0x9a0                            // 0x00545ab4: addiu $v0, $v0, -0x9a0
    v1 = v1 << 2;                                               // 0x00545ab8: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x00545abc: addu $s1, $v0, $v1
    a1 = *(int32_t*)((s1) + 8);                                 // 0x00545ac0: lw $a1, 8($s1)
    a2 = *(int32_t*)(s1);                                       // 0x00545ac4: lw $a2, 0($s1)
    func_00107ab8();  // 107ab8                                 // 0x00545ac8: jal 0x107ab8
    a0 = s2;                                                    // 0x00545acc: move $a0, $s2
    v1 = 0x63 << 16;                                            // 0x00545ad0: lui $v1, 0x63
    a0 = s0 << 2;                                               // 0x00545ad4: sll $a0, $s0, 2
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x00545ad8: addiu $v1, $v1, -0x2210
    s0 = s0 + 1;                                                // 0x00545adc: addiu $s0, $s0, 1
    a0 = v1 + a0;                                               // 0x00545ae0: addu $a0, $v1, $a0
    *(uint32_t*)((a0) + 0x8e8) = s2;                            // 0x00545ae4: sw $s2, 0x8e8($a0)
    v1 = -0x40;                                                 // 0x00545ae8: addiu $v1, $zero, -0x40
    a0 = *(int32_t*)(s1);                                       // 0x00545aec: lw $a0, 0($s1)
    a0 = s2 + a0;                                               // 0x00545af0: addu $a0, $s2, $a0
    a0 = a0 + 0x3f;                                             // 0x00545af4: addiu $a0, $a0, 0x3f
    s2 = a0 & v1;                                               // 0x00545af8: and $s2, $a0, $v1
label_0x545afc:
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x00545afc: lbu $v1, 0x4f($sp)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00545b00: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x545aac;                           // 0x00545b04: bnez $v1, 0x545aac
    v1 = s0 << 1;                                               // 0x00545b08: sll $v1, $s0, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00545b0c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00545b10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545b14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545b18: lq $s0, 0($sp)
    return;                                                     // 0x00545b1c: jr $ra
    sp = sp + 0x50;                                             // 0x00545b20: addiu $sp, $sp, 0x50
}