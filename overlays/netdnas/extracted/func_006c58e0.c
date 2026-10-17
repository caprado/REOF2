void func_006c58e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c58e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c58e4: sd $s4, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c58e8: sd $s0, 0($sp)
    s4 = a2;                                                    // 0x006c58ec: move $s4, $a2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c58f0: sd $s5, 0x50($sp)
    s0 = t0;                                                    // 0x006c58f4: move $s0, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c58f8: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006c58fc: move $s5, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5900: sd $s1, 0x10($sp)
    s3 = a0;                                                    // 0x006c5904: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c5908: sd $ra, 0x60($sp)
    s1 = a3;                                                    // 0x006c590c: move $s1, $a3
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x006c5910: slt $v0, $s4, $s0
    if (v0 == 0) goto label_0x6c5934;                           // 0x006c5914: beqz $v0, 0x6c5934
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5918: sd $s2, 0x20($sp)
    v0 = s4;                                                    // 0x006c591c: move $v0, $s4
    v1 = s5;                                                    // 0x006c5920: move $v1, $s5
    s4 = s0;                                                    // 0x006c5924: move $s4, $s0
    s5 = s1;                                                    // 0x006c5928: move $s5, $s1
    s0 = v0;                                                    // 0x006c592c: move $s0, $v0
    s1 = v1;                                                    // 0x006c5930: move $s1, $v1
label_0x6c5934:
    v0 = s4 << 3;                                               // 0x006c5934: sll $v0, $s4, 3
    a3 = *(int64_t*)(s1);                                       // 0x006c5938: ld $a3, 0($s1)
    s2 = s3 + v0;                                               // 0x006c593c: addu $s2, $s3, $v0
    a0 = s3;                                                    // 0x006c5940: move $a0, $s3
    a1 = s5;                                                    // 0x006c5944: move $a1, $s5
    func_006c66b0();  // 6c66b0                                 // 0x006c5948: jal 0x6c66b0
    a2 = s4;                                                    // 0x006c594c: move $a2, $s4
    *(uint64_t*)(s2) = v0;                                      // 0x006c5950: sd $v0, 0($s2)
    /* nop */                                                   // 0x006c5954: nop 
label_0x6c5958:
    s0 = s0 + -1;                                               // 0x006c5958: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c59ec;                           // 0x006c595c: blez $s0, 0x6c59ec
    a0 = s3 + 8;                                                // 0x006c5960: addiu $a0, $s3, 8
    a3 = *(int64_t*)((s1) + 8);                                 // 0x006c5964: ld $a3, 8($s1)
    a1 = s5;                                                    // 0x006c5968: move $a1, $s5
    func_006c6338();  // 6c6338                                 // 0x006c596c: jal 0x6c6338
    a2 = s4;                                                    // 0x006c5970: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c5974: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c59ec;                           // 0x006c5978: blez $s0, 0x6c59ec
    *(uint64_t*)((s2) + 8) = v0;                                // 0x006c597c: sd $v0, 8($s2)
    a3 = *(int64_t*)((s1) + 0x10);                              // 0x006c5980: ld $a3, 0x10($s1)
    a0 = s3 + 0x10;                                             // 0x006c5984: addiu $a0, $s3, 0x10
    a1 = s5;                                                    // 0x006c5988: move $a1, $s5
    func_006c6338();  // 6c6338                                 // 0x006c598c: jal 0x6c6338
    a2 = s4;                                                    // 0x006c5990: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c5994: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c59ec;                           // 0x006c5998: blez $s0, 0x6c59ec
    *(uint64_t*)((s2) + 0x10) = v0;                             // 0x006c599c: sd $v0, 0x10($s2)
    a3 = *(int64_t*)((s1) + 0x18);                              // 0x006c59a0: ld $a3, 0x18($s1)
    a0 = s3 + 0x18;                                             // 0x006c59a4: addiu $a0, $s3, 0x18
    a1 = s5;                                                    // 0x006c59a8: move $a1, $s5
    func_006c6338();  // 6c6338                                 // 0x006c59ac: jal 0x6c6338
    a2 = s4;                                                    // 0x006c59b0: move $a2, $s4
    s0 = s0 + -1;                                               // 0x006c59b4: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c59ec;                           // 0x006c59b8: blez $s0, 0x6c59ec
    *(uint64_t*)((s2) + 0x18) = v0;                             // 0x006c59bc: sd $v0, 0x18($s2)
    v0 = s3 + 0x20;                                             // 0x006c59c0: addiu $v0, $s3, 0x20
    a3 = *(int64_t*)((s1) + 0x20);                              // 0x006c59c4: ld $a3, 0x20($s1)
    a0 = v0;                                                    // 0x006c59c8: move $a0, $v0
    a1 = s5;                                                    // 0x006c59cc: move $a1, $s5
    a2 = s4;                                                    // 0x006c59d0: move $a2, $s4
    func_006c6338();  // 6c6338                                 // 0x006c59d4: jal 0x6c6338
    s3 = v0;                                                    // 0x006c59d8: move $s3, $v0
    s1 = s1 + 0x20;                                             // 0x006c59dc: addiu $s1, $s1, 0x20
    *(uint64_t*)((s2) + 0x20) = v0;                             // 0x006c59e0: sd $v0, 0x20($s2)
    goto label_0x6c5958;                                        // 0x006c59e4: b 0x6c5958
    s2 = s2 + 0x20;                                             // 0x006c59e8: addiu $s2, $s2, 0x20
label_0x6c59ec:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c59ec: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c59f0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c59f4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c59f8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c59fc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5a00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5a04: ld $s0, 0($sp)
    return;                                                     // 0x006c5a08: jr $ra
    sp = sp + 0x70;                                             // 0x006c5a0c: addiu $sp, $sp, 0x70
}