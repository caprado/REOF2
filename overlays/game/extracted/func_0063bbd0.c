void func_0063bbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063bbd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063bbd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063bbd8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063bbdc: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x0063bbe0: move $s1, $a1
    s0 = a2;                                                    // 0x0063bbe4: move $s0, $a2
    func_001afb80();  // 1afb80                                 // 0x0063bbe8: jal 0x1afb80
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063bbec: swc1 $f20, 0($sp)
    if (v0 == 0) goto label_0x63bcb8;                           // 0x0063bbf0: beqz $v0, 0x63bcb8
    /* nop */                                                   // 0x0063bbf4: nop 
    func_0063bd90();  // 63bd90                                 // 0x0063bbf8: jal 0x63bd90
    a0 = s1;                                                    // 0x0063bbfc: move $a0, $s1
    a0 = s0;                                                    // 0x0063bc00: move $a0, $s0
    func_0063bd90();  // 63bd90                                 // 0x0063bc04: jal 0x63bd90
    FPU_F20 = FPU_F0;                                           // 0x0063bc08: mov.s $f20, $f0
    v1 = 0x4248 << 16;                                          // 0x0063bc0c: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063bc10: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063bc14: nop 
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x0063bc18: c.lt.s $f20, $f1
    if (!FPU_cond) goto label_0x63bc4c;                         // 0x0063bc1c: bc1f 0x63bc4c
    v1 = 0x428c << 16;                                          // 0x0063bc20: lui $v1, 0x428c
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063bc24: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63bc48;                          // 0x0063bc28: bc1t 0x63bc48
    /* nop */                                                   // 0x0063bc2c: nop 
    a0 = 0x21;                                                  // 0x0063bc30: addiu $a0, $zero, 0x21
    a1 = 0;                                                     // 0x0063bc34: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0063bc38: jal 0x34ecb0
    a2 = 0;                                                     // 0x0063bc3c: move $a2, $zero
    goto label_0x63bcbc;                                        // 0x0063bc40: b 0x63bcbc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063bc44: ld $ra, 0x30($sp)
label_0x63bc48:
    v1 = 0x428c << 16;                                          // 0x0063bc48: lui $v1, 0x428c
label_0x63bc4c:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063bc4c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063bc50: nop 
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x0063bc54: c.lt.s $f20, $f1
    if (!FPU_cond) goto label_0x63bc88;                         // 0x0063bc58: bc1f 0x63bc88
    v1 = 0x42b4 << 16;                                          // 0x0063bc5c: lui $v1, 0x42b4
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063bc60: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63bc84;                          // 0x0063bc64: bc1t 0x63bc84
    /* nop */                                                   // 0x0063bc68: nop 
    a0 = 0x22;                                                  // 0x0063bc6c: addiu $a0, $zero, 0x22
    a1 = 0;                                                     // 0x0063bc70: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0063bc74: jal 0x34ecb0
    a2 = 0;                                                     // 0x0063bc78: move $a2, $zero
    goto label_0x63bcb8;                                        // 0x0063bc7c: b 0x63bcb8
    /* nop */                                                   // 0x0063bc80: nop 
label_0x63bc84:
    v1 = 0x42b4 << 16;                                          // 0x0063bc84: lui $v1, 0x42b4
label_0x63bc88:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063bc88: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063bc8c: nop 
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x0063bc90: c.lt.s $f20, $f1
    if (!FPU_cond) goto label_0x63bcb8;                         // 0x0063bc94: bc1f 0x63bcb8
    /* nop */                                                   // 0x0063bc98: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063bc9c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63bcb8;                          // 0x0063bca0: bc1t 0x63bcb8
    /* nop */                                                   // 0x0063bca4: nop 
    a0 = 0x23;                                                  // 0x0063bca8: addiu $a0, $zero, 0x23
    a1 = 0;                                                     // 0x0063bcac: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0063bcb0: jal 0x34ecb0
    a2 = 0;                                                     // 0x0063bcb4: move $a2, $zero
label_0x63bcb8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063bcb8: ld $ra, 0x30($sp)
label_0x63bcbc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063bcbc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063bcc0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063bcc4: lq $s0, 0x10($sp)
    return;                                                     // 0x0063bcc8: jr $ra
    sp = sp + 0x40;                                             // 0x0063bccc: addiu $sp, $sp, 0x40
}