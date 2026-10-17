void func_0067be10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067be10: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067be14: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067be18: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067be1c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067be20: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067be24: jal 0x55eb00
    s0 = a0;                                                    // 0x0067be28: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067be2c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4140 << 16;                                          // 0x0067be30: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067be34: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067be38: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067be3c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x67be64;                          // 0x0067be40: bc1t 0x67be64
    /* nop */                                                   // 0x0067be44: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067be48: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067be4c: move $a0, $s0
    a1 = 0x1a;                                                  // 0x0067be50: addiu $a1, $zero, 0x1a
    a2 = 0;                                                     // 0x0067be54: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067be58: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067be5c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067be60: sb $v0, 0xa($s0)
label_0x67be64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067be64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067be68: lq $s0, 0($sp)
    return;                                                     // 0x0067be6c: jr $ra
    sp = sp + 0x20;                                             // 0x0067be70: addiu $sp, $sp, 0x20
}