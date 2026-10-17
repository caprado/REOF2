void func_0070a2c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070a2c8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0070a2cc: sd $s0, 0($sp)
    s0 = t0;                                                    // 0x0070a2d0: move $s0, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070a2d4: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070a2d8: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070a2dc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0070a2e0: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070a2e4: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x0070a2e8: move $s4, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070a2ec: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0070a2f0: move $s1, $a3
    t0 = 0;                                                     // 0x0070a2f4: move $t0, $zero
    a0 = 0;                                                     // 0x0070a2f8: move $a0, $zero
    a1 = s0;                                                    // 0x0070a2fc: move $a1, $s0
    a2 = 0;                                                     // 0x0070a300: move $a2, $zero
    a3 = s4;                                                    // 0x0070a304: move $a3, $s4
    t1 = s3;                                                    // 0x0070a308: move $t1, $s3
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070a30c: sd $ra, 0x28($sp)
    func_0070a938();  // 70a938                                 // 0x0070a310: jal 0x70a938
    t2 = s2;                                                    // 0x0070a314: move $t2, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70a35c; } // 0x0070a318: bnezl $v0, 0x70a35c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a31c: ld $s0, 0($sp)
    func_00714330();  // 714330                                 // 0x0070a320: jal 0x714330
    a0 = *(int32_t*)(s0);                                       // 0x0070a324: lw $a0, 0($s0)
    v1 = v0;                                                    // 0x0070a328: move $v1, $v0
    v0 = 0x803;                                                 // 0x0070a32c: addiu $v0, $zero, 0x803
    a0 = v1;                                                    // 0x0070a330: move $a0, $v1
    if (v1 == 0) goto label_0x70a358;                           // 0x0070a334: beqz $v1, 0x70a358
    *(uint32_t*)(s1) = v1;                                      // 0x0070a338: sw $v1, 0($s1)
    a1 = s0;                                                    // 0x0070a33c: move $a1, $s0
    a3 = s4;                                                    // 0x0070a340: move $a3, $s4
    a2 = *(int32_t*)(a1);                                       // 0x0070a344: lw $a2, 0($a1)
    t1 = s3;                                                    // 0x0070a348: move $t1, $s3
    t2 = s2;                                                    // 0x0070a34c: move $t2, $s2
    func_0070a938();  // 70a938                                 // 0x0070a350: jal 0x70a938
    t0 = 0;                                                     // 0x0070a354: move $t0, $zero
label_0x70a358:
    s0 = *(int64_t*)(sp);                                       // 0x0070a358: ld $s0, 0($sp)
label_0x70a35c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070a35c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070a360: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070a364: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070a368: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070a36c: ld $ra, 0x28($sp)
    return;                                                     // 0x0070a370: jr $ra
    sp = sp + 0x30;                                             // 0x0070a374: addiu $sp, $sp, 0x30
}