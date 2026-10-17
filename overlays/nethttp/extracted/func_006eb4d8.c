void func_006eb4d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006eb4d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eb4dc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb4e0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006eb4e4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb4e8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006eb4ec: sd $ra, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eb4f0: sd $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006eb4f4: lw $v0, 0x54($a0)
    s1 = v0 + 0xb4;                                             // 0x006eb4f8: addiu $s1, $v0, 0xb4
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006eb4fc: lw $a2, 4($s1)
    if (a2 == 0) goto label_0x6eb518;                           // 0x006eb500: beqz $a2, 0x6eb518
    s2 = a1;                                                    // 0x006eb504: move $s2, $a1
    v1 = *(int32_t*)((v0) + 0xb4);                              // 0x006eb508: lw $v1, 0xb4($v0)
    v0 = 0x17;                                                  // 0x006eb50c: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x6eb54c;                          // 0x006eb510: beq $v1, $v0, 0x6eb54c
    s0 = s3;                                                    // 0x006eb514: move $s0, $s3
label_0x6eb518:
    a1 = s2;                                                    // 0x006eb518: move $a1, $s2
    func_006eb3f8();  // 6eb3f8                                 // 0x006eb51c: jal 0x6eb3f8
    a2 = 1;                                                     // 0x006eb520: addiu $a2, $zero, 1
    s0 = v0;                                                    // 0x006eb524: move $s0, $v0
    if (s0 <= 0) goto label_0x6eb570;                           // 0x006eb528: blez $s0, 0x6eb570
    s0 = s3;                                                    // 0x006eb52c: move $s0, $s3
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006eb530: lw $v1, 4($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006eb534: lw $v0, 8($s1)
    v1 = v1 + 1;                                                // 0x006eb538: addiu $v1, $v1, 1
    v0 = v0 + -1;                                               // 0x006eb53c: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006eb540: sw $v1, 4($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006eb544: sw $v0, 8($s1)
    a2 = v1;                                                    // 0x006eb548: move $a2, $v1
label_0x6eb54c:
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006eb54c: lw $a1, 8($s1)
    v0 = ((unsigned)a2 < (unsigned)s0) ? 1 : 0;                 // 0x006eb550: sltu $v0, $a2, $s0
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006eb554: lw $v1, 0xc($s1)
    if (v0 != 0) s0 = a2;                                       // 0x006eb558: movn $s0, $a2, $v0
    a0 = s2;                                                    // 0x006eb55c: move $a0, $s2
    a1 = v1 + a1;                                               // 0x006eb560: addu $a1, $v1, $a1
    func_00107ab8();  // 107ab8                                 // 0x006eb564: jal 0x107ab8
    a2 = s0;                                                    // 0x006eb568: move $a2, $s0
    v0 = s0;                                                    // 0x006eb56c: move $v0, $s0
label_0x6eb570:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eb570: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eb574: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb578: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb57c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb580: ld $s0, 0($sp)
    return;                                                     // 0x006eb584: jr $ra
    sp = sp + 0x50;                                             // 0x006eb588: addiu $sp, $sp, 0x50
}