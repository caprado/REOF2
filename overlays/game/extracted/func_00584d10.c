void func_00584d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584d10: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00584d14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584d18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584d1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584d20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x584d58;                          // 0x00584d24: beq $a1, $v1, 0x584d58
    s0 = a0;                                                    // 0x00584d28: move $s0, $a0
    if (a1 == 0) goto label_0x584d3c;                           // 0x00584d2c: beqz $a1, 0x584d3c
    /* nop */                                                   // 0x00584d30: nop 
    goto label_0x584d84;                                        // 0x00584d34: b 0x584d84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584d38: ld $ra, 0x10($sp)
label_0x584d3c:
    v0 = a1 + 1;                                                // 0x00584d3c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584d40: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x00584d44: addiu $a1, $zero, 0xe
    func_005855f0();  // 5855f0                                 // 0x00584d48: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584d4c: sb $v0, 0xa($s0)
    goto label_0x584d80;                                        // 0x00584d50: b 0x584d80
    /* nop */                                                   // 0x00584d54: nop 
label_0x584d58:
    v0 = 0x3f80 << 16;                                          // 0x00584d58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584d5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584d60: jal 0x55eb00
    /* nop */                                                   // 0x00584d64: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584d68: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584d6c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584d80;                           // 0x00584d70: blez $v1, 0x584d80
    a0 = s0;                                                    // 0x00584d74: move $a0, $s0
    func_00585240();  // 585240                                 // 0x00584d78: jal 0x585240
    /* nop */                                                   // 0x00584d7c: nop 
label_0x584d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584d80: ld $ra, 0x10($sp)
label_0x584d84:
    s0 = *(vec128_t*)(sp);                                      // 0x00584d84: lq $s0, 0($sp)
    return;                                                     // 0x00584d88: jr $ra
    sp = sp + 0x20;                                             // 0x00584d8c: addiu $sp, $sp, 0x20
}