/** @category game/physics @status complete @author caprado */
void func_00343a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00343a50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00343a54: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00343a58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00343a5c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00343a60: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00343a64: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00343a68: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00343a6c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00343a70: move $s1, $a2
    func_00343a10();  // 343a10                                 // 0x00343a74: jal 0x343a10
    s0 = a3;                                                    // 0x00343a78: move $s0, $a3
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343a7c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343a80: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00343a84: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x343a98;                         // 0x00343a88: bc1f 0x343a98
    v0 = 0;                                                     // 0x00343a8c: move $v0, $zero
    goto label_0x343ba4;                                        // 0x00343a90: b 0x343ba4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00343a94: ld $ra, 0x40($sp)
label_0x343a98:
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343a98: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343b28;                         // 0x00343a9c: bc1f 0x343b28
    a0 = s3;                                                    // 0x00343aa0: move $a0, $s3
    a0 = s3;                                                    // 0x00343aa4: move $a0, $s3
    a1 = s2;                                                    // 0x00343aa8: move $a1, $s2
    func_00343a10();  // 343a10                                 // 0x00343aac: jal 0x343a10
    a2 = s0;                                                    // 0x00343ab0: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343ab4: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343ab8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00343abc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x343ad0;                          // 0x00343ac0: bc1t 0x343ad0
    a0 = s2;                                                    // 0x00343ac4: move $a0, $s2
    goto label_0x343ba0;                                        // 0x00343ac8: b 0x343ba0
    v0 = 0;                                                     // 0x00343acc: move $v0, $zero
label_0x343ad0:
    a1 = s1;                                                    // 0x00343ad0: move $a1, $s1
    func_00343a10();  // 343a10                                 // 0x00343ad4: jal 0x343a10
    a2 = s0;                                                    // 0x00343ad8: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343adc: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343ae0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00343ae4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x343af8;                          // 0x00343ae8: bc1t 0x343af8
    a0 = s1;                                                    // 0x00343aec: move $a0, $s1
    goto label_0x343ba0;                                        // 0x00343af0: b 0x343ba0
    v0 = 0;                                                     // 0x00343af4: move $v0, $zero
label_0x343af8:
    a1 = s3;                                                    // 0x00343af8: move $a1, $s3
    func_00343a10();  // 343a10                                 // 0x00343afc: jal 0x343a10
    a2 = s0;                                                    // 0x00343b00: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343b04: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343b08: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00343b0c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x343b1c;                         // 0x00343b10: bc1f 0x343b1c
    v0 = 1;                                                     // 0x00343b14: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00343b18: move $v0, $zero
label_0x343b1c:
    v0 = v0 ^ 1;                                                // 0x00343b1c: xori $v0, $v0, 1
    goto label_0x343ba0;                                        // 0x00343b20: b 0x343ba0
    v0 = v0 & 0xff;                                             // 0x00343b24: andi $v0, $v0, 0xff
label_0x343b28:
    a1 = s2;                                                    // 0x00343b28: move $a1, $s2
    func_00343a10();  // 343a10                                 // 0x00343b2c: jal 0x343a10
    a2 = s0;                                                    // 0x00343b30: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343b34: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343b38: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343b3c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343b50;                         // 0x00343b40: bc1f 0x343b50
    a0 = s2;                                                    // 0x00343b44: move $a0, $s2
    goto label_0x343ba0;                                        // 0x00343b48: b 0x343ba0
    v0 = 0;                                                     // 0x00343b4c: move $v0, $zero
label_0x343b50:
    a1 = s1;                                                    // 0x00343b50: move $a1, $s1
    func_00343a10();  // 343a10                                 // 0x00343b54: jal 0x343a10
    a2 = s0;                                                    // 0x00343b58: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343b5c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343b60: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343b64: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343b78;                         // 0x00343b68: bc1f 0x343b78
    a0 = s1;                                                    // 0x00343b6c: move $a0, $s1
    goto label_0x343ba0;                                        // 0x00343b70: b 0x343ba0
    v0 = 0;                                                     // 0x00343b74: move $v0, $zero
label_0x343b78:
    a1 = s3;                                                    // 0x00343b78: move $a1, $s3
    func_00343a10();  // 343a10                                 // 0x00343b7c: jal 0x343a10
    a2 = s0;                                                    // 0x00343b80: move $a2, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343b84: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343b88: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343b8c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343ba0;                         // 0x00343b90: bc1f 0x343ba0
    v0 = 2;                                                     // 0x00343b94: addiu $v0, $zero, 2
    goto label_0x343ba0;                                        // 0x00343b98: b 0x343ba0
    v0 = 0;                                                     // 0x00343b9c: move $v0, $zero
label_0x343ba0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00343ba0: ld $ra, 0x40($sp)
label_0x343ba4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00343ba4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00343ba8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00343bac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00343bb0: lq $s0, 0($sp)
    return;                                                     // 0x00343bb4: jr $ra
    sp = sp + 0x50;                                             // 0x00343bb8: addiu $sp, $sp, 0x50
}