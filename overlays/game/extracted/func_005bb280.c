void func_005bb280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bb280: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bb284: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb288: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005bb28c: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5bb2c0;                           // 0x005bb290: bnez $v0, 0x5bb2c0
    s0 = a0;                                                    // 0x005bb294: move $s0, $a0
    v1 = 1;                                                     // 0x005bb298: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005bb29c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005bb2a0: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005bb2a4: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005bb2a8: sb $v0, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005bb2ac: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005bb2b0: sb $v0, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005bb2b4: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bb2b8: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005bb2bc: swc1 $f0, 0xb4($s0)
label_0x5bb2c0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005bb2c0: lbu $v1, 9($s0)
    v0 = 0x00249828;  // gp-0x78c8                              // 0x005bb2c4: addiu $v0, $gp, -0x78c8
    v1 = v1 << 2;                                               // 0x005bb2c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bb2cc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bb2d0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005bb2d4: jalr $v0
    a0 = s0;                                                    // 0x005bb2d8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb2dc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bb2e0: lq $s0, 0($sp)
    return;                                                     // 0x005bb2e4: jr $ra
    sp = sp + 0x20;                                             // 0x005bb2e8: addiu $sp, $sp, 0x20
}