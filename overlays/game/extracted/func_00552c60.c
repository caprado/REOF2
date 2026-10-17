void func_00552c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00552c60: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552c64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552c68: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552c6c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552c70: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x00552c74: addiu $a0, $sp, 0x20
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00552c78: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00552c7c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x552ce4;                          // 0x00552c80: beq $a0, $v1, 0x552ce4
    /* nop */                                                   // 0x00552c84: nop 
    if (a0 == 0) goto label_0x552c98;                           // 0x00552c88: beqz $a0, 0x552c98
    v1 = a0 + 1;                                                // 0x00552c8c: addiu $v1, $a0, 1
    goto label_0x552d60;                                        // 0x00552c90: b 0x552d60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552c94: ld $ra, 0x10($sp)
label_0x552c98:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00552c98: sb $v1, 8($s0)
    a0 = 0x4100 << 16;                                          // 0x00552c9c: lui $a0, 0x4100
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00552ca0: sw $zero, 0xc0($s0)
    v1 = 0xc080 << 16;                                          // 0x00552ca4: lui $v1, 0xc080
    *(uint32_t*)((s0) + 0xc4) = a0;                             // 0x00552ca8: sw $a0, 0xc4($s0)
    *(uint32_t*)((s0) + 0xc8) = v1;                             // 0x00552cac: sw $v1, 0xc8($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00552cb0: sw $zero, 0xcc($s0)
    FPU_F0 = *(float*)((gp) + -0x7f48);  // Load float          // 0x00552cb4: lwc1 $f0, -0x7f48($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00552cb8: swc1 $f0, 0xd0($s0)
    FPU_F0 = *(float*)((gp) + -0x7f44);  // Load float          // 0x00552cbc: lwc1 $f0, -0x7f44($gp)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00552cc0: swc1 $f0, 0xd4($s0)
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00552cc4: lbu $a0, 5($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00552cc8: lh $v1, 0x92($s0)
    a0 = a0 << 0xe;                                             // 0x00552ccc: sll $a0, $a0, 0xe
    a0 = (int64_t)a0 << 0x30;                                   // 0x00552cd0: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00552cd4: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00552cd8: addu $v1, $v1, $a0
    goto label_0x552d5c;                                        // 0x00552cdc: b 0x552d5c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00552ce0: sh $v1, 0x92($s0)
label_0x552ce4:
    func_00552be0();  // 552be0                                 // 0x00552ce4: jal 0x552be0
    a0 = s0;                                                    // 0x00552ce8: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00552cec: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x00552cf0: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00552cf4: lwc1 $f0, 0xc4($s0)
    a1 = sp + 0x6f;                                             // 0x00552cf8: addiu $a1, $sp, 0x6f
    a2 = 0xff;                                                  // 0x00552cfc: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552d00: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00552d04: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x00552d08: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00552d0c: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552d10: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x00552d14: jal 0x5f2b60
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00552d18: swc1 $f0, 0xc8($s0)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00552d1c: swc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00552d20: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552d24: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00552d28: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x552d5c;                         // 0x00552d2c: bc1f 0x552d5c
    /* nop */                                                   // 0x00552d30: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00552d34: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x00552d38: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00552d3c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552d40: sb $v0, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552d44: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00552d48: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00552d4c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00552d50: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00552d54: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00552d58: sb $v0, 0x115($s0)
label_0x552d5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552d5c: ld $ra, 0x10($sp)
label_0x552d60:
    s0 = *(vec128_t*)(sp);                                      // 0x00552d60: lq $s0, 0($sp)
    return;                                                     // 0x00552d64: jr $ra
    sp = sp + 0x70;                                             // 0x00552d68: addiu $sp, $sp, 0x70
}