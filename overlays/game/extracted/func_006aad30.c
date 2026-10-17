void func_006aad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006aad30: addiu $sp, $sp, -0xd0
    v0 = (int64_t)a3 << 0x30;                                   // 0x006aad34: dsll32 $v0, $a3, 0x10
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006aad38: sd $ra, 0x50($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006aad3c: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006aad40: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006aad44: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006aad48: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006aad4c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aad50: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006aad54: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006aad58: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006aad5c: move $s1, $a2
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006aad60: lh $v1, 0x92($a0)
    s0 = *(int16_t*)((a0) + 0x90);                              // 0x006aad64: lh $s0, 0x90($a0)
    v0 = v1 + v0;                                               // 0x006aad68: addu $v0, $v1, $v0
    s4 = (int64_t)v0 << 0x30;                                   // 0x006aad6c: dsll32 $s4, $v0, 0x10
    a0 = sp + 0x60;                                             // 0x006aad70: addiu $a0, $sp, 0x60
    *(float*)((sp) + 0xb8) = FPU_F12;  // Store float           // 0x006aad74: swc1 $f12, 0xb8($sp)
    s4 = (int64_t)s4 >> 0x30;                                   // 0x006aad78: dsra32 $s4, $s4, 0x10
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x006aad7c: sw $zero, 0xb4($sp)
    func_0018fba0();  // 18fba0                                 // 0x006aad80: jal 0x18fba0
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x006aad84: sw $zero, 0xb0($sp)
    a0 = (int64_t)s0 << 0x30;                                   // 0x006aad88: dsll32 $a0, $s0, 0x10
    a1 = (int64_t)s4 << 0x30;                                   // 0x006aad8c: dsll32 $a1, $s4, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006aad90: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006aad94: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x006aad98: move $a2, $zero
    func_00343210();  // 343210                                 // 0x006aad9c: jal 0x343210
    a3 = sp + 0x60;                                             // 0x006aada0: addiu $a3, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006aada4: addiu $a0, $sp, 0xa0
    a1 = sp + 0xb0;                                             // 0x006aada8: addiu $a1, $sp, 0xb0
    func_00191780();  // 191780                                 // 0x006aadac: jal 0x191780
    a2 = sp + 0x60;                                             // 0x006aadb0: addiu $a2, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006aadb4: addiu $a0, $sp, 0xa0
    a2 = s3 + 0x38;                                             // 0x006aadb8: addiu $a2, $s3, 0x38
    func_003434f0();  // 3434f0                                 // 0x006aadbc: jal 0x3434f0
    a1 = a0;                                                    // 0x006aadc0: move $a1, $a0
    v0 = 0x20 << 16;                                            // 0x006aadc4: lui $v0, 0x20
    a0 = s3 + 0x38;                                             // 0x006aadc8: addiu $a0, $s3, 0x38
    a1 = sp + 0xa0;                                             // 0x006aadcc: addiu $a1, $sp, 0xa0
    a2 = sp + 0xc0;                                             // 0x006aadd0: addiu $a2, $sp, 0xc0
    a3 = sp + 0xb0;                                             // 0x006aadd4: addiu $a3, $sp, 0xb0
    t1 = 0;                                                     // 0x006aadd8: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006aaddc: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006aade0: jal 0x549660
    t2 = sp + 0xcc;                                             // 0x006aade4: addiu $t2, $sp, 0xcc
    if (v0 == 0) goto label_0x6aae54;                           // 0x006aade8: beqz $v0, 0x6aae54
    /* nop */                                                   // 0x006aadec: nop 
    a0 = *(int32_t*)((sp) + 0xcc);                              // 0x006aadf0: lw $a0, 0xcc($sp)
    v0 = 2;                                                     // 0x006aadf4: addiu $v0, $zero, 2
    v1 = a0 & 0xff;                                             // 0x006aadf8: andi $v1, $a0, 0xff
    if (v1 == v0) goto label_0x6aae58;                          // 0x006aadfc: beq $v1, $v0, 0x6aae58
    v0 = 0;                                                     // 0x006aae00: move $v0, $zero
    v0 = 0x10 << 16;                                            // 0x006aae04: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006aae08: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6aae54;                           // 0x006aae0c: beqz $v0, 0x6aae54
    /* nop */                                                   // 0x006aae10: nop 
    a0 = sp + 0xb0;                                             // 0x006aae14: addiu $a0, $sp, 0xb0
    v1 = sp + 0xc0;                                             // 0x006aae18: addiu $v1, $sp, 0xc0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006aae1c: lwc1 $f2, 0($a0)
    v0 = 1;                                                     // 0x006aae20: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006aae24: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006aae28: lwc1 $f0, 8($a0)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x006aae2c: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x006aae30: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x006aae34: swc1 $f0, 8($s2)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006aae38: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006aae3c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006aae40: lwc1 $f0, 8($v1)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x006aae44: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x006aae48: swc1 $f1, 4($s1)
    goto label_0x6aae58;                                        // 0x006aae4c: b 0x6aae58
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x006aae50: swc1 $f0, 8($s1)
label_0x6aae54:
    v0 = 0;                                                     // 0x006aae54: move $v0, $zero
label_0x6aae58:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006aae58: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006aae5c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006aae60: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006aae64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aae68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aae6c: lq $s0, 0($sp)
    return;                                                     // 0x006aae70: jr $ra
    sp = sp + 0xd0;                                             // 0x006aae74: addiu $sp, $sp, 0xd0
}