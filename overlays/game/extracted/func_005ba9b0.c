void func_005ba9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ba9b0: addiu $sp, $sp, -0x20
    a2 = 4;                                                     // 0x005ba9b4: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ba9b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba9bc: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005ba9c0: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005ba9c4: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005ba9c8: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005ba9cc: jal 0x6129c0
    s0 = a0;                                                    // 0x005ba9d0: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005ba9d4: lbu $v1, 9($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x005ba9d8: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x5ba9f4;                           // 0x005ba9dc: bnez $v0, 0x5ba9f4
    at = (v1 < 7) ? 1 : 0;                                      // 0x005ba9e0: slti $at, $v1, 7
    if (at == 0) goto label_0x5ba9f4;                           // 0x005ba9e4: beqz $at, 0x5ba9f4
    a0 = s0;                                                    // 0x005ba9e8: move $a0, $s0
    func_005bccf0();  // 5bccf0                                 // 0x005ba9ec: jal 0x5bccf0
    /* nop */                                                   // 0x005ba9f0: nop 
label_0x5ba9f4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ba9f4: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5baa28;                           // 0x005ba9f8: bnez $v0, 0x5baa28
    v1 = 1;                                                     // 0x005ba9fc: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005baa00: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005baa04: sb $v1, 1($s0)
    a0 = s0;                                                    // 0x005baa08: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005baa0c: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005baa10: sb $v0, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005baa14: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005baa18: sb $v0, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005baa1c: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005baa20: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005baa24: swc1 $f0, 0xb4($s0)
label_0x5baa28:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005baa28: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005baa2c: lui $v0, 0x72
    v0 = 0x0071a2e0;  // v0 + -0x5d20                           // 0x005baa30: addiu $v0, $v0, -0x5d20
    v1 = v1 << 2;                                               // 0x005baa34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005baa38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005baa3c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005baa40: jalr $v0
    a0 = s0;                                                    // 0x005baa44: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005baa48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005baa4c: lq $s0, 0($sp)
    return;                                                     // 0x005baa50: jr $ra
    sp = sp + 0x20;                                             // 0x005baa54: addiu $sp, $sp, 0x20
}