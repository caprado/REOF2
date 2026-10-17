void func_006fe490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe490: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe494: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006fe498: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe49c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fe4a0: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006fe4a4: move $a0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe4a8: sd $ra, 0x40($sp)
    s0 = 0;                                                     // 0x006fe4ac: move $s0, $zero
    func_006f8dc0();  // 6f8dc0                                 // 0x006fe4b0: jal 0x6f8dc0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe4b4: sd $s3, 0x30($sp)
    s1 = v0;                                                    // 0x006fe4b8: move $s1, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fe4bc: lw $v0, 0($s2)
    if (v0 <= 0) goto label_0x6fe51c;                           // 0x006fe4c0: blez $v0, 0x6fe51c
    s3 = 0x6c << 16;                                            // 0x006fe4c4: lui $s3, 0x6c
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006fe4c8: lw $v1, 4($s2)
    /* nop */                                                   // 0x006fe4cc: nop 
label_0x6fe4d0:
    v0 = s0 << 2;                                               // 0x006fe4d0: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006fe4d4: addu $v0, $v0, $v1
    func_006fcca0();  // 6fcca0                                 // 0x006fe4d8: jal 0x6fcca0
    a0 = *(int32_t*)(v0);                                       // 0x006fe4dc: lw $a0, 0($v0)
    if (v0 == 0) goto label_0x6fe4f8;                           // 0x006fe4e0: beqz $v0, 0x6fe4f8
    a1 = v0;                                                    // 0x006fe4e4: move $a1, $v0
    func_006f91e8();  // 6f91e8                                 // 0x006fe4e8: jal 0x6f91e8
    a0 = s1;                                                    // 0x006fe4ec: move $a0, $s1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6fe50c; } // 0x006fe4f0: bnezl $v0, 0x6fe50c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe4f4: lw $v0, 0($s2)
label_0x6fe4f8:
    a0 = s1;                                                    // 0x006fe4f8: move $a0, $s1
    func_006f9360();  // 6f9360                                 // 0x006fe4fc: jal 0x6f9360
    a1 = s3 + 0xa8;                                             // 0x006fe500: addiu $a1, $s3, 0xa8
    goto label_0x6fe520;                                        // 0x006fe504: b 0x6fe520
    v0 = 0;                                                     // 0x006fe508: move $v0, $zero
label_0x6fe50c:
    s0 = s0 + 1;                                                // 0x006fe50c: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fe510: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x6fe4d0; }  // 0x006fe514: bnezl $v0, 0x6fe4d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe518: lw $v1, 4($s2)
label_0x6fe51c:
    v0 = s1;                                                    // 0x006fe51c: move $v0, $s1
label_0x6fe520:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe520: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe524: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe528: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe52c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe530: ld $s0, 0($sp)
    return;                                                     // 0x006fe534: jr $ra
    sp = sp + 0x50;                                             // 0x006fe538: addiu $sp, $sp, 0x50
}