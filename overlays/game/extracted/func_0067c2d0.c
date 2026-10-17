void func_0067c2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c2d0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067c2d4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c2d8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c2dc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067c2e0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067c2e4: jal 0x55eb00
    s0 = a0;                                                    // 0x0067c2e8: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067c2ec: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4140 << 16;                                          // 0x0067c2f0: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067c2f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067c2f8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067c2fc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x67c324;                          // 0x0067c300: bc1t 0x67c324
    /* nop */                                                   // 0x0067c304: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c308: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067c30c: move $a0, $s0
    a1 = 0x1b;                                                  // 0x0067c310: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x0067c314: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067c318: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067c31c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c320: sb $v0, 0xa($s0)
label_0x67c324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c324: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c328: lq $s0, 0($sp)
    return;                                                     // 0x0067c32c: jr $ra
    sp = sp + 0x20;                                             // 0x0067c330: addiu $sp, $sp, 0x20
}