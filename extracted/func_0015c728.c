void func_0015c728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015c728: addiu $sp, $sp, -0x30
    a1 = 8;                                                     // 0x0015c72c: addiu $a1, $zero, 8
    *(uint64_t*)(sp) = s0;                                      // 0x0015c730: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0015c734: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015c738: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0015c73c: move $s1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015c740: sd $s3, 0x18($sp)
    s0 = lo = (uint64_t)s0 * s1; hi = high32;                   // 0x0015c744: mult $s0, $s0, $s1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0015c748: sd $ra, 0x20($sp)
    a2 = 0;                                                     // 0x0015c74c: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015c750: sd $s2, 0x10($sp)
    s2 = *(int32_t*)((a0) + 0x40);                              // 0x0015c754: lw $s2, 0x40($a0)
    func_00174ff8();  // 174ff8                                 // 0x0015c758: jal 0x174ff8
    a0 = s2;                                                    // 0x0015c75c: move $a0, $s2
    a0 = s2;                                                    // 0x0015c760: move $a0, $s2
    a1 = 1;                                                     // 0x0015c764: addiu $a1, $zero, 1
    func_00174ff8();  // 174ff8                                 // 0x0015c768: jal 0x174ff8
    a2 = 1;                                                     // 0x0015c76c: addiu $a2, $zero, 1
    a0 = s2;                                                    // 0x0015c770: move $a0, $s2
    a1 = 0;                                                     // 0x0015c774: move $a1, $zero
    func_00174ff8();  // 174ff8                                 // 0x0015c778: jal 0x174ff8
    a2 = 0;                                                     // 0x0015c77c: move $a2, $zero
    a0 = s2;                                                    // 0x0015c780: move $a0, $s2
    a2 = 4;                                                     // 0x0015c784: addiu $a2, $zero, 4
    func_00174ff8();  // 174ff8                                 // 0x0015c788: jal 0x174ff8
    a1 = 0x17;                                                  // 0x0015c78c: addiu $a1, $zero, 0x17
    a0 = s0 << 5;                                               // 0x0015c790: sll $a0, $s0, 5
    a0 = a0 - s0;                                               // 0x0015c794: subu $a0, $a0, $s0
    a0 = a0 << 2;                                               // 0x0015c798: sll $a0, $a0, 2
    a0 = a0 + s0;                                               // 0x0015c79c: addu $a0, $a0, $s0
    func_00111f90();  // 111f90                                 // 0x0015c7a0: jal 0x111f90
    a0 = a0 << 3;                                               // 0x0015c7a4: sll $a0, $a0, 3
    a1 = 0 | 0xff80;                                            // 0x0015c7a8: ori $a1, $zero, 0xff80
    a1 = (int64_t)a1 << 0x2e;                                   // 0x0015c7ac: dsll32 $a1, $a1, 0xe
    func_00111998();  // 111998                                 // 0x0015c7b0: jal 0x111998
    a0 = v0;                                                    // 0x0015c7b4: move $a0, $v0
    s3 = v0;                                                    // 0x0015c7b8: move $s3, $v0
    func_00112048();  // 112048                                 // 0x0015c7bc: jal 0x112048
    a0 = s3;                                                    // 0x0015c7c0: move $a0, $s3
    s0 = v0;                                                    // 0x0015c7c4: move $s0, $v0
    a0 = s0;                                                    // 0x0015c7c8: move $a0, $s0
    func_00111f90();  // 111f90                                 // 0x0015c7cc: jal 0x111f90
    s1 = s0;                                                    // 0x0015c7d0: move $s1, $s0
    a1 = s3;                                                    // 0x0015c7d4: move $a1, $s3
    a0 = v0;                                                    // 0x0015c7d8: move $a0, $v0
    func_00111f40();  // 111f40                                 // 0x0015c7dc: jal 0x111f40
    s0 = s0 + -1;                                               // 0x0015c7e0: addiu $s0, $s0, -1
    a1 = 0x2d;                                                  // 0x0015c7e4: addiu $a1, $zero, 0x2d
    v0 = (0 < v0) ? 1 : 0;                                      // 0x0015c7e8: slt $v0, $zero, $v0
    a0 = s2;                                                    // 0x0015c7ec: move $a0, $s2
    if (v0 != 0) s1 = s0;                                       // 0x0015c7f0: movn $s1, $s0, $v0
    func_00174ff8();  // 174ff8                                 // 0x0015c7f4: jal 0x174ff8
    a2 = s1;                                                    // 0x0015c7f8: move $a2, $s1
    a0 = s2;                                                    // 0x0015c7fc: move $a0, $s2
    a2 = s1;                                                    // 0x0015c800: move $a2, $s1
    func_00174ff8();  // 174ff8                                 // 0x0015c804: jal 0x174ff8
    a1 = 0x2c;                                                  // 0x0015c808: addiu $a1, $zero, 0x2c
    a0 = s2;                                                    // 0x0015c80c: move $a0, $s2
    a2 = s1;                                                    // 0x0015c810: move $a2, $s1
    func_00174ff8();  // 174ff8                                 // 0x0015c814: jal 0x174ff8
    a1 = 0x2a;                                                  // 0x0015c818: addiu $a1, $zero, 0x2a
    a0 = s2;                                                    // 0x0015c81c: move $a0, $s2
    a1 = 0xf;                                                   // 0x0015c820: addiu $a1, $zero, 0xf
    func_00174ff8();  // 174ff8                                 // 0x0015c824: jal 0x174ff8
    a2 = 2;                                                     // 0x0015c828: addiu $a2, $zero, 2
    a0 = s2;                                                    // 0x0015c82c: move $a0, $s2
    a1 = 0x33;                                                  // 0x0015c830: addiu $a1, $zero, 0x33
    func_00174ff8();  // 174ff8                                 // 0x0015c834: jal 0x174ff8
    a2 = 0;                                                     // 0x0015c838: move $a2, $zero
    a0 = s2;                                                    // 0x0015c83c: move $a0, $s2
    a1 = 0xe;                                                   // 0x0015c840: addiu $a1, $zero, 0xe
    func_00174ff8();  // 174ff8                                 // 0x0015c844: jal 0x174ff8
    a2 = 0;                                                     // 0x0015c848: move $a2, $zero
    a0 = s2;                                                    // 0x0015c84c: move $a0, $s2
    a1 = 0x1c;                                                  // 0x0015c850: addiu $a1, $zero, 0x1c
    func_00174ff8();  // 174ff8                                 // 0x0015c854: jal 0x174ff8
    a2 = 0;                                                     // 0x0015c858: move $a2, $zero
    a0 = s2;                                                    // 0x0015c85c: move $a0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x0015c860: ld $s0, 0($sp)
    a1 = 5;                                                     // 0x0015c864: addiu $a1, $zero, 5
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c868: ld $s1, 8($sp)
    a2 = 0;                                                     // 0x0015c86c: move $a2, $zero
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015c870: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015c874: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015c878: ld $ra, 0x20($sp)
    return func_0016bb88();  // Tail call                       // 0x0015c87c: j 0x16bb88
    sp = sp + 0x30;                                             // 0x0015c880: addiu $sp, $sp, 0x30
}