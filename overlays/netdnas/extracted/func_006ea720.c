void func_006ea720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ea720: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ea724: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ea728: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ea72c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea730: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea734: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006ea738: lw $v0, 0x94($v1)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0xac); goto label_0x6ea75c; }  // 0x006ea73c: bnezl $v0, 0x6ea75c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea740: lw $v0, 0xac($v1)
    func_006ea7f0();  // 6ea7f0                                 // 0x006ea744: jal 0x6ea7f0
    a1 = *(int32_t*)((s0) + 0x114);                             // 0x006ea748: lw $a1, 0x114($s0)
    if (v0 == 0) goto label_0x6ea7c0;                           // 0x006ea74c: beqz $v0, 0x6ea7c0
    a0 = 0x14;                                                  // 0x006ea750: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea754: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xac);                              // 0x006ea758: lw $v0, 0xac($v1)
label_0x6ea75c:
    if (v0 != 0) { v1 = *(int32_t*)((v1) + 0x94); goto label_0x6ea7b4; }  // 0x006ea75c: bnezl $v0, 0x6ea7b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea760: lw $v1, 0x94($v1)
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006ea764: lw $a0, 0x110($s0)
    v0 = a0 + -1;                                               // 0x006ea768: addiu $v0, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)0x4000) ? 1 : 0;             // 0x006ea76c: sltiu $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6ea788;                           // 0x006ea770: bnez $v0, 0x6ea788
    s1 = a0 + 0x39;                                             // 0x006ea774: addiu $s1, $a0, 0x39
    v0 = 0x4000;                                                // 0x006ea778: addiu $v0, $zero, 0x4000
    a0 = 0x4000;                                                // 0x006ea77c: addiu $a0, $zero, 0x4000
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x006ea780: sw $v0, 0x110($s0)
    s1 = a0 + 0x39;                                             // 0x006ea784: addiu $s1, $a0, 0x39
label_0x6ea788:
    func_006e0128();  // 6e0128                                 // 0x006ea788: jal 0x6e0128
    a0 = s1;                                                    // 0x006ea78c: move $a0, $s1
    v1 = v0;                                                    // 0x006ea790: move $v1, $v0
    if (v1 == 0) goto label_0x6ea7c0;                           // 0x006ea794: beqz $v1, 0x6ea7c0
    a0 = 0x14;                                                  // 0x006ea798: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea79c: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xac) = v1;                             // 0x006ea7a0: sw $v1, 0xac($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7a4: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0xb0) = s1;                             // 0x006ea7a8: sw $s1, 0xb0($v1)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7ac: lw $v1, 0x54($s0)
    v1 = *(int32_t*)((v1) + 0x94);                              // 0x006ea7b0: lw $v1, 0x94($v1)
label_0x6ea7b4:
    v0 = 1;                                                     // 0x006ea7b4: addiu $v0, $zero, 1
    goto label_0x6ea7d8;                                        // 0x006ea7b8: b 0x6ea7d8
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006ea7bc: sw $v1, 0x48($s0)
label_0x6ea7c0:
    a1 = 0x9d;                                                  // 0x006ea7c0: addiu $a1, $zero, 0x9d
    a2 = 0x21;                                                  // 0x006ea7c4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ea7c8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ea7cc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ea7d0: move $t0, $zero
    v0 = 0;                                                     // 0x006ea7d4: move $v0, $zero
label_0x6ea7d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ea7d8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea7dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea7e0: ld $s0, 0($sp)
    return;                                                     // 0x006ea7e4: jr $ra
    sp = sp + 0x30;                                             // 0x006ea7e8: addiu $sp, $sp, 0x30
}