void func_00708c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708c60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708c64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708c68: sq $s0, 0($sp)
    func_00708d00();  // 708d00                                 // 0x00708c6c: jal 0x708d00
    s0 = a0;                                                    // 0x00708c70: move $s0, $a0
    if (v0 == 0) goto label_0x708ce4;                           // 0x00708c74: beqz $v0, 0x708ce4
    a0 = s0 + 0xcc8;                                            // 0x00708c78: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x00708c7c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x00708c80: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x00708c84: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x00708c88: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x00708c8c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x00708c90: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00708c94: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00708c98: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00708c9c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00708ca0: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x00708ca4: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x708cb8;                          // 0x00708ca8: bc1t 0x708cb8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x00708cac: sh $v0, 0xcd8($s0)
    goto label_0x708ce8;                                        // 0x00708cb0: b 0x708ce8
    v0 = 0;                                                     // 0x00708cb4: move $v0, $zero
label_0x708cb8:
    v0 = 0x4348 << 16;                                          // 0x00708cb8: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00708cbc: mtc1 $v0, $f1
    /* nop */                                                   // 0x00708cc0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00708cc4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x708cd8;                         // 0x00708cc8: bc1f 0x708cd8
    v0 = 1;                                                     // 0x00708ccc: addiu $v0, $zero, 1
    goto label_0x708cdc;                                        // 0x00708cd0: b 0x708cdc
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x00708cd4: sb $zero, 0xce2($s0)
label_0x708cd8:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x00708cd8: sb $v0, 0xce2($s0)
label_0x708cdc:
    goto label_0x708ce8;                                        // 0x00708cdc: b 0x708ce8
    v0 = 1;                                                     // 0x00708ce0: addiu $v0, $zero, 1
label_0x708ce4:
    v0 = 0;                                                     // 0x00708ce4: move $v0, $zero
label_0x708ce8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708ce8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00708cec: lq $s0, 0($sp)
    return;                                                     // 0x00708cf0: jr $ra
    sp = sp + 0x20;                                             // 0x00708cf4: addiu $sp, $sp, 0x20
}