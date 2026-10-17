void func_001726f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001726f8: addiu $sp, $sp, -0x10
    t0 = 1;                                                     // 0x001726fc: addiu $t0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00172700: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00172704: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00172708: sd $ra, 8($sp)
    a1 = s0 + 0x9a0;                                            // 0x0017270c: addiu $a1, $s0, 0x9a0
    a2 = 2;                                                     // 0x00172710: addiu $a2, $zero, 2
    a3 = 2;                                                     // 0x00172714: addiu $a3, $zero, 2
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x00172718: lw $v0, 0x18($a1)
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x0017271c: lw $v1, 0x14($a1)
    v0 = v0 ^ t0;                                               // 0x00172720: xor $v0, $v0, $t0
    a1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00172724: sltiu $a1, $v0, 1
    v1 = v1 ^ t0;                                               // 0x00172728: xor $v1, $v1, $t0
    v0 = a1 | 2;                                                // 0x0017272c: ori $v0, $a1, 2
    if (v1 == 0) a1 = v0;                                       // 0x00172730: movz $a1, $v0, $v1
    if (a1 == a2) goto label_0x17276c;                          // 0x00172734: beq $a1, $a2, 0x17276c
    v0 = ((unsigned)a1 < (unsigned)3) ? 1 : 0;                  // 0x00172738: sltiu $v0, $a1, 3
    if (v0 == 0) { v0 = 3; goto label_0x172758; }               // 0x0017273c: beqzl $v0, 0x172758
    /* (delay slot executed only when the branch above is taken) */  // 0x00172740: addiu $v0, $zero, 3
    if (a1 == t0) goto label_0x17276c;                          // 0x00172744: beq $a1, $t0, 0x17276c
    a3 = 1;                                                     // 0x00172748: addiu $a3, $zero, 1
    goto label_0x17276c;                                        // 0x0017274c: b 0x17276c
    a3 = 3;                                                     // 0x00172750: addiu $a3, $zero, 3
    /* nop */                                                   // 0x00172754: nop 
label_0x172758:
    if (a1 != v0) goto label_0x17276c;                          // 0x00172758: bne $a1, $v0, 0x17276c
    a3 = 3;                                                     // 0x0017275c: addiu $a3, $zero, 3
    func_001752e8();  // 1752e8                                 // 0x00172760: jal 0x1752e8
    a1 = 0x19;                                                  // 0x00172764: addiu $a1, $zero, 0x19
    a3 = v0;                                                    // 0x00172768: move $a3, $v0
label_0x17276c:
    a0 = s0;                                                    // 0x0017276c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00172770: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00172774: ld $ra, 8($sp)
    a2 = a3;                                                    // 0x00172778: move $a2, $a3
    a1 = 0x19;                                                  // 0x0017277c: addiu $a1, $zero, 0x19
    return func_00175120();  // Tail call                       // 0x00172780: j 0x175120
    sp = sp + 0x10;                                             // 0x00172784: addiu $sp, $sp, 0x10
}