void func_00700748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00700748: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070074c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700750: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00700754: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00700758: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x0070075c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700760: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x700774;                           // 0x00700764: bnez $s1, 0x700774
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700768: sd $s0, 0x10($sp)
    goto label_0x7007f0;                                        // 0x0070076c: b 0x7007f0
    v0 = 0;                                                     // 0x00700770: move $v0, $zero
label_0x700774:
    a0 = *(int32_t*)(s1);                                       // 0x00700774: lw $a0, 0($s1)
    func_006fe540();  // 6fe540                                 // 0x00700778: jal 0x6fe540
    a1 = 0;                                                     // 0x0070077c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700780: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x00700784: move $s0, $v0
    func_006bcdd0();  // 6bcdd0                                 // 0x00700788: jal 0x6bcdd0
    a1 = 0;                                                     // 0x0070078c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x00700790: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x00700794: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00700798: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x0070079c: jal 0x6bf418
    a2 = 0x10;                                                  // 0x007007a0: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x7007f0;                           // 0x007007a4: beqz $s2, 0x7007f0
    s3 = v0;                                                    // 0x007007a8: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x007007ac: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x007007b0: move $a2, $s0
    a0 = sp;                                                    // 0x007007b4: move $a0, $sp
    a1 = 1;                                                     // 0x007007b8: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x007007bc: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x007007c0: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x007007c4: jal 0x6bf270
    t0 = 0;                                                     // 0x007007c8: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x007007cc: lw $a0, 0($s1)
    func_006fe540();  // 6fe540                                 // 0x007007d0: jal 0x6fe540
    a1 = sp;                                                    // 0x007007d4: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x007007d8: lw $a0, 4($s1)
    func_006bcdd0();  // 6bcdd0                                 // 0x007007dc: jal 0x6bcdd0
    a1 = sp;                                                    // 0x007007e0: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x007007e4: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x007007e8: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x007007ec: sw $v1, 0($s2)
label_0x7007f0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007007f0: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x007007f4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x007007f8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x007007fc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700800: ld $s0, 0x10($sp)
    return;                                                     // 0x00700804: jr $ra
    sp = sp + 0x60;                                             // 0x00700808: addiu $sp, $sp, 0x60
}