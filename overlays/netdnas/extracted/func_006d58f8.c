void func_006d58f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d58f8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d58fc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d5900: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006d5904: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d5908: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006d590c: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d5910: sd $s2, 0x30($sp)
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d5914: sw $zero, 0xa0($s0)
    a0 = *(int64_t*)((s0) + 0x30);                              // 0x006d5918: ld $a0, 0x30($s0)
    a1 = *(uint32_t*)((s0) + 0xc);                              // 0x006d591c: lwu $a1, 0xc($s0)
    func_001104e8();  // 1104e8                                 // 0x006d5920: jal 0x1104e8
    a0 = a0 << 8;  // 64-bit                                    // 0x006d5924: dsll $a0, $a0, 8
    v1 = *(int64_t*)((s0) + 0x20);                              // 0x006d5928: ld $v1, 0x20($s0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d592c: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d5944;                           // 0x006d5930: bnez $v0, 0x6d5944
    a0 = s0;                                                    // 0x006d5934: move $a0, $s0
    func_006d5b98();  // 6d5b98                                 // 0x006d5938: jal 0x6d5b98
    a0 = s0;                                                    // 0x006d593c: move $a0, $s0
    a0 = s0;                                                    // 0x006d5940: move $a0, $s0
label_0x6d5944:
    a1 = s1;                                                    // 0x006d5944: move $a1, $s1
    func_006d5e38();  // 6d5e38                                 // 0x006d5948: jal 0x6d5e38
    a2 = sp;                                                    // 0x006d594c: move $a2, $sp
    s2 = v0;                                                    // 0x006d5950: move $s2, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006d5954: lw $v0, 0($s2)
    if (v0 != 0) { a0 = *(int32_t*)(v0); goto label_0x6d59b8; } // 0x006d5958: bnezl $v0, 0x6d59b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d595c: lw $a0, 0($v0)
    func_006e0128();  // 6e0128                                 // 0x006d5960: jal 0x6e0128
    a0 = 0x10;                                                  // 0x006d5964: addiu $a0, $zero, 0x10
    v1 = v0;                                                    // 0x006d5968: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)(v1) = s1; goto label_0x6d5988; }  // 0x006d596c: bnezl $v1, 0x6d5988
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5970: sw $s1, 0($v1)
    v1 = *(int32_t*)((s0) + 0xa0);                              // 0x006d5974: lw $v1, 0xa0($s0)
    v0 = 0;                                                     // 0x006d5978: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d597c: addiu $v1, $v1, 1
    goto label_0x6d59cc;                                        // 0x006d5980: b 0x6d59cc
    *(uint32_t*)((s0) + 0xa0) = v1;                             // 0x006d5984: sw $v1, 0xa0($s0)
label_0x6d5988:
    a0 = 0;                                                     // 0x006d5988: move $a0, $zero
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006d598c: sw $zero, 4($v1)
    v0 = *(int64_t*)(sp);                                       // 0x006d5990: ld $v0, 0($sp)
    *(uint64_t*)((v1) + 8) = v0;                                // 0x006d5994: sd $v0, 8($v1)
    *(uint32_t*)(s2) = v1;                                      // 0x006d5998: sw $v1, 0($s2)
    v0 = *(int64_t*)((s0) + 0x68);                              // 0x006d599c: ld $v0, 0x68($s0)
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006d59a0: ld $v1, 0x30($s0)
    v0 = v0 + 1;                                                // 0x006d59a4: daddiu $v0, $v0, 1
    v1 = v1 + 1;                                                // 0x006d59a8: daddiu $v1, $v1, 1
    *(uint64_t*)((s0) + 0x68) = v0;                             // 0x006d59ac: sd $v0, 0x68($s0)
    goto label_0x6d59c8;                                        // 0x006d59b0: b 0x6d59c8
    *(uint64_t*)((s0) + 0x30) = v1;                             // 0x006d59b4: sd $v1, 0x30($s0)
label_0x6d59b8:
    *(uint32_t*)(v0) = s1;                                      // 0x006d59b8: sw $s1, 0($v0)
    v0 = *(int64_t*)((s0) + 0x70);                              // 0x006d59bc: ld $v0, 0x70($s0)
    v0 = v0 + 1;                                                // 0x006d59c0: daddiu $v0, $v0, 1
    *(uint64_t*)((s0) + 0x70) = v0;                             // 0x006d59c4: sd $v0, 0x70($s0)
label_0x6d59c8:
    v0 = a0;                                                    // 0x006d59c8: move $v0, $a0
label_0x6d59cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d59cc: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d59d0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d59d4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d59d8: ld $s0, 0x10($sp)
    return;                                                     // 0x006d59dc: jr $ra
    sp = sp + 0x50;                                             // 0x006d59e0: addiu $sp, $sp, 0x50
}