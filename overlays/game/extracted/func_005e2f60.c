void func_005e2f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e2f60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e2f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e2f68: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2f6c: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5e2f88;                           // 0x005e2f70: bnez $v0, 0x5e2f88
    s0 = a0;                                                    // 0x005e2f74: move $s0, $a0
    v0 = 1;                                                     // 0x005e2f78: addiu $v0, $zero, 1
    func_0057d400();  // 57d400                                 // 0x005e2f7c: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e2f80: sb $v0, 1($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e2f84: swc1 $f0, 0xb8($s0)
label_0x5e2f88:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e2f88: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005e2f8c: lui $v0, 0x72
    v0 = 0x0071cb60;  // v0 + -0x34a0                           // 0x005e2f90: addiu $v0, $v0, -0x34a0
    v1 = v1 << 2;                                               // 0x005e2f94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e2f98: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e2f9c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e2fa0: jalr $v0
    a0 = s0;                                                    // 0x005e2fa4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2fa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e2fac: lq $s0, 0($sp)
    return;                                                     // 0x005e2fb0: jr $ra
    sp = sp + 0x20;                                             // 0x005e2fb4: addiu $sp, $sp, 0x20
}