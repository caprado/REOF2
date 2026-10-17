void func_006bd010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bd010: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bd014: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bd018: sd $s2, 0x30($sp)
    s5 = a3;                                                    // 0x006bd01c: move $s5, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bd020: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006bd024: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bd028: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006bd02c: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bd030: sd $ra, 0x70($sp)
    s0 = a2;                                                    // 0x006bd034: move $s0, $a2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bd038: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bd03c: sd $s3, 0x40($sp)
    if (s1 == 0) goto label_0x6bd0cc;                           // 0x006bd040: beqz $s1, 0x6bd0cc
    v0 = 0;                                                     // 0x006bd044: move $v0, $zero
    v0 = 3;                                                     // 0x006bd048: addiu $v0, $zero, 3
    if (s0 != v0) { s3 = *(int32_t*)(s1); goto label_0x6bd068; }  // 0x006bd04c: bnel $s0, $v0, 0x6bd068
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd050: lw $s3, 0($s1)
    a0 = s1;                                                    // 0x006bd054: move $a0, $s1
    func_006bc9d8();  // 6bc9d8                                 // 0x006bd058: jal 0x6bc9d8
    a1 = s2;                                                    // 0x006bd05c: move $a1, $s2
    goto label_0x6bd0d0;                                        // 0x006bd060: b 0x6bd0d0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd064: ld $ra, 0x70($sp)
label_0x6bd068:
    a0 = 0;                                                     // 0x006bd068: move $a0, $zero
    a2 = s0;                                                    // 0x006bd06c: move $a2, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006bd070: jal 0x6bf1f8
    a1 = s3;                                                    // 0x006bd074: move $a1, $s3
    if (s2 == 0) goto label_0x6bd0cc;                           // 0x006bd078: beqz $s2, 0x6bd0cc
    s4 = v0;                                                    // 0x006bd07c: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006bd080: lw $v0, 0($s2)
    a1 = s0 + -0x10;                                            // 0x006bd084: addiu $a1, $s0, -0x10
    a1 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x006bd088: sltiu $a1, $a1, 2
    a2 = s3;                                                    // 0x006bd08c: move $a2, $s3
    *(uint32_t*)(sp) = v0;                                      // 0x006bd090: sw $v0, 0($sp)
    a3 = s0;                                                    // 0x006bd094: move $a3, $s0
    t0 = s5;                                                    // 0x006bd098: move $t0, $s5
    func_006bf050();  // 6bf050                                 // 0x006bd09c: jal 0x6bf050
    a0 = sp;                                                    // 0x006bd0a0: move $a0, $sp
    a0 = *(int32_t*)(sp);                                       // 0x006bd0a4: lw $a0, 0($sp)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006bd0a8: lw $a1, 8($s1)
    func_00107ab8();  // 107ab8                                 // 0x006bd0ac: jal 0x107ab8
    a2 = *(int32_t*)(s1);                                       // 0x006bd0b0: lw $a2, 0($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006bd0b4: lw $a0, 0($s1)
    v0 = s4;                                                    // 0x006bd0b8: move $v0, $s4
    v1 = *(int32_t*)(sp);                                       // 0x006bd0bc: lw $v1, 0($sp)
    v1 = v1 + a0;                                               // 0x006bd0c0: addu $v1, $v1, $a0
    *(uint32_t*)(s2) = v1;                                      // 0x006bd0c4: sw $v1, 0($s2)
    *(uint32_t*)(sp) = v1;                                      // 0x006bd0c8: sw $v1, 0($sp)
label_0x6bd0cc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd0cc: ld $ra, 0x70($sp)
label_0x6bd0d0:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bd0d0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bd0d4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bd0d8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bd0dc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bd0e0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bd0e4: ld $s0, 0x10($sp)
    return;                                                     // 0x006bd0e8: jr $ra
    sp = sp + 0x80;                                             // 0x006bd0ec: addiu $sp, $sp, 0x80
}