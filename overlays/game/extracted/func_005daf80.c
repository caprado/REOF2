void func_005daf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005daf80: addiu $sp, $sp, -0x20
    a2 = 0x11;                                                  // 0x005daf84: addiu $a2, $zero, 0x11
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005daf88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005daf8c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005daf90: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005daf94: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005daf98: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005daf9c: jal 0x6129c0
    s0 = a0;                                                    // 0x005dafa0: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005dafa4: lbu $v1, 9($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x005dafa8: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x5dafc4;                           // 0x005dafac: bnez $v0, 0x5dafc4
    at = (v1 < 8) ? 1 : 0;                                      // 0x005dafb0: slti $at, $v1, 8
    if (at == 0) goto label_0x5dafc4;                           // 0x005dafb4: beqz $at, 0x5dafc4
    a0 = s0;                                                    // 0x005dafb8: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005dafbc: jal 0x612150
    a1 = 0xfa;                                                  // 0x005dafc0: addiu $a1, $zero, 0xfa
label_0x5dafc4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005dafc4: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5daff4;                           // 0x005dafc8: bnez $v0, 0x5daff4
    v1 = 1;                                                     // 0x005dafcc: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005dafd0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005dafd4: sb $v1, 1($s0)
    at = 0x25 << 16;                                            // 0x005dafd8: lui $at, 0x25
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005dafdc: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005dafe0: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005dafe4: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005dafe8: sb $v0, 0xce7($s0)
    v0 = g_00249cb0;  // Global at 0x00249cb0                   // 0x005dafec: lw $v0, -0x6350($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x005daff0: sw $v0, 0x1a8($s0)
label_0x5daff4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005daff4: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005daff8: lui $v0, 0x72
    v0 = 0x0071c590;  // v0 + -0x3a70                           // 0x005daffc: addiu $v0, $v0, -0x3a70
    v1 = v1 << 2;                                               // 0x005db000: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db004: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005db008: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005db00c: jalr $v0
    a0 = s0;                                                    // 0x005db010: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005db014: lbu $v1, 9($s0)
    if (v1 < 0) goto label_0x5db030;                            // 0x005db018: bltz $v1, 0x5db030
    at = (v1 < 3) ? 1 : 0;                                      // 0x005db01c: slti $at, $v1, 3
    if (at == 0) goto label_0x5db030;                           // 0x005db020: beqz $at, 0x5db030
    a0 = s0;                                                    // 0x005db024: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005db028: jal 0x5b0370
    a1 = s0 + 0xc55;                                            // 0x005db02c: addiu $a1, $s0, 0xc55
label_0x5db030:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db030: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005db034: lq $s0, 0($sp)
    return;                                                     // 0x005db038: jr $ra
    sp = sp + 0x20;                                             // 0x005db03c: addiu $sp, $sp, 0x20
}