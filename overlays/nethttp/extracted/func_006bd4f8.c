void func_006bd4f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd4f8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006bd4fc: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bd500: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006bd504: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bd508: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006bd50c: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bd510: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006bd514: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bd518: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd51c: sd $ra, 0x50($sp)
    func_006c9190();  // 6c9190                                 // 0x006bd520: jal 0x6c9190
    s0 = a2;                                                    // 0x006bd524: move $s0, $a2
    func_006c2888();  // 6c2888                                 // 0x006bd528: jal 0x6c2888
    a0 = v0;                                                    // 0x006bd52c: move $a0, $v0
    s1 = v0;                                                    // 0x006bd530: move $s1, $v0
    if (s1 != 0) goto label_0x6bd55c;                           // 0x006bd534: bnez $s1, 0x6bd55c
    a3 = s0;                                                    // 0x006bd538: move $a3, $s0
    a0 = 0xd;                                                   // 0x006bd53c: addiu $a0, $zero, 0xd
    a1 = 0x69;                                                  // 0x006bd540: addiu $a1, $zero, 0x69
    a2 = 0x807;                                                 // 0x006bd544: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006bd548: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd54c: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd550: move $t0, $zero
    goto label_0x6bd590;                                        // 0x006bd554: b 0x6bd590
    v0 = 0;                                                     // 0x006bd558: move $v0, $zero
label_0x6bd55c:
    a0 = s1;                                                    // 0x006bd55c: move $a0, $s1
    a1 = 0x6a;                                                  // 0x006bd560: addiu $a1, $zero, 0x6a
    func_006c2e70();  // 6c2e70                                 // 0x006bd564: jal 0x6c2e70
    a2 = 0;                                                     // 0x006bd568: move $a2, $zero
    a0 = s3;                                                    // 0x006bd56c: move $a0, $s3
    a1 = s4;                                                    // 0x006bd570: move $a1, $s4
    a3 = s2;                                                    // 0x006bd574: move $a3, $s2
    func_006bd5b0();  // 6bd5b0                                 // 0x006bd578: jal 0x6bd5b0
    a2 = s1;                                                    // 0x006bd57c: move $a2, $s1
    s0 = v0;                                                    // 0x006bd580: move $s0, $v0
    func_006c29d0();  // 6c29d0                                 // 0x006bd584: jal 0x6c29d0
    a0 = s1;                                                    // 0x006bd588: move $a0, $s1
    v0 = s0;                                                    // 0x006bd58c: move $v0, $s0
label_0x6bd590:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bd590: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bd594: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bd598: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bd59c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bd5a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bd5a4: ld $s0, 0($sp)
    return;                                                     // 0x006bd5a8: jr $ra
    sp = sp + 0x60;                                             // 0x006bd5ac: addiu $sp, $sp, 0x60
}