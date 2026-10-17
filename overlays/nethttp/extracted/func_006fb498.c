void func_006fb498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fb498: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb49c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb4a0: sd $s3, 0x30($sp)
    s1 = a1;                                                    // 0x006fb4a4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb4a8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fb4ac: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fb4b0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fb4b4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fb4b8: sd $ra, 0x40($sp)
    func_006c9b40();  // 6c9b40                                 // 0x006fb4bc: jal 0x6c9b40
    *(uint8_t*)(s1) = 0;                                        // 0x006fb4c0: sb $zero, 0($s1)
    func_006c2888();  // 6c2888                                 // 0x006fb4c4: jal 0x6c2888
    a0 = v0;                                                    // 0x006fb4c8: move $a0, $v0
    s0 = v0;                                                    // 0x006fb4cc: move $s0, $v0
    if (s0 == 0) goto label_0x6fb51c;                           // 0x006fb4d0: beqz $s0, 0x6fb51c
    v0 = 0;                                                     // 0x006fb4d4: move $v0, $zero
    func_006fb568();  // 6fb568                                 // 0x006fb4d8: jal 0x6fb568
    a0 = s2;                                                    // 0x006fb4dc: move $a0, $s2
    a1 = v0;                                                    // 0x006fb4e0: move $a1, $v0
    func_006f9928();  // 6f9928                                 // 0x006fb4e4: jal 0x6f9928
    a0 = s0;                                                    // 0x006fb4e8: move $a0, $s0
    if (v0 == 0) goto label_0x6fb510;                           // 0x006fb4ec: beqz $v0, 0x6fb510
    a2 = s3;                                                    // 0x006fb4f0: move $a2, $s3
    a0 = s0;                                                    // 0x006fb4f4: move $a0, $s0
    func_006c2d48();  // 6c2d48                                 // 0x006fb4f8: jal 0x6c2d48
    a1 = s1;                                                    // 0x006fb4fc: move $a1, $s1
    func_006c29d0();  // 6c29d0                                 // 0x006fb500: jal 0x6c29d0
    a0 = s0;                                                    // 0x006fb504: move $a0, $s0
    goto label_0x6fb51c;                                        // 0x006fb508: b 0x6fb51c
    v0 = s1;                                                    // 0x006fb50c: move $v0, $s1
label_0x6fb510:
    func_006c29d0();  // 6c29d0                                 // 0x006fb510: jal 0x6c29d0
    a0 = s0;                                                    // 0x006fb514: move $a0, $s0
    v0 = 0;                                                     // 0x006fb518: move $v0, $zero
label_0x6fb51c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb51c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fb520: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb524: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb528: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb52c: ld $s0, 0($sp)
    return;                                                     // 0x006fb530: jr $ra
    sp = sp + 0x50;                                             // 0x006fb534: addiu $sp, $sp, 0x50
}