void func_006cc180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cc180: addiu $sp, $sp, -0x60
    v0 = 0x71 << 16;                                            // 0x006cc184: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cc188: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cc18c: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006cc190: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cc194: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cc198: move $s1, $a2
    v0 = *(int32_t*)((v0) + -0xb90);                            // 0x006cc19c: lw $v0, -0xb90($v0)
    s0 = a1;                                                    // 0x006cc1a0: move $s0, $a1
    if (v0 != 0) goto label_0x6cc1cc;                           // 0x006cc1a4: bnez $v0, 0x6cc1cc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cc1a8: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cc1ac: addiu $a0, $zero, 0x1a
    a1 = 0x74;                                                  // 0x006cc1b0: addiu $a1, $zero, 0x74
    a2 = 0xe;                                                   // 0x006cc1b4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc1b8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc1bc: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc1c0: move $t0, $zero
    goto label_0x6cc200;                                        // 0x006cc1c4: b 0x6cc200
    v0 = 0;                                                     // 0x006cc1c8: move $v0, $zero
label_0x6cc1cc:
    /* call function at address in v0 */                        // 0x006cc1cc: jalr $v0
    a1 = sp;                                                    // 0x006cc1d0: move $a1, $sp
    a1 = v0;                                                    // 0x006cc1d4: move $a1, $v0
    v0 = 1;                                                     // 0x006cc1d8: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cc200;                          // 0x006cc1dc: bne $a1, $v0, 0x6cc200
    v0 = a1;                                                    // 0x006cc1e0: move $v0, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006cc1e4: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc1e8: lw $a0, 0x10($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc1ec: sw $v0, 0($s0)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cc1f0: ld $v1, 8($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x006cc1f4: sw $a0, 0($s1)
    *(uint64_t*)(s2) = v1;                                      // 0x006cc1f8: sd $v1, 0($s2)
    v0 = a1;                                                    // 0x006cc1fc: move $v0, $a1
label_0x6cc200:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cc200: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cc204: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cc208: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cc20c: ld $s0, 0x20($sp)
    return;                                                     // 0x006cc210: jr $ra
    sp = sp + 0x60;                                             // 0x006cc214: addiu $sp, $sp, 0x60
}