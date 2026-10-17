void func_0070c668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070c668: addiu $sp, $sp, -0x40
    v0 = 0x10c;                                                 // 0x0070c66c: addiu $v0, $zero, 0x10c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070c670: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0070c674: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070c678: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0070c67c: move $s2, $a2
    v1 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x0070c680: sltu $v1, $s2, $s0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070c684: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070c688: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0070c68c: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070c690: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x0070c694: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0070c698: sd $ra, 0x38($sp)
    if (v1 != 0) goto label_0x70c740;                           // 0x0070c69c: bnez $v1, 0x70c740
    s1 = t0;                                                    // 0x0070c6a0: move $s1, $t0
    func_0070c298();  // 70c298                                 // 0x0070c6a4: jal 0x70c298
    /* nop */                                                   // 0x0070c6a8: nop 
    a0 = v0;                                                    // 0x0070c6ac: move $a0, $v0
    v0 = 0x10c;                                                 // 0x0070c6b0: addiu $v0, $zero, 0x10c
    v1 = a0 + 7;                                                // 0x0070c6b4: addiu $v1, $a0, 7
    a0 = a0 + 0xe;                                              // 0x0070c6b8: addiu $a0, $a0, 0xe
    a1 = (v1 < 0) ? 1 : 0;                                      // 0x0070c6bc: slti $a1, $v1, 0
    if (a1 != 0) v1 = a0;                                       // 0x0070c6c0: movn $v1, $a0, $a1
    v1 = v1 >> 3;                                               // 0x0070c6c4: sra $v1, $v1, 3
    a0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x0070c6c8: sltu $a0, $s0, $v1
    if (a0 != 0) goto label_0x70c740;                           // 0x0070c6cc: bnez $a0, 0x70c740
    *(uint32_t*)(sp) = v1;                                      // 0x0070c6d0: sw $v1, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x0070c6d4: sltu $v0, $v1, $s0
    if (v0 == 0) { a0 = s3; goto label_0x70c730; }              // 0x0070c6d8: beqzl $v0, 0x70c730
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c6dc: move $a0, $s3
    v0 = s0 - v1;                                               // 0x0070c6e0: subu $v0, $s0, $v1
    if (v0 <= 0) goto label_0x70c70c;                           // 0x0070c6e4: blez $v0, 0x70c70c
    a0 = 0;                                                     // 0x0070c6e8: move $a0, $zero
    a1 = v0;                                                    // 0x0070c6ec: move $a1, $v0
label_0x70c6f0:
    v1 = s1 + a0;                                               // 0x0070c6f0: addu $v1, $s1, $a0
    a0 = a0 + 1;                                                // 0x0070c6f4: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x0070c6f8: slt $v0, $a0, $a1
    /* nop */                                                   // 0x0070c6fc: nop 
    /* nop */                                                   // 0x0070c700: nop 
    if (v0 != 0) goto label_0x70c6f0;                           // 0x0070c704: bnez $v0, 0x70c6f0
    *(uint8_t*)(v1) = 0;                                        // 0x0070c708: sb $zero, 0($v1)
label_0x70c70c:
    *(uint32_t*)(s4) = s0;                                      // 0x0070c70c: sw $s0, 0($s4)
    a3 = s1 + a0;                                               // 0x0070c710: addu $a3, $s1, $a0
    a1 = s2;                                                    // 0x0070c714: move $a1, $s2
    a2 = sp;                                                    // 0x0070c718: move $a2, $sp
    func_0070c760();  // 70c760                                 // 0x0070c71c: jal 0x70c760
    a0 = s3;                                                    // 0x0070c720: move $a0, $s3
    goto label_0x70c744;                                        // 0x0070c724: b 0x70c744
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070c728: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0070c72c: nop 
label_0x70c730:
    a1 = s2;                                                    // 0x0070c730: move $a1, $s2
    a2 = s4;                                                    // 0x0070c734: move $a2, $s4
    func_0070c760();  // 70c760                                 // 0x0070c738: jal 0x70c760
    a3 = s1;                                                    // 0x0070c73c: move $a3, $s1
label_0x70c740:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070c740: ld $s0, 0x10($sp)
label_0x70c744:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070c744: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070c748: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070c74c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070c750: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0070c754: ld $ra, 0x38($sp)
    return;                                                     // 0x0070c758: jr $ra
    sp = sp + 0x40;                                             // 0x0070c75c: addiu $sp, $sp, 0x40
}