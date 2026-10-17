void func_007159d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007159d8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x007159dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007159e0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007159e4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007159e8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007159ec: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007159f0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007159f4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x007159f8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007159fc: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715a00: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715a04: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715a08: move $s3, $t0
    if (v0 == 0) goto label_0x715a50;                           // 0x00715a0c: beqz $v0, 0x715a50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00715a10: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x00715a14: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x00715a18: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x00715a1c: subu $a0, $s0, $s5
label_0x715a20:
    a1 = s4;                                                    // 0x00715a20: move $a1, $s4
    func_00715090();  // 715090                                 // 0x00715a24: jal 0x715090
    a2 = s3;                                                    // 0x00715a28: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715a44; }          // 0x00715a2c: blezl $v0, 0x715a44
    /* (delay slot executed only when the branch above is taken) */  // 0x00715a30: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715a34: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x00715a38: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x00715a3c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715a40: addiu $s0, $s0, 4
label_0x715a44:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715a44: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715a20;                           // 0x00715a48: bnez $v0, 0x715a20
    a0 = s0 - s5;                                               // 0x00715a4c: subu $a0, $s0, $s5
label_0x715a50:
    s0 = *(int64_t*)(sp);                                       // 0x00715a50: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715a54: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715a58: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715a5c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715a60: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715a64: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715a68: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00715a6c: ld $ra, 0x30($sp)
    return;                                                     // 0x00715a70: jr $ra
    sp = sp + 0x40;                                             // 0x00715a74: addiu $sp, $sp, 0x40
}