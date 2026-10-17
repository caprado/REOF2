void func_005bb9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bb9c0: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005bb9c4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bb9c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb9cc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005bb9d0: sb $v1, 0x32($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005bb9d4: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5bba04;                           // 0x005bb9d8: bnez $v0, 0x5bba04
    s0 = a0;                                                    // 0x005bb9dc: move $s0, $a0
    v0 = 1;                                                     // 0x005bb9e0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005bb9e4: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x005bb9e8: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005bb9ec: sb $v1, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005bb9f0: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x005bb9f4: sb $v1, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005bb9f8: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bb9fc: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005bba00: swc1 $f0, 0xb4($s0)
label_0x5bba04:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005bba04: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005bba08: lui $v0, 0x72
    v0 = 0x0071a300;  // v0 + -0x5d00                           // 0x005bba0c: addiu $v0, $v0, -0x5d00
    v1 = v1 << 2;                                               // 0x005bba10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bba14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bba18: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005bba1c: jalr $v0
    a0 = s0;                                                    // 0x005bba20: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bba24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bba28: lq $s0, 0($sp)
    return;                                                     // 0x005bba2c: jr $ra
    sp = sp + 0x20;                                             // 0x005bba30: addiu $sp, $sp, 0x20
}